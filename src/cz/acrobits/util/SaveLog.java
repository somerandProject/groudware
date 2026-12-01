package cz.acrobits.util;

import android.app.Activity;
import android.content.Intent;
import android.content.pm.LabeledIntent;
import android.net.Uri;
import cz.acrobits.forms.activity.ShareSipLogActivity;
import cz.acrobits.gui.R;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\t\u001a\u00020\nH\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\r"}, d2 = {"Lcz/acrobits/util/SaveLog;", "Lcz/acrobits/util/ShareLogOption;", "activity", "Landroid/app/Activity;", "(Landroid/app/Activity;)V", "getActivity", "()Landroid/app/Activity;", "getIntent", "Landroid/content/Intent;", "uri", "Landroid/net/Uri;", "getLabeledIntent", "Landroid/content/pm/LabeledIntent;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class SaveLog extends ShareLogOption {
    private final Activity activity;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SaveLog(Activity activity) {
        super(null);
        Intrinsics.checkNotNullParameter(activity, "activity");
        this.activity = activity;
    }

    @Override
    public Activity getActivity() {
        return this.activity;
    }

    @Override
    public Intent getIntent(Uri uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intent intent = new Intent(getActivity(), (Class<?>) ShareSipLogActivity.class);
        intent.putExtra(ShareSipLogActivity.ACTION_STATE, 4);
        intent.putExtra(ShareSipLogActivity.SIP_LOG_URI, uri.toString());
        return intent;
    }

    @Override
    public LabeledIntent getLabeledIntent(Uri uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        return new LabeledIntent(getIntent(uri), getActivity().getApplication().getPackageName(), getActivity().getString(R.string.save_dot), getActivity().getApplicationContext().getApplicationInfo().icon);
    }
}
