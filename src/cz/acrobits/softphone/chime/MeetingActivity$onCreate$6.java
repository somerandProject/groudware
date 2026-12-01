package cz.acrobits.softphone.chime;

import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingActivity$onCreate$6 extends FunctionReferenceImpl implements Function1<AttendeesUpdateInfo, Unit> {
    MeetingActivity$onCreate$6(Object obj) {
        super(1, obj, MeetingActivity.class, "updateAttendeesDisplay", "updateAttendeesDisplay(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V", 0);
    }

    @Override
    public Unit invoke(AttendeesUpdateInfo attendeesUpdateInfo) {
        invoke2(attendeesUpdateInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(AttendeesUpdateInfo p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MeetingActivity) this.receiver).updateAttendeesDisplay(p0);
    }
}
