package cz.acrobits.softphone.call;

import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.InstanceExt;
import cz.acrobits.libsoftphone.call.CallRedirectionManager;
import cz.acrobits.libsoftphone.call.RedirectCapabilities;
import cz.acrobits.libsoftphone.call.RedirectState;
import cz.acrobits.libsoftphone.call.RedirectType;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;

public class CallFunctions {
    public static final Log LOG = new Log(CallFunctions.class);
    public boolean answer;
    public boolean answer_video;
    public boolean attTransfer;
    public boolean close;
    public boolean commands;
    public boolean crm;
    public boolean forward;
    public boolean fullScreenVideo;
    public boolean hangup;
    public boolean hold;
    public boolean ignore;
    public boolean main;
    public boolean mute;
    public boolean performAttTransfer;
    public boolean record;
    public boolean reject;
    public boolean retry;
    public boolean speaker;
    public boolean switchButton;
    public boolean transfer;
    public boolean video;
    public boolean volume;
    public ControlState keypad = ControlState.GONE;
    public ConferenceMode conferenceMode = ConferenceMode.NONE;

    public enum ConferenceMode {
        CONFERENCE,
        JOIN,
        ADD,
        NONE
    }

    public enum ControlState {
        ENABLED,
        DISABLED,
        GONE
    }

    public static CallFunctions getFunctions(CallEvent callEvent, Call.State state, boolean z) {
        if (z) {
            return getGroupStateFunctions(callEvent);
        }
        return getCallStateFunctions(callEvent, state);
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0111  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private static CallFunctions getCallStateFunctions(CallEvent callEvent, Call.State state) {
        ConferenceMode conferenceMode;
        CallFunctions callFunctions = new CallFunctions();
        boolean shouldShowVideoControls = CallUtil.shouldShowVideoControls(callEvent);
        boolean z = Instance.Calls.isVideoAvailable(callEvent).incoming;
        boolean isLocallyOrRemotelyHeld = InstanceExt.Calls.isLocallyOrRemotelyHeld(callEvent);
        boolean isFullCallControl = CallUtil.isFullCallControl(callEvent.getAccountId());
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        callFunctions.volume = true;
        switch (AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$Call$State[state.ordinal()]) {
            case 1:
            case 2:
            case 3:
                callFunctions.retry = true;
            case 4:
            case 5:
                callFunctions.main = true;
                callFunctions.close = true;
                callFunctions.switchButton = CallUtil.getGroupsWithNonTerminalCallsCount() <= 1 && callFunctions.hangup;
                return callFunctions;
            case 6:
                callFunctions.speaker = !isLocallyOrRemotelyHeld;
                callFunctions.hangup = true;
                callFunctions.main = true;
                if (CallUtil.getGroupsWithNonTerminalCallsCount() <= 1) {
                    break;
                }
                callFunctions.switchButton = CallUtil.getGroupsWithNonTerminalCallsCount() <= 1 && callFunctions.hangup;
                return callFunctions;
            case 7:
                CallRedirectionManager callRedirectionManager = (CallRedirectionManager) SDKServices.get(CallRedirectionManager.class);
                RedirectCapabilities redirectCapabilities = callRedirectionManager.getRedirectCapabilities(callEvent);
                callFunctions.transfer = isFullCallControl && redirectCapabilities.canBlindTransfer();
                callFunctions.attTransfer = isFullCallControl && redirectCapabilities.canAttendedTransfer();
                callFunctions.performAttTransfer = callRedirectionManager.getCurrentRedirectFlow() == RedirectType.AttendedTransfer && callRedirectionManager.getState() == RedirectState.TargetAssigned && (callRedirectionManager.isAttendedTransferSource(callEvent) || callRedirectionManager.isAttendedTransferTarget(callEvent));
                callFunctions.hold = true;
                if (CallUtil.isConferenceAllowed(callEvent.getAccountId())) {
                    if (!CallUtil.getAlternativeConferences(callEvent).isEmpty()) {
                        conferenceMode = ConferenceMode.JOIN;
                    } else {
                        conferenceMode = ConferenceMode.ADD;
                    }
                } else {
                    conferenceMode = ConferenceMode.NONE;
                }
                callFunctions.conferenceMode = conferenceMode;
                callFunctions.fullScreenVideo = z;
                callFunctions.crm = CallUtil.isCrmInfoAvailable(callEvent);
                break;
            case 8:
            case 9:
                callFunctions.main = true;
                callFunctions.mute = true;
                callFunctions.speaker = !isLocallyOrRemotelyHeld;
                callFunctions.video = shouldShowVideoControls;
                callFunctions.record = !instance.recordingDisabled.get().booleanValue();
                callFunctions.hangup = true;
                callFunctions.keypad = isLocallyOrRemotelyHeld ? ControlState.DISABLED : ControlState.ENABLED;
                callFunctions.switchButton = CallUtil.getGroupsWithNonTerminalCallsCount() <= 1 && callFunctions.hangup;
                return callFunctions;
            case 10:
            case 11:
                callFunctions.ignore = true;
            case 12:
                callFunctions.main = true;
                callFunctions.mute = true;
                callFunctions.speaker = !isLocallyOrRemotelyHeld;
                callFunctions.video = shouldShowVideoControls;
                callFunctions.answer_video = shouldShowVideoControls && Instance.Calls.offersIncomingVideo(callEvent);
                callFunctions.answer = true;
                callFunctions.reject = true;
                callFunctions.forward = instance.adhocForwarding.get().booleanValue();
                callFunctions.switchButton = CallUtil.getGroupsWithNonTerminalCallsCount() <= 1 && callFunctions.hangup;
                return callFunctions;
            default:
                LOG.debug("No CallFunctions available for the call state: %s", state);
                return null;
        }
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$Call$State;

        static {
            int[] iArr = new int[Call.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$Call$State = iArr;
            try {
                iArr[Call.State.Busy.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Error.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Unauthorized.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingForwarded.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Terminated.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingAnswered.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Established.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Trying.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Ringing.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingTrying.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingRinging.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingIgnored.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
        }
    }

    private static CallFunctions getGroupStateFunctions(CallEvent callEvent) {
        boolean isLocallyOrRemotelyHeld;
        CallFunctions callFunctions = new CallFunctions();
        SoftphoneGuiContext instance = SoftphoneGuiContext.instance();
        boolean z = false;
        if (CallUtil.isConference(callEvent)) {
            isLocallyOrRemotelyHeld = !CallUtil.isActiveConference(Instance.Calls.Conferences.get(callEvent));
        } else {
            isLocallyOrRemotelyHeld = InstanceExt.Calls.isLocallyOrRemotelyHeld(callEvent);
        }
        boolean isFullCallControl = CallUtil.isFullCallControl(callEvent.getAccountId());
        callFunctions.main = true;
        callFunctions.mute = true;
        callFunctions.speaker = !isLocallyOrRemotelyHeld;
        callFunctions.video = false;
        callFunctions.keypad = isLocallyOrRemotelyHeld ? ControlState.DISABLED : ControlState.ENABLED;
        callFunctions.volume = true;
        callFunctions.hold = true;
        callFunctions.record = !instance.recordingDisabled.get().booleanValue();
        callFunctions.conferenceMode = CallUtil.isConferenceAllowed(callEvent.getAccountId()) ? ConferenceMode.CONFERENCE : ConferenceMode.NONE;
        callFunctions.transfer = isFullCallControl;
        callFunctions.close = false;
        callFunctions.hangup = true;
        callFunctions.switchButton = CallUtil.getGroupsWithNonTerminalCallsCount() > 1;
        if (CallUtil.isCrmInfoAvailable(callEvent) && isFullCallControl) {
            z = true;
        }
        callFunctions.crm = z;
        return callFunctions;
    }
}
