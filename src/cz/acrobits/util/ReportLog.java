package cz.acrobits.util;

import android.app.Activity;
import android.content.Intent;
import android.content.pm.LabeledIntent;
import android.net.Uri;
import cz.acrobits.forms.activity.ShareSipLogActivity;
import cz.acrobits.gui.R;
import cz.acrobits.util.TroubleshootingSetting;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0019\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u000f\u001a\u00020\u0010H\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0013\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\f¨\u0006\u0013"}, d2 = {"Lcz/acrobits/util/ReportLog;", "Lcz/acrobits/util/ShareLogOption;", "activity", "Landroid/app/Activity;", "troubleshootingSetting", "Lcz/acrobits/util/TroubleshootingSetting;", "(Landroid/app/Activity;Lcz/acrobits/util/TroubleshootingSetting;)V", "getActivity", "()Landroid/app/Activity;", "logUploadUri", "", "getLogUploadUri", "()Ljava/lang/String;", "getIntent", "Landroid/content/Intent;", "uri", "Landroid/net/Uri;", "getLabeledIntent", "Landroid/content/pm/LabeledIntent;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ReportLog extends ShareLogOption {
    private final Activity activity;
    private final String logUploadUri;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ReportLog(Activity activity, TroubleshootingSetting troubleshootingSetting) {
        super(null);
        TroubleshootingSetting.Action defaultAction;
        Intrinsics.checkNotNullParameter(activity, "activity");
        String str = null;
        this.activity = activity;
        if (troubleshootingSetting != null && (defaultAction = troubleshootingSetting.getDefaultAction()) != null) {
            str = defaultAction.getTarget();
        }
        this.logUploadUri = str;
    }

    public ReportLog(Activity activity, TroubleshootingSetting troubleshootingSetting, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(activity, (i & 2) != 0 ? null : troubleshootingSetting);
    }

    @Override
    public Activity getActivity() {
        return this.activity;
    }

    @Override
    public Intent getIntent(Uri uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        Intent intent = new Intent(getActivity(), (Class<?>) ShareSipLogActivity.class);
        intent.putExtra(ShareSipLogActivity.ACTION_STATE, 2);
        String str = this.logUploadUri;
        if (str != null) {
            intent.putExtra(ShareSipLogActivity.SIP_LOG_UPLOAD_URI, str);
        }
        intent.putExtra(ShareSipLogActivity.SIP_LOG_URI, uri.toString());
        return intent;
    }

    @Override
    public LabeledIntent getLabeledIntent(Uri uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        return new LabeledIntent(getIntent(uri), getActivity().getApplication().getPackageName(), getActivity().getString(R.string.send_to_acrobits), getActivity().getApplicationContext().getApplicationInfo().icon);
    }

    public final String getLogUploadUri() {
        return this.logUploadUri;
    }
}
