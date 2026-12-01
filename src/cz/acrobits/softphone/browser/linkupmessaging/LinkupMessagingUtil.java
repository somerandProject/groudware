package cz.acrobits.softphone.browser.linkupmessaging;

import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.Util;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0003\u001a\u00020\u0004H\u0007¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;", "", "()V", "isLinkupMessagingEnabled", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class LinkupMessagingUtil {
    public static final LinkupMessagingUtil INSTANCE = new LinkupMessagingUtil();

    private LinkupMessagingUtil() {
    }

    @JvmStatic
    public static final boolean isLinkupMessagingEnabled() {
        return Util.isWebViewAvailable() && new Function0<Boolean>() {
            /* JADX WARN: Can't rename method to resolve collision */
            /* JADX WARN: Code restructure failed: missing block: B:6:0x002f, code lost:
            
                if ((r0.length() > 0) != false) goto L11;
             */
            @Override
            /*
                Code decompiled incorrectly, please refer to instructions dump.
            */
            public final Boolean invoke() {
                SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
                Boolean bool = instance.linkupMessagingEnabled.get();
                Intrinsics.checkNotNullExpressionValue(bool, "linkupMessagingEnabled.get()");
                boolean z = true;
                if (bool.booleanValue()) {
                    String str = instance.linkupMessagingUIHost.get();
                    Intrinsics.checkNotNullExpressionValue(str, "linkupMessagingUIHost.get()");
                }
                z = false;
                return Boolean.valueOf(z);
            }
        }.invoke().booleanValue() && LinkupMessagingUtil$isLinkupMessagingEnabled$enabledAccountPreference$1.INSTANCE.invoke().booleanValue();
    }
}
