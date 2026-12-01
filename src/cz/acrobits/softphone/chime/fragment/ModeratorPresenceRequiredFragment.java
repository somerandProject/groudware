package cz.acrobits.softphone.chime.fragment;

import android.os.Bundle;
import android.os.Handler;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.Fragment;
import androidx.work.WorkRequest;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.ClientFragment;
import cz.acrobits.libsoftphone.network.Network;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.app.HomeFragment;
import cz.acrobits.softphone.chime.interfaces.MeetingActionInterface;
import cz.acrobits.softphone.chime.mvxview.ModeratorPresenceRequiredFragmentMvx;
import cz.acrobits.softphone.chime.mvxview.ModeratorPresenceRequiredFragmentMvxImpl;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u0000 \"2\u00020\u00012\u00020\u00022\u00020\u00032\b\u0012\u0004\u0012\u00020\u00050\u0004:\u0001\"B\r\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\n\u0010\u000e\u001a\u0004\u0018\u00010\u0005H\u0016J\b\u0010\u000f\u001a\u00020\u0010H\u0014J\b\u0010\u0011\u001a\u00020\u0012H\u0016J&\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u00162\b\u0010\u0017\u001a\u0004\u0018\u00010\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0016J\u0010\u0010\u001b\u001a\u00020\u00122\u0006\u0010\u001c\u001a\u00020\nH\u0016J\u001a\u0010\u001d\u001a\u00020\u00122\u0006\u0010\u001e\u001a\u00020\u00142\b\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0016J\u0006\u0010\u001f\u001a\u00020 J\u0006\u0010!\u001a\u00020\u0012R\u000e\u0010\t\u001a\u00020\nX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0007X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082.¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;", "Lcz/acrobits/softphone/app/HomeFragment;", "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;", "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;", "Lcz/acrobits/app/ClientFragment;", "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;", "meetingId", "", "(J)V", "lastNetwork", "Lcz/acrobits/libsoftphone/network/Network;", "lastRequestCheckTime", "moderatorPresenceRequiredFragmentMvx", "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;", "getParentInterface", "getSoftInputMode", "", "onCancelClicked", "", "onCreateView", "Landroid/view/View;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "savedInstanceState", "Landroid/os/Bundle;", "onNetworkChangeDetected", "network", "onViewCreated", "view", "shouldJoinAsMuted", "", "waitAndJoinAgain", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ModeratorPresenceRequiredFragment extends HomeFragment implements ModeratorPresenceRequiredFragmentMvx.Listener, Listeners.OnNetworkChangeDetected, ClientFragment<MeetingActionInterface> {
    public static final String EXTRA_JOIN_AS_MUTED = "extra_join_as_muted";
    public static final int REQUEST_THRESH_HOLD = 10000;
    private Network lastNetwork;
    private long lastRequestCheckTime;
    private final long meetingId;
    private ModeratorPresenceRequiredFragmentMvx moderatorPresenceRequiredFragmentMvx;

    @Override
    protected int getSoftInputMode() {
        return 48;
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingActionInterface getParentInterface(Class<MeetingActionInterface> cls, Fragment fragment) {
        return (MeetingActionInterface) ClientFragment.DefaultImpls.getParentInterface(this, cls, fragment);
    }

    public ModeratorPresenceRequiredFragment(long j) {
        this.meetingId = j;
    }

    @Override
    public View onCreateView(LayoutInflater inflater, ViewGroup container, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        Bundle arguments = getArguments();
        ModeratorPresenceRequiredFragmentMvxImpl moderatorPresenceRequiredFragmentMvxImpl = new ModeratorPresenceRequiredFragmentMvxImpl(inflater, container, arguments != null ? arguments.getBoolean(EXTRA_JOIN_AS_MUTED) : false);
        this.moderatorPresenceRequiredFragmentMvx = moderatorPresenceRequiredFragmentMvxImpl;
        moderatorPresenceRequiredFragmentMvxImpl.registerListener(this);
        ModeratorPresenceRequiredFragmentMvx moderatorPresenceRequiredFragmentMvx = this.moderatorPresenceRequiredFragmentMvx;
        if (moderatorPresenceRequiredFragmentMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorPresenceRequiredFragmentMvx");
            moderatorPresenceRequiredFragmentMvx = null;
        }
        return moderatorPresenceRequiredFragmentMvx.getRootView();
    }

    @Override
    public void onViewCreated(View view, Bundle savedInstanceState) {
        Intrinsics.checkNotNullParameter(view, "view");
        super.onViewCreated(view, savedInstanceState);
        ChimeUtilsKt.hideSoftKeyboard(getActivity());
        waitAndJoinAgain();
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override
    public MeetingActionInterface getParentInterface() {
        return (MeetingActionInterface) getParentInterface(MeetingActionInterface.class, (Fragment) this);
    }

    @Override
    public void onNetworkChangeDetected(Network network) {
        MeetingActionInterface parentInterface;
        Intrinsics.checkNotNullParameter(network, "network");
        Network network2 = this.lastNetwork;
        if (network2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("lastNetwork");
            network2 = null;
        }
        if (network2 == Network.None && network != Network.None && (parentInterface = getParentInterface()) != null) {
            parentInterface.onJoinMeeting(this.meetingId);
        }
        this.lastNetwork = network;
    }

    public final void waitAndJoinAgain() {
        long currentTimeMillis = System.currentTimeMillis() - this.lastRequestCheckTime;
        Handler handler = AndroidUtil.handler;
        Runnable runnable = new Runnable() {
            @Override
            public final void run() {
                ModeratorPresenceRequiredFragment.waitAndJoinAgain$lambda$0(ModeratorPresenceRequiredFragment.this);
            }
        };
        boolean z = false;
        if (1 <= currentTimeMillis && currentTimeMillis < WorkRequest.MIN_BACKOFF_MILLIS) {
            z = true;
        }
        if (!z) {
            currentTimeMillis = 1;
        }
        handler.postDelayed(runnable, currentTimeMillis);
    }

    public static final void waitAndJoinAgain$lambda$0(ModeratorPresenceRequiredFragment this$0) {
        MeetingActionInterface parentInterface;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.lastRequestCheckTime = System.currentTimeMillis();
        if (this$0.getActivity() == null || this$0.isRemoving() || this$0.isDetached() || (parentInterface = this$0.getParentInterface()) == null) {
            return;
        }
        parentInterface.onJoinMeeting(this$0.meetingId);
    }

    @Override
    public void onCancelClicked() {
        MeetingActionInterface parentInterface = getParentInterface();
        if (parentInterface != null) {
            parentInterface.onCancelClicked();
        }
    }

    public final boolean shouldJoinAsMuted() {
        ModeratorPresenceRequiredFragmentMvx moderatorPresenceRequiredFragmentMvx = this.moderatorPresenceRequiredFragmentMvx;
        if (moderatorPresenceRequiredFragmentMvx == null) {
            Intrinsics.throwUninitializedPropertyAccessException("moderatorPresenceRequiredFragmentMvx");
            moderatorPresenceRequiredFragmentMvx = null;
        }
        return moderatorPresenceRequiredFragmentMvx.shouldJoinAsMuted();
    }
}
