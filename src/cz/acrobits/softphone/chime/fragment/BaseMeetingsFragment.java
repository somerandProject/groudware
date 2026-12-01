package cz.acrobits.softphone.chime.fragment;

import androidx.exifinterface.media.ExifInterface;
import androidx.fragment.app.Fragment;
import com.google.firebase.messaging.Constants;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.chime.interfaces.MeetingActionInterface;
import cz.acrobits.softphone.chime.mvxview.BaseMeetingsFragmentViewMvx;
import cz.acrobits.util.ToastUtil;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\b&\u0018\u0000*\u0004\b\u0000\u0010\u00012\u00020\u00022\u00020\u00032\b\u0012\u0004\u0012\u00020\u00050\u0004B\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\t\u001a\u00020\nH$J\u000e\u0010\u000b\u001a\b\u0012\u0004\u0012\u00028\u00000\fH$J\n\u0010\r\u001a\u0004\u0018\u00010\u0005H\u0016J\b\u0010\u000e\u001a\u00020\nH\u0014J\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0004J\b\u0010\u0013\u001a\u00020\u0010H$J\u0010\u0010\u0014\u001a\u00020\u00102\u0006\u0010\u0015\u001a\u00020\u0016H\u0016J\b\u0010\u0017\u001a\u00020\u0010H\u0016J\u001e\u0010\u0018\u001a\u00020\u00102\f\u0010\u0019\u001a\b\u0012\u0004\u0012\u00028\u00000\u001a2\u0006\u0010\u001b\u001a\u00020\u001cH\u0004J\u0014\u0010\u001d\u001a\u00020\u00102\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00028\u00000\bR\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00028\u00000\bX\u0082.¢\u0006\u0002\n\u0000¨\u0006\u001f"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;", ExifInterface.GPS_DIRECTION_TRUE, "Lcz/acrobits/softphone/app/HomeFragment;", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;", "()V", "baseMeetingsFragmentViewMvx", "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;", "getErrorRes", "", "getItems", "", "getParentInterface", "getSoftInputMode", "handleFailure", "", Constants.IPC_BUNDLE_KEY_SEND_ERROR, "", "loadNextPage", "onJoinMeetingClicked", "meetingId", "", "onLoadNextPage", "onRefreshed", "items", "", "nextPageAvailable", "", "setBaseView", "baseViewMvx", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class BaseMeetingsFragment<T> extends HomeFragment implements BaseMeetingsFragmentViewMvx.Listener, ClientFragment<MeetingActionInterface> {
    private BaseMeetingsFragmentViewMvx<T> baseMeetingsFragmentViewMvx;

    protected abstract int getErrorRes();

    protected abstract List<T> getItems();

    @Override
    protected int getSoftInputMode() {
        return 48;
    }

    protected abstract void loadNextPage();

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingActionInterface getParentInterface(Class<MeetingActionInterface> cls, Fragment fragment) {
        return (MeetingActionInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingActionInterface getParentInterface() {
        return (MeetingActionInterface) getParentInterface(MeetingActionInterface.class, (Fragment) this);
    }

    @Override
    public void onJoinMeetingClicked(long meetingId) {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onJoinMeeting(meetingId);
        }
    }

    @Override
    public void onLoadNextPage() {
        loadNextPage();
    }

    protected final void onRefreshed(Collection<? extends T> items, boolean nextPageAvailable) {
        Intrinsics.checkNotNullParameter(items, "items");
        BaseMeetingsFragmentViewMvx<T> baseMeetingsFragmentViewMvx = this.baseMeetingsFragmentViewMvx;
        if (baseMeetingsFragmentViewMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("baseMeetingsFragmentViewMvx");
            baseMeetingsFragmentViewMvx = null;
        }
        baseMeetingsFragmentViewMvx.onRefreshed(items, nextPageAvailable);
    }

    public final void setBaseView(BaseMeetingsFragmentViewMvx<T> baseViewMvx) {
        Intrinsics.checkNotNullParameter(baseViewMvx, "baseViewMvx");
        this.baseMeetingsFragmentViewMvx = baseViewMvx;
    }

    protected final void handleFailure(String error) {
        Intrinsics.checkNotNullParameter(error, "error");
        onRefreshed(getItems(), false);
        boolean z = error.length() > 0;
        if (z) {
            ToastUtil.longToast(error);
        } else {
            if (z) {
                return;
            }
            ToastUtil.longToast(getErrorRes());
        }
    }
}
