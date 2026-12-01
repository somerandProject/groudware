package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.data.StatusInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingController$toggleRecording$1 extends FunctionReferenceImpl implements Function1<StatusInfo, Unit> {
    MeetingController$toggleRecording$1(Object obj) {
        super(1, obj, MeetingController.class, "onStopRecording", "onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V", 0);
    }

    @Override
    public Unit invoke(StatusInfo statusInfo) {
        invoke2(statusInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(StatusInfo p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MeetingController) this.receiver).onStopRecording(p0);
    }
}
