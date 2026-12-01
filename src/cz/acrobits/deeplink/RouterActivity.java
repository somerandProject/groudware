package cz.acrobits.deeplink;

import android.content.Intent;
import android.net.Uri;
import android.net.UrlQuerySanitizer;
import android.os.Bundle;
import android.text.TextUtils;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.deeplink.entity.CloudAccount;
import cz.acrobits.deeplink.entity.SupportedScheme;
import cz.acrobits.deeplink.entity.TelecomNumber;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.data.DialAction;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.ParsingUtil;
import cz.acrobits.util.ToastUtil;
import java.util.List;
import java.util.Objects;

public class RouterActivity extends Activity {
    protected static final String ACTION_CALL_PRIVILEGED = "android.intent.action.CALL_PRIVILEGED";
    protected static final String ACTION_CALL_SOFTPHONE = "cz.acrobits.softphone.ACTION_CALL";
    protected static final String EXTRA_INTENT_PROCESSED = "cz.acrobits.softphone.INTENT_PROCESSED";
    private static final Log LOG = new Log(RouterActivity.class);
    private DeeplinkService mDeeplinkService;
    protected RouterDispatcher mDispatcher;

    public void setDispatcher(RouterDispatcher routerDispatcher) {
        this.mDispatcher = routerDispatcher;
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mDeeplinkService = (DeeplinkService) getService(DeeplinkService.class);
        Intent intent = getIntent();
        if (intent != null) {
            onNewIntent(intent);
        }
        finish();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0049, code lost:
    
        if (r0.equals("android.intent.action.CALL") == false) goto L7;
     */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        char c = 0;
        if (intent.getBooleanExtra("cz.acrobits.softphone.INTENT_PROCESSED", false)) {
        }
        intent.putExtra("cz.acrobits.softphone.INTENT_PROCESSED", true);
        String action = intent.getAction();
        action.hashCode();
        switch (action.hashCode()) {
            case -1173745501:
                break;
            case -1173708363:
                if (action.equals("android.intent.action.DIAL")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            case -1173171990:
                if (action.equals(Activity.ACTION_VIEW)) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 2002017519:
                if (action.equals(ACTION_CALL_PRIVILEGED)) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
            case 1:
            case 3:
                onDial(intent);
                break;
            case 2:
                onView(intent);
                break;
            default:
                LOG.warning("Router received unsupported intent " + Objects.toString(intent.getAction(), ""));
                break;
        }
    }

    protected Uri sanitizeUri(Uri uri) {
        if (uri == null || uri.getSchemeSpecificPart() == null) {
            return null;
        }
        return ParsingUtil.convertToRFC2396(uri);
    }

    protected void onView(Intent intent) {
        Uri sanitizeUri = sanitizeUri(intent.getData());
        if (sanitizeUri == null) {
            return;
        }
        if (Objects.equals(sanitizeUri.getScheme(), getApplicationContext().getPackageName())) {
            dispatchPhoneNumber(sanitizeUri);
        } else if (Objects.equals(sanitizeUri.getScheme(), "http") || Objects.equals(sanitizeUri.getScheme(), "https")) {
            List<String> pathSegments = sanitizeUri.getPathSegments();
            if (pathSegments.size() != 2) {
                this.mDispatcher.onMalformedInput(this, sanitizeUri);
                return;
            }
            sanitizeUri = new Uri.Builder().scheme(Uri.decode(pathSegments.get(0))).encodedAuthority(pathSegments.get(1)).build();
        }
        parseViewUri(sanitizeUri);
    }

    protected void onDial(Intent intent) {
        Uri sanitizeUri = sanitizeUri(intent.getData());
        if (sanitizeUri == null) {
            return;
        }
        dispatchPhoneNumber(sanitizeUri);
    }

    private void dispatchPhoneNumber(Uri uri) {
        TelecomNumber parse = TelecomNumber.parse(uri);
        if (parse == null) {
            this.mDispatcher.onMalformedInput(this, uri);
            return;
        }
        DialAction parseDialAction = parseDialAction(uri);
        if (parseDialAction == null) {
            LOG.info("Router dispatching phoneNumber: %s", parse.toString());
        } else {
            LOG.info("Router dispatching phoneNumber: %s, dialAction: %s", parse.toString(), parseDialAction.toString());
        }
        this.mDispatcher.onPhoneNumber(this, parse, parseDialAction);
    }

    private void dispatchCSC(Uri uri) {
        CloudAccount parse = CloudAccount.parse(uri);
        if (parse == null) {
            this.mDispatcher.onMalformedInput(this, uri);
        } else {
            LOG.info("Router dispatching csc: %s", parse.toSafeString());
            this.mDispatcher.onCloudAccount(this, parse);
        }
    }

    private void dispatchProvisioning(Uri uri) {
        boolean endsWith = uri.getScheme().endsWith("s");
        Uri sanitizeUri = sanitizeUri(Uri.parse(uri.getSchemeSpecificPart()));
        if (sanitizeUri == null) {
            this.mDispatcher.onMalformedInput(this, uri);
        } else {
            LOG.info("Router dispatching provisioning: %s", uri.toString());
            this.mDispatcher.onProvisioning(this, sanitizeUri, endsWith);
        }
    }

    private void dispatchCommand(Uri uri) {
        UrlCommandService.URLCommand tryParseUrlCommand = tryParseUrlCommand(uri);
        if (tryParseUrlCommand != null) {
            LOG.info("Router dispatching command: %s", uri.toString());
            this.mDispatcher.onCommand(this, tryParseUrlCommand);
        } else {
            LOG.info("Router dispatching external url: %s", uri.toString());
            this.mDispatcher.onExternalUrl(this, uri);
        }
    }

    private UrlCommandService.URLCommand tryParseUrlCommand(Uri uri) {
        try {
            return UrlCommandService.URLCommand.fromUri(uri);
        } catch (Exception e) {
            LOG.warning("Failed to handle URL %s, %s", uri, e);
            return null;
        }
    }

    protected DialAction parseDialAction(Uri uri) {
        DialAction from;
        try {
            UrlQuerySanitizer urlQuerySanitizer = new UrlQuerySanitizer(uri.getSchemeSpecificPart());
            from = urlQuerySanitizer.hasParameter("dialAction") ? DialAction.from(urlQuerySanitizer.getValue("dialAction")) : null;
        } catch (Throwable th) {
            LOG.warning("Dial action parsing failed, reason: %s", th.toString());
        }
        if (!DialAction.isEmpty(from)) {
            return from;
        }
        if (isProvisioned()) {
            ensureAppRunning();
            String str = SoftphoneGuiContext.instance().defaultUriDialAction.get();
            if (!TextUtils.isEmpty(str)) {
                return DialAction.from(str);
            }
        }
        String action = getIntent().getAction();
        if ("android.intent.action.CALL".equals(action) || ACTION_CALL_PRIVILEGED.equals(action) || ACTION_CALL_SOFTPHONE.equals(action)) {
            return DialAction.VOICE_CALL;
        }
        return null;
    }

    protected void parseViewUri(Uri uri) {
        SupportedScheme tryResolveUri = this.mDeeplinkService.tryResolveUri(uri);
        if (tryResolveUri == null) {
            ToastUtil.longToast(R.string.link_uri_operation_error);
            return;
        }
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type[tryResolveUri.getType().ordinal()];
        if (i == 1) {
            dispatchPhoneNumber(uri);
            return;
        }
        if (i == 2) {
            dispatchCSC(uri);
        } else if (i == 3) {
            dispatchProvisioning(uri);
        } else {
            if (i != 4) {
                return;
            }
            dispatchCommand(uri);
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type;

        static {
            int[] iArr = new int[SupportedScheme.Type.values().length];
            $SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type = iArr;
            try {
                iArr[SupportedScheme.Type.Call.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type[SupportedScheme.Type.Provisioning.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type[SupportedScheme.Type.ProvLink.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$deeplink$entity$SupportedScheme$Type[SupportedScheme.Type.Command.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    protected void ensureAppRunning() {
        if (Application.isRunning()) {
            return;
        }
        Application.start();
    }

    private boolean isProvisioned() {
        return Application.instance().isProvisioned();
    }
}
