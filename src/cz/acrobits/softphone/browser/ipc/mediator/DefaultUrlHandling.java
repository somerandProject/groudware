package cz.acrobits.softphone.browser.ipc.mediator;

import android.content.Context;
import android.net.Uri;
import cz.acrobits.softphone.browser.ipc.mediator.IPCCapability;
import cz.acrobits.util.Util;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;", "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$UrlHandling;", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "onOpenURL", "", "uri", "Landroid/net/Uri;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DefaultUrlHandling implements IPCCapability.UrlHandling {
    private final Context context;

    public DefaultUrlHandling(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
    }

    @Override
    public void onOpenURL(Uri uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Util.openUrl(this.context, uri);
    }
}
