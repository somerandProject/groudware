package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingController$initSession$3 extends FunctionReferenceImpl implements Function1<MediaDeviceType, Unit> {
    MeetingController$initSession$3(Object obj) {
        super(1, obj, MeetingController.class, "onMediaDeviceTypeChanged", "onMediaDeviceTypeChanged(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V", 0);
    }

    @Override
    public Unit invoke(MediaDeviceType mediaDeviceType) {
        invoke2(mediaDeviceType);
        return Unit.INSTANCE;
    }

    public final void invoke2(MediaDeviceType p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MeetingController) this.receiver).onMediaDeviceTypeChanged(p0);
    }
}
