package cz.acrobits.forms.action;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.cloudsoftphone.whitelabel.schema.WhitelabelSchema;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.WhitelabelUtil;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\b&\u0018\u0000 \u000b2\u00020\u0001:\u0001\u000bB\u000f\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0002J\n\u0010\t\u001a\u0004\u0018\u00010\bH\u0014J\u0012\u0010\n\u001a\u00020\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\bH\u0004¨\u0006\f"}, d2 = {"Lcz/acrobits/forms/action/PolicyLinkAction;", "Lcz/acrobits/forms/action/Action;", "dict", "Lcz/acrobits/ali/Json$Dict;", "(Lcz/acrobits/ali/Json$Dict;)V", "doOpenUrl", "", "url", "", "getDefaultAddress", "openUrl", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class PolicyLinkAction extends Action {
    private static final Log LOG;

    public PolicyLinkAction(Json.Dict dict) {
        super(dict);
    }

    static {
        Log createLog = Action.createLog((Class<?>) PolicyLinkAction.class);
        Intrinsics.checkNotNullExpressionValue(createLog, "createLog(PolicyLinkAction::class.java)");
        LOG = createLog;
    }

    protected final void openUrl(String url) {
        if (url == null || TextUtils.isEmpty(url)) {
            ToastUtil.longToast(R.string.privacy_policy_unavailable);
        } else {
            doOpenUrl(url);
        }
    }

    private final void doOpenUrl(String url) {
        Log log = LOG;
        log.info("Opening privacy policy url: " + url, new Object[0]);
        Intent intent = new Intent(Activity.ACTION_VIEW, Uri.parse(url));
        if (intent.resolveActivity(AndroidUtil.getContext().getPackageManager()) != null) {
            AndroidUtil.getContext().startActivity(intent);
            return;
        }
        log.error("No application can open URL: " + url, new Object[0]);
        ToastUtil.shortToast(AndroidUtil.getResources().getString(R.string.forms_action_link_unhandled, url));
    }

    protected String getDefaultAddress() {
        Context context = AndroidUtil.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "getContext()");
        return (String) WhitelabelUtil.getResValue(context, WhitelabelSchema.privacyPolicyLink, null);
    }
}
