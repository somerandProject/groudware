package cz.acrobits.softphone.call;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.InstanceExt;
import cz.acrobits.libsoftphone.call.CallRedirectionManager;
import cz.acrobits.libsoftphone.call.RedirectState;
import cz.acrobits.libsoftphone.call.RedirectType;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.libsoftphone.support.SDKServices;
import cz.acrobits.libsoftphone.support.lifecycle.LifecycleTracker;
import cz.acrobits.libsoftphone.support.lifecycle.listeners.LifecycleListeners;
import cz.acrobits.softphone.call.TogetherStateService;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.util.DateTimeFormatter;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import j$.util.Collection;
import j$.util.DesugarArrays;
import j$.util.Optional;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Collectors;
import j$.util.stream.Stream;
import java.util.Calendar;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

public class GuiCallHandler extends ServiceManager.RuntimeService<Application.Service> implements Application.Service, Listeners.OnNewCall, Listeners.OnCallRepositoryChanged, Listeners.OnCallStateChanged, Listeners.OnMissedCalls, Listeners.OnTransferOffered, CallRedirectionManager.OnStateChangedCallback, LifecycleListeners.OnActivityStopped {
    public static final String DIVERSION_URI = "Diversion";
    private static final Log LOG = new Log(GuiCallHandler.class);
    public static final String TRANSIENT_FROM_GUI = "from_gui";
    private CallNotifier mCallNotifier;
    private CallEvent mControlledCall;
    private Disposable mRedirectListenerDisposable;
    private TogetherStateService mTogetherStateService;
    private boolean mShouldPresentConference = false;
    private final HashSet<Listener> mListeners = new HashSet<>();
    private final Runnable mSelectedCallChangedRunnable = new Runnable() {
        @Override
        public final void run() {
            GuiCallHandler.this.notifyListeners();
        }
    };

    public interface Listener {
        void onControlledCallChanged(CallEvent callEvent, boolean z);
    }

    @Override
    public void onServiceCreated() {
        this.mCallNotifier = new CallNotifier((SoftphoneNotificationHandler) getService(SoftphoneNotificationHandler.class));
    }

    @Override
    public void onServiceStarted() {
        Application.listeners.register(this);
        LifecycleTracker.getEventualInstance().onValue(new Consumer() {
            @Override
            public final void accept(Object obj) {
                GuiCallHandler.this.m818x8eb97915((LifecycleTracker) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m818x8eb97915(LifecycleTracker lifecycleTracker) {
        lifecycleTracker.registerLifecycleListener(this);
    }

    public void setControlledConference(String str) {
        CallEvent[] calls = Instance.Calls.Conferences.getCalls(str);
        if (calls.length != 0) {
            setControlledCall(calls[0], Boolean.valueOf(CallUtil.isConference(calls[0])));
        }
    }

    public void setControlledCall(CallEvent callEvent, Boolean bool) {
        LOG.debug("Setting controlled call to " + callEvent + ", present conference " + bool);
        this.mControlledCall = callEvent;
        this.mShouldPresentConference = bool != null && bool.booleanValue();
        AndroidUtil.handler.removeCallbacks(this.mSelectedCallChangedRunnable);
        AndroidUtil.handler.post(this.mSelectedCallChangedRunnable);
    }

    public CallEvent getControlledCall() {
        CallEvent callEvent = this.mControlledCall;
        if (callEvent != null) {
            return callEvent;
        }
        ensureControlledCall();
        return this.mControlledCall;
    }

    public boolean shouldPresentConference() {
        return this.mShouldPresentConference;
    }

    private void ensureControlledCall() {
        CallEvent tryFindCall = tryFindCall();
        if (this.mControlledCall != tryFindCall) {
            setControlledCall(tryFindCall, Boolean.valueOf(CallUtil.isConference(tryFindCall)));
        }
    }

    public boolean isInTogetherConference() {
        TogetherStateService togetherStateService = this.mTogetherStateService;
        return togetherStateService != null && togetherStateService.isInConference() == TogetherStateService.InConference.Yes;
    }

    private CallEvent tryFindCall() {
        String active = Instance.Calls.Conferences.getActive();
        if (active == null) {
            if (((CallEvent) CollectionUtil.coalesce(CallUtil.getRunningCallEvent(), CallUtil.getErrorCallEvent())) != null) {
                return null;
            }
            Optional<CallEvent> findFirst = CallUtil.getNonTerminalCalls().findFirst();
            if (findFirst.isPresent()) {
                return findFirst.get();
            }
            return null;
        }
        CallEvent[] calls = Instance.Calls.Conferences.getCalls(active);
        if (calls.length > 0) {
            return calls[0];
        }
        return null;
    }

    public void registerListener(Listener listener) {
        this.mListeners.add(listener);
    }

    public void unregisterListener(Listener listener) {
        this.mListeners.remove(listener);
    }

    public void notifyListeners() {
        Iterator<Listener> it = this.mListeners.iterator();
        while (it.hasNext()) {
            it.next().onControlledCallChanged(this.mControlledCall, this.mShouldPresentConference);
        }
    }

    @Override
    public void onNewCall(CallEvent callEvent) {
        setControlledCall(callEvent, Boolean.valueOf(CallUtil.isConference(callEvent)));
        this.mCallNotifier.onNewCall(callEvent);
    }

    @Override
    public void onCallRepositoryChanged() {
        CallEvent callEvent = this.mControlledCall;
        if (callEvent != null && !CallUtil.isCallInRepository(callEvent)) {
            CallEvent alternativeNonTerminalCall = CallUtil.getAlternativeNonTerminalCall(this.mControlledCall);
            setControlledCall(alternativeNonTerminalCall, Boolean.valueOf(alternativeNonTerminalCall != null && CallUtil.isConference(alternativeNonTerminalCall)));
        }
        if (Instance.Calls.Conferences.list().length == 0) {
            setControlledCall(null, false);
            cancelCallNotifications();
            Disposable disposable = this.mRedirectListenerDisposable;
            if (disposable == null || disposable.isDisposed()) {
                return;
            }
            this.mRedirectListenerDisposable.dispose();
            this.mRedirectListenerDisposable = null;
            return;
        }
        if (this.mRedirectListenerDisposable == null) {
            this.mRedirectListenerDisposable = ((CallRedirectionManager) SDKServices.get(CallRedirectionManager.class)).registerOnStateChangedCallback(this);
        }
    }

    @Override
    public void onCallStateChanged(CallEvent callEvent, Call.State state) {
        notifyCallStateChanged(callEvent, state);
        boolean z = false;
        if (state == Call.State.Terminated) {
            ToastUtil.longToast(R.string.call_terminated, Util.getUserName(callEvent.getRemoteUser()));
        }
        if ((Instance.Calls.getNonTerminalCount() == 0) && callEvent.getDuration() >= 5.0d && !attemptStartRateCallQualityFlow(callEvent)) {
            attemptStartRateAppFlow();
        }
        if (state.isTerminal()) {
            if (shouldCloseCallInState(state)) {
                LOG.debug("Closing call...");
                Instance.Calls.close(callEvent);
            }
            CallEvent callEvent2 = this.mControlledCall;
            if (callEvent2 == null || !CallUtil.isCallInRepository(callEvent2) || (callEvent.isSameAs(this.mControlledCall) && !state.isFailed())) {
                CallEvent alternativeNonTerminalCall = CallUtil.getAlternativeNonTerminalCall(callEvent);
                if (alternativeNonTerminalCall != null && CallUtil.isConference(alternativeNonTerminalCall)) {
                    z = true;
                }
                setControlledCall(alternativeNonTerminalCall, Boolean.valueOf(z));
            }
        }
    }

    private void notifyCallStateChanged(CallEvent callEvent, Call.State state) {
        if (state.isTerminal() && state != Call.State.IncomingAnsweredElsewhere) {
            cancelCallNotifications();
            tryFindCallToNotify().ifPresent(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    GuiCallHandler.this.m816xdd66b95((CallEvent) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        } else {
            this.mCallNotifier.notifyCallState(callEvent, state);
        }
    }

    public void m816xdd66b95(CallEvent callEvent) {
        this.mCallNotifier.notifyCallState(callEvent, Instance.Calls.getState(callEvent));
    }

    private Optional<CallEvent> tryFindCallToNotify() {
        if (Instance.Calls.getNonTerminalCount() <= 0) {
            return Optional.empty();
        }
        final List list = (List) DesugarArrays.stream(Instance.Calls.Conferences.list()).flatMap(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                Stream stream;
                stream = DesugarArrays.stream(Instance.Calls.Conferences.getCalls((String) obj));
                return stream;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return GuiCallHandler.lambda$tryFindCallToNotify$3((CallEvent) obj);
            }
        }).collect(Collectors.toList());
        return GuiCallHandler$$ExternalSyntheticBackport0.m(Collection.EL.stream(list).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return GuiCallHandler.lambda$tryFindCallToNotify$4((CallEvent) obj);
            }
        }).findFirst(), new Supplier() {
            @Override
            public final Object get() {
                Optional m;
                m = GuiCallHandler$$ExternalSyntheticBackport0.m(Collection.EL.stream(r0).filter(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        return GuiCallHandler.lambda$tryFindCallToNotify$5((CallEvent) obj);
                    }
                }).findFirst(), new Supplier() {
                    @Override
                    public final Object get() {
                        Optional findFirst;
                        findFirst = Collection.EL.stream(r1).filter(new Predicate() {
                            @Override
                            public Predicate and(Predicate predicate) {
                                return Predicate.CC.$default$and(this, predicate);
                            }

                            @Override
                            public Predicate negate() {
                                return Predicate.CC.$default$negate(this);
                            }

                            @Override
                            public Predicate or(Predicate predicate) {
                                return Predicate.CC.$default$or(this, predicate);
                            }

                            @Override
                            public final boolean test(Object obj) {
                                return GuiCallHandler.lambda$tryFindCallToNotify$6((CallEvent) obj);
                            }
                        }).findFirst();
                        return findFirst;
                    }
                });
                return m;
            }
        });
    }

    static boolean lambda$tryFindCallToNotify$3(CallEvent callEvent) {
        return !Instance.Calls.getState(callEvent).isTerminal();
    }

    static boolean lambda$tryFindCallToNotify$4(CallEvent callEvent) {
        return Instance.Calls.getState(callEvent) == Call.State.IncomingRinging;
    }

    static boolean lambda$tryFindCallToNotify$5(CallEvent callEvent) {
        return Instance.Calls.getState(callEvent) == Call.State.Trying;
    }

    static boolean lambda$tryFindCallToNotify$6(CallEvent callEvent) {
        return Instance.Calls.getState(callEvent) == Call.State.Established;
    }

    @Override
    public void onStateChanged(RedirectType redirectType, RedirectState redirectState) {
        Integer num;
        if (redirectState == RedirectState.Succeeded) {
            num = Integer.valueOf(redirectType.isTransferType() ? R.string.transfer_completed : R.string.forward_completed);
        } else if (redirectState == RedirectState.Failed) {
            num = Integer.valueOf(redirectType.isTransferType() ? R.string.the_transfer_has_failed : R.string.the_forward_has_failed);
        } else {
            num = null;
        }
        if (num != null) {
            ToastUtil.longToast(num.intValue());
        }
    }

    @Override
    public void onMissedCalls(CallEvent[] callEventArr) {
        this.mCallNotifier.notifyMissedCalls(callEventArr);
    }

    public void cancelCallNotifications() {
        this.mCallNotifier.cancelNotification(NotificationType.CallInProgress);
        this.mCallNotifier.cancelNotification(NotificationType.CallIncoming);
        this.mCallNotifier.cancelNotification(NotificationType.CallIncomingAnsweredElsewhere);
    }

    public void cancelMissedCallNotifications() {
        this.mCallNotifier.cancelNotification(NotificationType.MissedCall);
    }

    private boolean attemptStartRateCallQualityFlow(CallEvent callEvent) {
        String attribute = callEvent.getAttribute("callId");
        if (!RateCallQuality.isCallRateServiceAvailable() || TextUtils.isEmpty(attribute)) {
            return false;
        }
        Context context = (Context) CollectionUtil.coalesce(Activity.getLast(), AndroidUtil.getApplicationContext());
        Intent intent = new Intent(context, (Class<?>) RateCallQualityActivity.class);
        intent.putExtra(RateCallQualityActivity.EXTRA_CALL_ID, attribute);
        intent.setFlags(268435456);
        context.startActivity(intent);
        return true;
    }

    private boolean attemptStartRateAppFlow() {
        if (!SoftphoneGuiContext.instance().rateAppEnabled.get().booleanValue() || SoftphoneGuiContext.instance().lastRateAppQuery.get().longValue() == -1 || SoftphoneGuiContext.instance().lastRateAppQuery.get().longValue() == -2 || SoftphoneGuiContext.instance().totalCallCount.get().intValue() < SoftphoneGuiContext.instance().rateAfterCallCount.get().intValue()) {
            return false;
        }
        Calendar calendar = Calendar.getInstance();
        calendar.setTimeInMillis(SoftphoneGuiContext.instance().lastRateAppQuery.get().longValue());
        if (DateTimeFormatter.INSTANCE.isSameDay(calendar.getTime(), DateTimeFormatter.INSTANCE.getCurrentTime())) {
            return false;
        }
        Intent intent = new Intent(Application.instance(), (Class<?>) RateAppActivity.class);
        intent.addFlags(268435456);
        Application.instance().startActivity(intent);
        return true;
    }

    public void answerCallFromGui(CallEvent callEvent, Call.DesiredMedia desiredMedia) {
        callEvent.transients.put(TRANSIENT_FROM_GUI, true);
        Instance.Calls.answerIncoming(callEvent, desiredMedia);
    }

    public void answerCallFromGui(CallEvent callEvent, Call.AnswerIntent answerIntent) {
        callEvent.transients.put(TRANSIENT_FROM_GUI, true);
        Instance.Calls.answerIncoming(callEvent, answerIntent);
    }

    @Override
    public void onTransferOffered(CallEvent callEvent) {
        CallEvent acceptOfferedTransfer = Instance.Calls.Conferences.acceptOfferedTransfer(callEvent, Instance.Calls.getDesiredMedia(callEvent));
        if (CallUtil.isTerminal(callEvent)) {
            return;
        }
        setControlledCall(acceptOfferedTransfer, Boolean.valueOf(CallUtil.isConference(acceptOfferedTransfer)));
        CallActivity callActivity = (CallActivity) Activity.getLast(CallActivity.class);
        if (callActivity == null || !callActivity.isActivityResumed()) {
            CallActivity.startCallActivity(Application.instance());
        }
    }

    private boolean shouldCloseCallInState(Call.State state) {
        boolean isTerminal = state.isTerminal();
        boolean isFailed = state.isFailed();
        CallActivity callActivity = (CallActivity) Activity.getLast(CallActivity.class);
        if (!isTerminal || (callActivity != null && callActivity.isActivityResumed())) {
            return !isFailed;
        }
        return true;
    }

    @Override
    public void onActivityStopped(android.app.Activity activity) {
        if (activity instanceof CallActivity) {
            boolean z = false;
            if (((Boolean) CallUtil.getTerminalCalls().peek(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    GuiCallHandler.lambda$onActivityStopped$9((CallEvent) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            }).reduce(false, new BiFunction() {
                @Override
                public BiFunction andThen(Function function) {
                    return BiFunction.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj, Object obj2) {
                    return GuiCallHandler.this.m817xd968b902((Boolean) obj, (CallEvent) obj2);
                }
            }, new BinaryOperator() {
                @Override
                public BiFunction andThen(Function function) {
                    return BiFunction.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj, Object obj2) {
                    Boolean valueOf;
                    valueOf = Boolean.valueOf(r0.booleanValue() || r1.booleanValue());
                    return valueOf;
                }
            })).booleanValue() || this.mControlledCall == null) {
                CallEvent alternativeNonTerminalCall = CallUtil.getAlternativeNonTerminalCall(null);
                if (alternativeNonTerminalCall != null && CallUtil.isConference(alternativeNonTerminalCall)) {
                    z = true;
                }
                setControlledCall(alternativeNonTerminalCall, Boolean.valueOf(z));
            }
        }
    }

    static void lambda$onActivityStopped$9(CallEvent callEvent) {
        LOG.debug("Closing call...");
        Instance.Calls.close(callEvent);
    }

    public Boolean m817xd968b902(Boolean bool, CallEvent callEvent) {
        return Boolean.valueOf(callEvent.isSameAs(this.mControlledCall));
    }

    public void closeControlledCall() {
        CallEvent controlledCall = getControlledCall();
        if (controlledCall == null) {
            LOG.warning("Cannot close null call!");
            return;
        }
        LOG.debug("Closing call...");
        boolean z = false;
        setControlledCall(null, false);
        for (CallEvent callEvent : Instance.Calls.Conferences.getCalls(controlledCall)) {
            Instance.Calls.close(callEvent);
        }
        CallEvent alternativeNonTerminalCall = CallUtil.getAlternativeNonTerminalCall(controlledCall);
        if (alternativeNonTerminalCall != null && CallUtil.isConference(alternativeNonTerminalCall)) {
            z = true;
        }
        setControlledCall(alternativeNonTerminalCall, Boolean.valueOf(z));
    }

    public void setHeldControlledCall(boolean z) {
        CallEvent controlledCall = getControlledCall();
        if (controlledCall == null) {
            return;
        }
        if (CallUtil.isConference(controlledCall)) {
            Instance.Calls.Conferences.setActive(z ? null : Instance.Calls.Conferences.get(controlledCall));
        } else {
            Instance.Calls.setHeld(controlledCall, z);
        }
    }

    public Call.HoldStates isHeldControlledCall() {
        Call.HoldState holdState;
        CallEvent controlledCall = getControlledCall();
        if (controlledCall == null) {
            return new Call.HoldStates();
        }
        if (CallUtil.isConference(controlledCall)) {
            Call.HoldStates holdStates = new Call.HoldStates();
            holdStates.remote = Call.HoldState.Active;
            if (CallUtil.isActiveConference(Instance.Calls.Conferences.get(controlledCall))) {
                holdState = Call.HoldState.Active;
            } else {
                holdState = Call.HoldState.Held;
            }
            holdStates.local = holdState;
            return holdStates;
        }
        return InstanceExt.Calls.getHoldStates(controlledCall);
    }

    public CallEnergy getControlledCallEnergy() {
        CallEvent controlledCall = getControlledCall();
        if (controlledCall == null || isHeldControlledCall().isLocallyOrRemotelyHeld()) {
            return CallEnergy.empty();
        }
        return new CallEnergy(Instance.Calls.getIncomingAudioEnergy(controlledCall), Instance.Calls.getOutgoingAudioEnergy(controlledCall));
    }

    public void switchToConference(final String str) {
        setControlledConference(str);
        Instance.Calls.Conferences.setActive(str);
        CallUtil.getNonTerminalCalls().filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return GuiCallHandler.lambda$switchToConference$12(str, (CallEvent) obj);
            }
        }).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                Instance.Calls.setHeld((CallEvent) obj, true);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    static boolean lambda$switchToConference$12(String str, CallEvent callEvent) {
        return !str.equals(Instance.Calls.Conferences.get(callEvent));
    }

    public static class CallEnergy {
        public final float incoming;
        public final float outgoing;

        public CallEnergy(float f, float f2) {
            this.incoming = f;
            this.outgoing = f2;
        }

        public static CallEnergy empty() {
            return new CallEnergy(0.0f, 0.0f);
        }
    }
}
