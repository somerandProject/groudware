package cz.acrobits.util;

import android.app.Activity;
import android.content.Intent;
import android.content.pm.LabeledIntent;
import android.net.Uri;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001B\u0007\b\u0004¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH&J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\t\u001a\u00020\nH&R\u0012\u0010\u0003\u001a\u00020\u0004X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006\u0082\u0001\u0002\r\u000e¨\u0006\u000f"}, d2 = {"Lcz/acrobits/util/ShareLogOption;", "", "()V", "activity", "Landroid/app/Activity;", "getActivity", "()Landroid/app/Activity;", "getIntent", "Landroid/content/Intent;", "uri", "Landroid/net/Uri;", "getLabeledIntent", "Landroid/content/pm/LabeledIntent;", "Lcz/acrobits/util/ReportLog;", "Lcz/acrobits/util/SaveLog;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class ShareLogOption {
    public ShareLogOption(DefaultConstructorMarker defaultConstructorMarker) {
        this();
    }

    public abstract Activity getActivity();

    public abstract Intent getIntent(Uri uri);

    public abstract LabeledIntent getLabeledIntent(Uri uri);

    private ShareLogOption() {
    }
}
