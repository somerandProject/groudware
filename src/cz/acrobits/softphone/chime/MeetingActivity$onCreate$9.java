package cz.acrobits.softphone.chime;

import cz.acrobits.softphone.chime.controller.RecordingInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingActivity$onCreate$9 extends FunctionReferenceImpl implements Function1<RecordingInfo, Unit> {
    MeetingActivity$onCreate$9(Object obj) {
        super(1, obj, MeetingActivity.class, "updateRecordingDisplay", "updateRecordingDisplay(Lcz/acrobits/softphone/chime/controller/RecordingInfo;)V", 0);
    }

    @Override
    public Unit invoke(RecordingInfo recordingInfo) {
        invoke2(recordingInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(RecordingInfo p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MeetingActivity) this.receiver).updateRecordingDisplay(p0);
    }
}
