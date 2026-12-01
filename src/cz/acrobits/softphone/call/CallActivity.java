package cz.acrobits.softphone.call;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.Menu;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentTransaction;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.InstanceExt;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.SecurityStatus;
import cz.acrobits.libsoftphone.data.StreamAvailability;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.event.Transients;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.app.HomeActivity;
import cz.acrobits.softphone.app.NotificationBroadcastReceiver;
import cz.acrobits.softphone.app.SoftphoneActivity;
import cz.acrobits.softphone.app.Tab;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.call.dialog.CallDialogManager;
import cz.acrobits.softphone.call.fragment.CallFragment;
import cz.acrobits.softphone.call.fragment.VideoCallFragment;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.overlay.InCallOverlayManager;
import cz.acrobits.softphone.util.RecordingPlayer;
import cz.acrobits.softphone.util.SecurityStatusParser;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import j$.util.function.Consumer;

public class CallActivity extends SoftphoneActivity implements Listeners.OnCallRepositoryChanged, Listeners.OnCallStateChanged, Listeners.OnMediaStatusChanged, CallFragment.CallActionListener, VideoCallFragment.CallActionListener, GuiCallHandler.Listener {
    public static final String EXTRA_ANSWER_CALL = "answerCall";
    public static final String EXTRA_CANCEL_REDIRECT = "cancelRedirect";
    public static final String EXTRA_DIAL_ACTION = "dialAction";
    public static final String EXTRA_DIAL_GUI = "dialGui";
    public static final String EXTRA_DIAL_NUMBER = "dialNumber";
    public static final String EXTRA_EVENT_DIRECTION = "eventDirection";
    public static final String EXTRA_EVENT_ID = "eventId";
    public static final String EXTRA_START_WITH_VIDEO = "startWithVideo";
    public static final Log LOG = new Log(CallActivity.class);
    public static final String SWITCH_TO_FULL_VIDEO_SCREEN = "switch_to_full_video_screen";
    private CallFragment mCallFragment;
    private MutableLiveData<CallInterface> mCallInterface;
    private final Runnable mCheckCallExistsRunnable = new Runnable() {
        @Override
        public final void run() {
            CallActivity.this.m811lambda$new$0$czacrobitssoftphonecallCallActivity();
        }
    };
    private boolean mConferenceSelected;
    private CallEvent mControlledCall;
    private CallDialogManager mDialogManager;
    private boolean mEarlyVideoAvailable;
    private GuiCallHandler mGuiCallHandler;
    private InCallOverlayManager mInCallOverlayManager;
    private SecurityStatusParser mParser;
    private boolean mVideoCall;
    private VideoCallFragment mVideoCallFragment;

    enum CallInterface {
        AudioCallInterface,
        VideoCallInterface
    }

    public void m811lambda$new$0$czacrobitssoftphonecallCallActivity() {
        if (!isFinishing() && this.mGuiCallHandler.getControlledCall() == null) {
            finishAndRemoveTask();
        }
    }

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        showWhenLocked();
        this.mGuiCallHandler = (GuiCallHandler) getService(GuiCallHandler.class);
        this.mInCallOverlayManager = (InCallOverlayManager) getService(InCallOverlayManager.class);
        if (this.mGuiCallHandler.getControlledCall() == null) {
            startActivity(new Intent(this, (Class<?>) HomeActivity.class));
            finishAndRemoveTask();
            return;
        }
        setContentView(R.layout.call_screen);
        this.mGuiCallHandler.registerListener(this);
        this.mDialogManager = new CallDialogManager(this, getSupportFragmentManager());
        MutableLiveData<CallInterface> mutableLiveData = new MutableLiveData<>();
        this.mCallInterface = mutableLiveData;
        mutableLiveData.observe(this, new Observer() {
            @Override
            public final void onChanged(Object obj) {
                CallActivity.this.onCallInterfaceChanged((CallActivity.CallInterface) obj);
            }
        });
        ((RecordingPlayer) getService(RecordingPlayer.class)).stopRecording();
        this.mParser = new SecurityStatusParser();
        Utils.setExcludeFromRecents(this, false);
        onControlledCallChanged(this.mGuiCallHandler.getControlledCall(), this.mGuiCallHandler.shouldPresentConference());
    }

    @Override
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        CallEvent controlledCall = this.mGuiCallHandler.getControlledCall();
        if (controlledCall != null && intent.getBooleanExtra(SWITCH_TO_FULL_VIDEO_SCREEN, false)) {
            controlledCall.transients.put(SWITCH_TO_FULL_VIDEO_SCREEN, true);
        }
        if (intent.getBooleanExtra(EXTRA_ANSWER_CALL, false)) {
            answerCall(intent);
        }
    }

    @Override
    protected void onResume() {
        super.onResume();
        AndroidUtil.handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                CallActivity.this.checkVideoStateForVideoViews();
            }
        }, 500L);
        if (this.mGuiCallHandler.getControlledCall() == null) {
            finishAndRemoveTask();
        }
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        this.mGuiCallHandler.unregisterListener(this);
    }

    @Override
    public void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        super.onRequestPermissionsResult(i, strArr, iArr);
        CallFragment callFragment = this.mCallFragment;
        if (callFragment != null) {
            callFragment.onPermissionRequestResult(i, strArr, iArr);
        }
        VideoCallFragment videoCallFragment = this.mVideoCallFragment;
        if (videoCallFragment != null) {
            videoCallFragment.onPermissionRequestResult(i, strArr, iArr);
        }
    }

    @Override
    public void onControlledCallChanged(CallEvent callEvent, boolean z) {
        if (callEvent == null && Instance.Calls.getNonTerminalCount() == 0) {
            finishAndRemoveTask();
        } else {
            onCallEventSelected(callEvent, z);
        }
    }

    private void onCallEventSelected(CallEvent callEvent, boolean z) {
        this.mControlledCall = callEvent;
        this.mConferenceSelected = z;
        if (callEvent == null) {
            return;
        }
        boolean isEarlyMediaAvailable = CallUtil.isEarlyMediaAvailable(callEvent);
        StreamAvailability isVideoAvailable = Instance.Calls.isVideoAvailable(this.mControlledCall);
        this.mVideoCall = isVideoAvailable.incoming || isVideoAvailable.outgoing;
        if (callEvent.getDirection() == 0) {
            LOG.error("Invalid direction specified or wrong state");
            return;
        }
        Call.State state = Instance.Calls.getState(callEvent);
        boolean z2 = isEarlyMediaAvailable && (state == Call.State.IncomingRinging || state == Call.State.IncomingIgnored);
        this.mEarlyVideoAvailable = z2;
        this.mCallInterface.setValue(z2 ? CallInterface.VideoCallInterface : CallInterface.AudioCallInterface);
        this.mConferenceSelected = z && Instance.Calls.Conferences.getSize(Instance.Calls.Conferences.get(callEvent)) > 1;
        updateCallFragment();
        setTitle(getString(R.string.tb_call_activity_title, new Object[]{AndroidUtil.getApplicationName(), Util.getUserName(this.mControlledCall.getRemoteUser())}));
    }

    private void setControlledCall(CallEvent callEvent) {
        this.mControlledCall = callEvent;
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        SecurityStatus parse = this.mParser.parse(this.mControlledCall.transients.get((Object) Transients.SECURITY));
        if (parse != null && parse.audio.keyExchange == SecurityStatus.KeyExchange.ZRTP) {
            menu.add(getString(R.string.rename_party));
        }
        ViewUtil.API.applyFontToMenu(menu, true);
        return true;
    }

    @Override
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        if ((keyEvent.getKeyCode() == 25 || keyEvent.getKeyCode() == 24) && updateControlledCall()) {
            return Instance.Calls.ignoreIncoming(this.mControlledCall);
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override
    public boolean onKeyUp(int i, KeyEvent keyEvent) {
        if (!updateControlledCall()) {
            return super.onKeyUp(i, keyEvent);
        }
        if (i == 4) {
            CallFragment callFragment = this.mCallFragment;
            if (callFragment != null && callFragment.onBackClicked()) {
                return true;
            }
            if (this.mVideoCallFragment != null) {
                onBackClicked();
                return true;
            }
        } else if (i == 79) {
            boolean z = CallUtil.isConference(this.mControlledCall) && this.mConferenceSelected;
            CallEvent callEvent = this.mControlledCall;
            CallFunctions functions = CallFunctions.getFunctions(callEvent, Instance.Calls.getState(callEvent), z);
            if (functions != null) {
                if (functions.answer) {
                    this.mCallFragment.onAnswerClicked();
                } else if (functions.hangup) {
                    this.mCallFragment.onHangupClicked("Headset hook hangup clicked");
                }
            }
            return true;
        }
        return super.onKeyUp(i, keyEvent);
    }

    @Override
    public void onCallStateChanged(CallEvent callEvent, Call.State state) {
        if (isFinishing()) {
            return;
        }
        updateCallFragment();
    }

    public void launchHomeScreen(Tab tab) {
        Intent intent = new Intent(this, (Class<?>) HomeActivity.class);
        intent.setFlags(268435456);
        if (tab != null) {
            intent.putExtra(HomeActivity.EXTRA_TAB_ID, tab.tag);
            intent.setAction(HomeActivity.ACTION_SHOW_TAB);
        }
        startActivity(intent);
    }

    private void updateCallFragment() {
        int color;
        CallInterface callInterface;
        if (updateControlledCall()) {
            Call.State state = Instance.Calls.getState(this.mControlledCall);
            if (!CallUtil.isConference(this.mControlledCall) || !this.mConferenceSelected) {
                StreamParty streamParty = new StreamParty(this.mControlledCall.getRemoteUser().getTransportUri());
                streamParty.match(Instance.Registration.getDefaultAccountId());
                if (state != Call.State.IncomingRinging) {
                    color = AvatarDrawable.pickColor(streamParty);
                } else {
                    color = AndroidUtil.getColor(R.color.actionbar_background_color);
                }
                setStatusBarColor(color);
                boolean isLocallyOrRemotelyHeld = InstanceExt.Calls.isLocallyOrRemotelyHeld(this.mControlledCall);
                if (this.mEarlyVideoAvailable && (state == Call.State.IncomingRinging || state == Call.State.IncomingIgnored)) {
                    this.mCallInterface.setValue(CallInterface.VideoCallInterface);
                    return;
                }
                if (state == Call.State.Established && this.mVideoCall) {
                    Json json = this.mControlledCall.transients.get((Object) SWITCH_TO_FULL_VIDEO_SCREEN);
                    MutableLiveData<CallInterface> mutableLiveData = this.mCallInterface;
                    if (!isLocallyOrRemotelyHeld && json != null && json.asBool().booleanValue()) {
                        callInterface = CallInterface.VideoCallInterface;
                    } else {
                        callInterface = CallInterface.AudioCallInterface;
                    }
                    mutableLiveData.setValue(callInterface);
                    return;
                }
                this.mCallInterface.setValue(CallInterface.AudioCallInterface);
                this.mInCallOverlayManager.postShowOverlayMessage();
                return;
            }
            this.mCallInterface.setValue(CallInterface.AudioCallInterface);
            setStatusBarColor(AndroidUtil.getColor(R.color.call_screen_bg));
        }
    }

    @Override
    public void onCallRepositoryChanged() {
        updateControlledCall();
        if (Instance.Calls.getNonTerminalCount() == 0) {
            CallEvent callEvent = this.mControlledCall;
            if (callEvent != null && CallUtil.isCallInRepository(callEvent) && Call.State.isFailed(Instance.Calls.getState(this.mControlledCall))) {
                return;
            }
            finishAndRemoveTask();
            return;
        }
        if (this.mGuiCallHandler.getControlledCall() == null) {
            postCallExistenceCheck();
        }
    }

    protected boolean updateControlledCall() {
        CallEvent controlledCall = this.mGuiCallHandler.getControlledCall();
        this.mControlledCall = controlledCall;
        return controlledCall != null;
    }

    private void postCallExistenceCheck() {
        setControlledCall(null);
        AndroidUtil.handler.post(this.mCheckCallExistsRunnable);
    }

    @Override
    public void onHomeClicked(Tab tab) {
        finishAndRemoveTask();
        launchHomeScreen(tab);
    }

    @Override
    public void onMediaStatusChanged(CallEvent callEvent) {
        if (this.mControlledCall == null || callEvent.getEventId() != this.mControlledCall.getEventId()) {
            return;
        }
        StreamAvailability isVideoAvailable = Instance.Calls.isVideoAvailable(callEvent);
        boolean z = isVideoAvailable.incoming || isVideoAvailable.outgoing;
        this.mVideoCall = z;
        if (z && !this.mControlledCall.transients.containsKey(SWITCH_TO_FULL_VIDEO_SCREEN)) {
            this.mControlledCall.transients.put(SWITCH_TO_FULL_VIDEO_SCREEN, true);
        }
        updateCallFragment();
    }

    @Override
    public void onBackClicked() {
        CallEvent callEvent = this.mControlledCall;
        if (callEvent != null) {
            callEvent.transients.put(SWITCH_TO_FULL_VIDEO_SCREEN, false);
            this.mCallInterface.setValue(CallInterface.AudioCallInterface);
        }
    }

    @Override
    public void onFullScreenClicked() {
        this.mCallInterface.setValue(CallInterface.VideoCallInterface);
    }

    public void checkVideoStateForVideoViews() {
        CallEvent callEvent = this.mControlledCall;
        if (callEvent != null) {
            onMediaStatusChanged(callEvent);
        }
    }

    public void setConferenceStatusBarColor() {
        setStatusBarColor(AndroidUtil.getColor(R.color.call_screen_bg));
    }

    @Override
    public CallDialogManager getDialogManager() {
        return this.mDialogManager;
    }

    protected void answerCall(Intent intent) {
        long longExtra = intent.getLongExtra(EXTRA_EVENT_ID, -1L);
        final boolean booleanExtra = intent.getBooleanExtra(EXTRA_START_WITH_VIDEO, false);
        InstanceExt.Calls.Conferences.filterCallById(longExtra).ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                CallActivity.this.m810lambda$answerCall$1$czacrobitssoftphonecallCallActivity(booleanExtra, (CallEvent) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m810lambda$answerCall$1$czacrobitssoftphonecallCallActivity(boolean z, CallEvent callEvent) {
        NotificationBroadcastReceiver.closeTray(this);
        boolean offersIncomingVideo = Instance.Calls.offersIncomingVideo(callEvent);
        if (z && offersIncomingVideo) {
            this.mGuiCallHandler.answerCallFromGui(callEvent, Call.AnswerIntent.VideoBothWays);
        } else if (!z && offersIncomingVideo) {
            this.mGuiCallHandler.answerCallFromGui(callEvent, Call.DesiredMedia.voiceOnly());
        } else {
            this.mGuiCallHandler.answerCallFromGui(callEvent, Call.AnswerIntent.Auto);
        }
    }

    public static void startCallActivityAndSwitchToFullVideoScreen(Context context) {
        Intent callActivityIntent = getCallActivityIntent(context);
        callActivityIntent.putExtra(SWITCH_TO_FULL_VIDEO_SCREEN, true);
        context.startActivity(callActivityIntent);
    }

    public static void startCallActivity(Context context) {
        context.startActivity(getCallActivityIntent(context));
    }

    public static Intent getIntentForAnswerCall(Context context, long j, boolean z) {
        return getCallActivityIntent(context).putExtra(EXTRA_EVENT_ID, j).putExtra(EXTRA_ANSWER_CALL, true).putExtra(EXTRA_START_WITH_VIDEO, z);
    }

    public static void startCallActivityAndAnswer(Context context, long j, boolean z) {
        context.startActivity(getIntentForAnswerCall(context, j, z));
    }

    public static Intent getCallActivityIntent(Context context) {
        return new Intent(context, (Class<?>) CallActivity.class).addFlags(268435456).addFlags(67108864).addFlags(8192).addFlags(262144);
    }

    public void onCallInterfaceChanged(CallInterface callInterface) {
        if (this.mControlledCall == null || isFinishing()) {
            return;
        }
        FragmentTransaction beginTransaction = getSupportFragmentManager().beginTransaction();
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface[callInterface.ordinal()];
        if (i == 1) {
            Fragment findFragmentByTag = getSupportFragmentManager().findFragmentByTag(CallFragment.TAG);
            if (findFragmentByTag instanceof CallFragment) {
                this.mCallFragment = (CallFragment) findFragmentByTag;
            } else {
                this.mCallFragment = new CallFragment();
                beginTransaction.replace(R.id.call_fragment, this.mCallFragment, CallFragment.TAG);
            }
            this.mCallFragment.setCallActionListener((CallFragment.CallActionListener) this);
            this.mInCallOverlayManager.postShowOverlayMessage();
        } else if (i == 2) {
            Fragment findFragmentByTag2 = getSupportFragmentManager().findFragmentByTag(VideoCallFragment.TAG);
            if (findFragmentByTag2 instanceof VideoCallFragment) {
                this.mVideoCallFragment = (VideoCallFragment) findFragmentByTag2;
            } else {
                this.mVideoCallFragment = new VideoCallFragment();
                beginTransaction.replace(R.id.call_fragment, this.mVideoCallFragment, VideoCallFragment.TAG);
            }
            this.mVideoCallFragment.setCallActionListener((VideoCallFragment.CallActionListener) this);
            this.mInCallOverlayManager.updateActiveOverlay();
        }
        if (beginTransaction.isEmpty()) {
            return;
        }
        beginTransaction.runOnCommit(new Runnable() {
            @Override
            public final void run() {
                CallActivity.this.m812x29a7ad40();
            }
        });
        beginTransaction.commit();
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface;

        static {
            int[] iArr = new int[CallInterface.values().length];
            $SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface = iArr;
            try {
                iArr[CallInterface.AudioCallInterface.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$call$CallActivity$CallInterface[CallInterface.VideoCallInterface.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public void m812x29a7ad40() {
        this.mInCallOverlayManager.postShowOverlayMessage();
    }

    public boolean shouldShowOverlay() {
        return this.mVideoCall && (getSupportFragmentManager().findFragmentByTag(CallFragment.TAG) instanceof CallFragment);
    }
}
