package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.data.RecordingStatus;
import cz.acrobits.softphone.chime.data.StatusInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingController$toggleRecording$2 extends FunctionReferenceImpl implements Function3<StatusInfo, RecordingStatus, String, Unit> {
    MeetingController$toggleRecording$2(Object obj) {
        super(3, obj, MeetingController.class, "onStartRecording", "onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V", 0);
    }

    @Override
    public Unit invoke(StatusInfo statusInfo, RecordingStatus recordingStatus, String str) {
        invoke2(statusInfo, recordingStatus, str);
        return Unit.INSTANCE;
    }

    public final void invoke2(StatusInfo p0, RecordingStatus p1, String p2) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p1, "p1");
        Intrinsics.checkNotNullParameter(p2, "p2");
        ((MeetingController) this.receiver).onStartRecording(p0, p1, p2);
    }
}
