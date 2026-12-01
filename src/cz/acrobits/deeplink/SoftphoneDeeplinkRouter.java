package cz.acrobits.deeplink;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Parcelable;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.deeplink.entity.CloudAccount;
import cz.acrobits.deeplink.entity.TelecomNumber;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.softphone.app.HomeActivity;
import cz.acrobits.softphone.app.SplashActivity;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.Util;

public class SoftphoneDeeplinkRouter implements RouterDispatcher {
    private static final Log LOG = new Log(SoftphoneDeeplinkRouter.class);

    @Override
    public void onCloudAccount(Context context, CloudAccount cloudAccount) {
    }

    @Override
    public void onCommand(Context context, UrlCommandService.URLCommand uRLCommand) {
    }

    @Override
    public void onPhoneNumber(Context context, TelecomNumber telecomNumber, DialAction dialAction) {
        ensureAppRunning();
        context.startActivity(new Intent(context, (Class<?>) HomeActivity.class).setAction(Routes.ROUTER_ACTION_PHONE).putExtra(Routes.ROUTER_ACTION_PHONE, new Parcelable[]{telecomNumber, dialAction}));
    }

    @Override
    public void onExternalUrl(Context context, Uri uri) {
        Util.openUrl(context, uri);
    }

    @Override
    public void onProvisioning(Context context, Uri uri, boolean z) {
        Intent intent = new Intent(context, (Class<?>) SplashActivity.class);
        intent.setFlags(335609856);
        AndroidUtil.getContext().startActivity(intent);
        ensureAppRunning();
        SoftphoneGuiContext.instance().processUrl(uri.toString(), z);
    }

    @Override
    public void onMalformedInput(Context context, Uri uri) {
        LOG.debug("Malformed router link: " + uri.toString());
    }

    protected void ensureAppRunning() {
        if (Application.isRunning()) {
            return;
        }
        Application.start();
    }
}
