package cz.acrobits.softphone.call;

import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.commons.Disposable;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.softphone.call.TogetherStateService;
import j$.util.function.Consumer;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00172\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\u0017B\u0005¢\u0006\u0002\u0010\u0004J\u0018\u0010\f\u001a\u00020\t2\u0006\u0010\r\u001a\u00020\u000b2\u0006\u0010\u000e\u001a\u00020\u000bH\u0002J\b\u0010\u000f\u001a\u00020\bH\u0016J\b\u0010\u0010\u001a\u00020\tH\u0016J\b\u0010\u0011\u001a\u00020\tH\u0016J\b\u0010\u0012\u001a\u00020\tH\u0016J\u001c\u0010\u0013\u001a\u00020\u00142\u0012\u0010\u0015\u001a\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u0007H\u0016J\f\u0010\u0016\u001a\u00020\b*\u00020\u000bH\u0002R \u0010\u0005\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\t0\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/call/TogetherStateServiceImpl;", "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;", "Lcz/acrobits/app/Application$Service;", "Lcz/acrobits/softphone/call/TogetherStateService;", "()V", "conferenceStateChangedListeners", "Lcz/acrobits/libsoftphone/internal/ListenerHolder;", "Lkotlin/Function1;", "Lcz/acrobits/softphone/call/TogetherStateService$InConference;", "", "startedConferenceCount", "", "emitConferenceStateChanged", "oldCount", "newCount", "isInConference", "notifyConferenceEnded", "notifyConferenceStarted", "onServiceCreated", "registerOnConferenceStateChangedListener", "Lcz/acrobits/commons/Disposable;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "toConferenceState", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class TogetherStateServiceImpl extends ServiceManager.RuntimeService<Application.Service> implements TogetherStateService {
    private static final Log LOG = new Log(TogetherStateServiceImpl.class);
    private final ListenerHolder<Function1<TogetherStateService.InConference, Unit>> conferenceStateChangedListeners = new ListenerHolder<>();
    private int startedConferenceCount;

    @Override
    public void onServiceCreated() {
    }

    @Override
    public TogetherStateService.InConference isInConference() {
        return toConferenceState(this.startedConferenceCount);
    }

    @Override
    public Disposable registerOnConferenceStateChangedListener(Function1<? super TogetherStateService.InConference, Unit> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        Disposable add = this.conferenceStateChangedListeners.add(listener);
        Intrinsics.checkNotNullExpressionValue(add, "conferenceStateChangedListeners.add(listener)");
        return add;
    }

    @Override
    public void notifyConferenceStarted() {
        int i = this.startedConferenceCount;
        if (i == Integer.MAX_VALUE) {
            LOG.warning("notifyConferenceStarted called when conference count is already at max value", new Object[0]);
            return;
        }
        int i2 = i + 1;
        this.startedConferenceCount = i2;
        emitConferenceStateChanged(i, i2);
    }

    @Override
    public void notifyConferenceEnded() {
        int i = this.startedConferenceCount;
        if (i == 0) {
            LOG.warning("notifyConferenceEnded called when no conference is started", new Object[0]);
            return;
        }
        int i2 = i - 1;
        this.startedConferenceCount = i2;
        emitConferenceStateChanged(i, i2);
    }

    private final void emitConferenceStateChanged(int oldCount, int newCount) {
        TogetherStateService.InConference conferenceState = toConferenceState(oldCount);
        final TogetherStateService.InConference conferenceState2 = toConferenceState(newCount);
        if (conferenceState == conferenceState2) {
            return;
        }
        LOG.info("Conference state changed from " + conferenceState + " to " + conferenceState2, new Object[0]);
        this.conferenceStateChangedListeners.apply(new Consumer() {
            @Override
            public final void accept(Object obj) {
                TogetherStateServiceImpl.emitConferenceStateChanged$lambda$0(TogetherStateService.InConference.this, (Function1) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public static final void emitConferenceStateChanged$lambda$0(TogetherStateService.InConference newState, Function1 function1) {
        Intrinsics.checkNotNullParameter(newState, "$newState");
        function1.invoke(newState);
    }

    private final TogetherStateService.InConference toConferenceState(int i) {
        if (i == 0) {
            return TogetherStateService.InConference.No;
        }
        return TogetherStateService.InConference.Yes;
    }
}
