package cz.acrobits.forms.action;

import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ResolveInfo;
import android.content.res.Resources;
import android.net.Uri;
import android.text.Html;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.Xml;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.action.Action;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.util.LogUtil;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Types;
import java.util.Iterator;

public class ShareAction extends Action {
    private static final String EMAIL = "email";
    private static final String FACEBOOK = "facebook";
    private static final Log LOG = Action.createLog((Class<?>) ShareAction.class);
    private String mVia;

    public static class Attributes extends Action.Attributes {
        public static final String VIA = "via";
    }

    public ShareAction(Json.Dict dict) {
        super(dict);
        this.mVia = Types.getString(dict == null ? null : dict.get(Attributes.VIA));
    }

    @Override
    public void trigger(Widget widget) {
        if (this.mVia != null && this.mController.save()) {
            String str = this.mVia;
            str.hashCode();
            if (str.equals("email")) {
                shareEmail();
            } else if (str.equals(FACEBOOK)) {
                shareFacebook();
            } else {
                LogUtil.error(LOG, R.string.forms_action_share_invalid, this.mVia);
            }
        }
    }

    private void shareEmail() {
        String decodedResourceText = getDecodedResourceText(R.string.share_template_subject);
        startActivity(Intent.createChooser(new Intent().setAction("android.intent.action.SEND").setType("text/plain").putExtra("android.intent.extra.SUBJECT", decodedResourceText).putExtra("android.intent.extra.TEXT", Html.fromHtml(getDecodedResourceText(R.string.share_template_message))), AndroidUtil.getResources().getString(R.string.forms_action_share_email_send)));
    }

    private void shareFacebook() {
        GuiContext instance = GuiContext.instance();
        String decode = Uri.decode(instance.replaceUrlParameters(instance.facebookShareUrl.get(), getDefaultAccountXml()));
        Intent intent = new Intent("android.intent.action.SEND");
        intent.setType("text/plain");
        intent.putExtra("android.intent.extra.TEXT", decode);
        Iterator<ResolveInfo> it = getPackageManager().queryIntentActivities(intent, 0).iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = it.next().activityInfo;
            if (activityInfo.applicationInfo.packageName.contains(FACEBOOK)) {
                intent.setPackage(activityInfo.applicationInfo.packageName);
                startActivity(intent);
                return;
            }
        }
        ToastUtil.longToast(R.string.fb_not_installed);
    }

    private String getDecodedResourceText(int i) {
        String str;
        try {
            str = Uri.decode(GuiContext.instance().replaceUrlParameters(AndroidUtil.getResources().getString(i), getDefaultAccountXml()));
        } catch (Resources.NotFoundException e) {
            LOG.error("Could not find resource: " + i + " - " + e.getMessage());
            str = null;
        }
        return str == null ? "" : str;
    }

    private static Xml getDefaultAccountXml() {
        AccountXml defaultAccount = Instance.Registration.getDefaultAccount();
        if (defaultAccount == null) {
            return new Xml("account");
        }
        return defaultAccount.getXml();
    }
}
