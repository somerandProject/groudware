package cz.acrobits.softphone.chime.mvxview;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.databinding.ModeratorPresenceRequiredViewBinding;
import cz.acrobits.softphone.chime.mvxview.ModeratorPresenceRequiredFragmentMvx;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B\u001f\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\b\u0010\r\u001a\u00020\tH\u0016R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "joinAsMuted", "", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V", "moderatorPresenceRequired", "Lcz/acrobits/gui/softphone/databinding/ModeratorPresenceRequiredViewBinding;", "shouldJoinAsMuted", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ModeratorPresenceRequiredFragmentMvxImpl extends BaseObservableViewMvx<ModeratorPresenceRequiredFragmentMvx.Listener> implements ModeratorPresenceRequiredFragmentMvx {
    private final ModeratorPresenceRequiredViewBinding moderatorPresenceRequired;

    public ModeratorPresenceRequiredFragmentMvxImpl(LayoutInflater inflater, ViewGroup viewGroup, boolean z) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ModeratorPresenceRequiredViewBinding inflate = ModeratorPresenceRequiredViewBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.moderatorPresenceRequired = inflate;
        setRootView(inflate.getRoot());
        inflate.joinAsMuted.setChecked(z);
        inflate.cancelMeetingView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ModeratorPresenceRequiredFragmentMvxImpl._init_$lambda$1(ModeratorPresenceRequiredFragmentMvxImpl.this, view);
            }
        });
    }

    public static final void _init_$lambda$1(ModeratorPresenceRequiredFragmentMvxImpl this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Set<ModeratorPresenceRequiredFragmentMvx.Listener> listeners = this$0.getListeners();
        Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
        Iterator<T> it = listeners.iterator();
        while (it.hasNext()) {
            ((ModeratorPresenceRequiredFragmentMvx.Listener) it.next()).onCancelClicked();
        }
    }

    @Override
    public boolean shouldJoinAsMuted() {
        return this.moderatorPresenceRequired.joinAsMuted.isChecked();
    }
}
