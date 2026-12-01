package cz.acrobits.softphone.browser.ipc.capability;

import cz.acrobits.app.Application;
import cz.acrobits.softphone.browser.ipc.mediator.IPCCapability;
import cz.acrobits.softphone.call.TogetherStateService;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B%\u0012\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u000e\b\u0002\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0006J\b\u0010\u000e\u001a\u00020\u0004H\u0016J\b\u0010\u000f\u001a\u00020\u0004H\u0016R\u0014\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001e\u0010\t\u001a\u00020\b2\u0006\u0010\u0007\u001a\u00020\b@BX\u0086\u000e¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;", "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;", "conferenceJoined", "Lkotlin/Function0;", "", "conferenceLeft", "(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;)V", "<set-?>", "", "inConference", "getInConference", "()Z", "togetherStateService", "Lcz/acrobits/softphone/call/TogetherStateService;", "onJoiningConference", "onLeavingConference", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DefaultConferencingCapability implements IPCCapability.Conferencing {
    private final Function0<Unit> conferenceJoined;
    private final Function0<Unit> conferenceLeft;
    private boolean inConference;
    private final TogetherStateService togetherStateService;

    /* JADX WARN: Multi-variable type inference failed */
    public DefaultConferencingCapability() {
        this(null, 0 == true ? 1 : 0, 3, 0 == true ? 1 : 0);
    }

    public DefaultConferencingCapability(Function0<Unit> conferenceJoined, Function0<Unit> conferenceLeft) {
        Intrinsics.checkNotNullParameter(conferenceJoined, "conferenceJoined");
        Intrinsics.checkNotNullParameter(conferenceLeft, "conferenceLeft");
        this.conferenceJoined = conferenceJoined;
        this.conferenceLeft = conferenceLeft;
        Application.Service service = Application.getService(TogetherStateService.class);
        Intrinsics.checkNotNullExpressionValue(service, "getService(TogetherStateService::class.java)");
        this.togetherStateService = (TogetherStateService) service;
    }

    public DefaultConferencingCapability(AnonymousClass1 anonymousClass1, AnonymousClass2 anonymousClass2, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this((i & 1) != 0 ? new Function0<Unit>() {
            public final void invoke2() {
            }

            @Override
            public Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }
        } : anonymousClass1, (i & 2) != 0 ? new Function0<Unit>() {
            public final void invoke2() {
            }

            @Override
            public Unit invoke() {
                invoke2();
                return Unit.INSTANCE;
            }
        } : anonymousClass2);
    }

    public final boolean getInConference() {
        return this.inConference;
    }

    @Override
    public void onJoiningConference() {
        if (this.inConference) {
            return;
        }
        this.inConference = true;
        this.conferenceJoined.invoke();
        this.togetherStateService.notifyConferenceStarted();
    }

    @Override
    public void onLeavingConference() {
        if (this.inConference) {
            this.inConference = false;
            this.conferenceLeft.invoke();
            this.togetherStateService.notifyConferenceEnded();
        }
    }
}
