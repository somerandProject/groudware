package cz.acrobits.forms.activity;

import android.net.Uri;
import android.os.Bundle;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.forms.activity.mvxview.ShareSipLogPresenter;
import cz.acrobits.forms.activity.mvxview.ShareSipLogViewMvx;
import cz.acrobits.forms.activity.mvxview.ShareSipLogViewMvxImpl;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u0000 \u00182\u00020\u00012\u00020\u0002:\u0001\u0018B\u0005¢\u0006\u0002\u0010\u0003J\u0012\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0014J\b\u0010\u0010\u001a\u00020\rH\u0016J\u0010\u0010\u0011\u001a\u00020\r2\u0006\u0010\u0012\u001a\u00020\u0013H\u0002J\u0010\u0010\u0014\u001a\u00020\r2\u0006\u0010\u0015\u001a\u00020\tH\u0016J\u0010\u0010\u0016\u001a\u00020\r2\u0006\u0010\u0017\u001a\u00020\tH\u0016R\u0010\u0010\u0004\u001a\u0004\u0018\u00010\u0005X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcz/acrobits/forms/activity/ShareSipLogActivity;", "Lcz/acrobits/app/Activity;", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$Listener;", "()V", "logUri", "Landroid/net/Uri;", "presenter", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;", "uploadLogUri", "", "viewMvx", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx;", "onCreate", "", "savedState", "Landroid/os/Bundle;", "onDismiss", "onLogShareState", "state", "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;", "onPostLogSelected", "description", "onSaveLogSelected", "fileName", "Companion", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ShareSipLogActivity extends cz.acrobits.app.Activity implements ShareSipLogViewMvx.Listener {
    public static final String ACTION_STATE = "action_state";
    public static final int SAVE_SIP_LOG = 4;
    public static final int SEND_LOG_TO_ACROBITS = 2;
    public static final String SIP_LOG_UPLOAD_URI = "sip_log_upload_uri";
    public static final String SIP_LOG_URI = "sip_log_uri";
    private static final String UPLOAD_LOG_URL = "https://siplog.acrobits.cz/upload";
    private Uri logUri;
    private ShareSipLogPresenter presenter;
    private String uploadLogUri;
    private ShareSipLogViewMvx viewMvx;

    @Override
    protected void onCreate(Bundle savedState) {
        ShareSipLogViewMvx.LogShareState.Posting posting;
        super.onCreate(savedState);
        ShareSipLogViewMvxImpl shareSipLogViewMvxImpl = new ShareSipLogViewMvxImpl();
        this.viewMvx = shareSipLogViewMvxImpl;
        shareSipLogViewMvxImpl.registerListener(this);
        ShareSipLogActivity shareSipLogActivity = this;
        ShareSipLogPresenter shareSipLogPresenter = new ShareSipLogPresenter(shareSipLogActivity);
        this.presenter = shareSipLogPresenter;
        LiveData<ShareSipLogViewMvx.LogShareState> losShareState = shareSipLogPresenter.getLosShareState();
        final ShareSipLogActivity$onCreate$1 shareSipLogActivity$onCreate$1 = new ShareSipLogActivity$onCreate$1(this);
        losShareState.observe(shareSipLogActivity, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ShareSipLogActivity.onCreate$lambda$0(Function1.this, obj);
            }
        });
        Bundle extras = getIntent().getExtras();
        ShareSipLogPresenter shareSipLogPresenter2 = null;
        String string = extras != null ? extras.getString(SIP_LOG_URI) : null;
        Bundle extras2 = getIntent().getExtras();
        Integer valueOf = extras2 != null ? Integer.valueOf(extras2.getInt(ACTION_STATE)) : null;
        if (string == null || valueOf == null) {
            finish();
            return;
        }
        Bundle extras3 = getIntent().getExtras();
        String string2 = extras3 != null ? extras3.getString(SIP_LOG_UPLOAD_URI) : null;
        if (string2 == null) {
            string2 = UPLOAD_LOG_URL;
        }
        this.uploadLogUri = string2;
        this.logUri = Uri.parse(string);
        ShareSipLogViewMvx shareSipLogViewMvx = this.viewMvx;
        if (shareSipLogViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            shareSipLogViewMvx = null;
        }
        ShareSipLogActivity shareSipLogActivity2 = this;
        int intValue = valueOf.intValue();
        if (intValue == 2) {
            posting = ShareSipLogViewMvx.LogShareState.Posting.INSTANCE;
        } else if (intValue == 4) {
            ShareSipLogPresenter shareSipLogPresenter3 = this.presenter;
            if (shareSipLogPresenter3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
            } else {
                shareSipLogPresenter2 = shareSipLogPresenter3;
            }
            posting = new ShareSipLogViewMvx.LogShareState.Saving(shareSipLogPresenter2.generateDefaultFileName());
        } else {
            posting = ShareSipLogViewMvx.LogShareState.Idle.INSTANCE;
        }
        shareSipLogViewMvx.showDialog(shareSipLogActivity2, posting);
    }

    public static final void onCreate$lambda$0(Function1 tmp0, Object obj) {
        Intrinsics.checkNotNullParameter(tmp0, "$tmp0");
        tmp0.invoke(obj);
    }

    @Override
    public void onPostLogSelected(String description) {
        Intrinsics.checkNotNullParameter(description, "description");
        Uri uri = this.logUri;
        if (uri != null) {
            ShareSipLogPresenter shareSipLogPresenter = this.presenter;
            String str = null;
            if (shareSipLogPresenter == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
                shareSipLogPresenter = null;
            }
            String str2 = this.uploadLogUri;
            if (str2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("uploadLogUri");
            } else {
                str = str2;
            }
            shareSipLogPresenter.postLog(str, uri, description);
        }
    }

    @Override
    public void onSaveLogSelected(String fileName) {
        Intrinsics.checkNotNullParameter(fileName, "fileName");
        Uri uri = this.logUri;
        if (uri != null) {
            ShareSipLogPresenter shareSipLogPresenter = this.presenter;
            if (shareSipLogPresenter == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
                shareSipLogPresenter = null;
            }
            shareSipLogPresenter.saveLog(uri, fileName);
        }
    }

    @Override
    public void onDismiss() {
        onBackPressed();
    }

    public final void onLogShareState(ShareSipLogViewMvx.LogShareState state) {
        ShareSipLogViewMvx shareSipLogViewMvx = this.viewMvx;
        if (shareSipLogViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
            shareSipLogViewMvx = null;
        }
        shareSipLogViewMvx.showDialog(this, state);
    }
}
