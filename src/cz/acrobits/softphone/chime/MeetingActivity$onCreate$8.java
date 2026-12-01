package cz.acrobits.softphone.chime;

import cz.acrobits.softphone.chime.data.AudioFocusInfo;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingActivity$onCreate$8 extends FunctionReferenceImpl implements Function1<AudioFocusInfo, Unit> {
    MeetingActivity$onCreate$8(Object obj) {
        super(1, obj, MeetingActivity.class, "updateAudioFocusDisplay", "updateAudioFocusDisplay(Lcz/acrobits/softphone/chime/data/AudioFocusInfo;)V", 0);
    }

    @Override
    public Unit invoke(AudioFocusInfo audioFocusInfo) {
        invoke2(audioFocusInfo);
        return Unit.INSTANCE;
    }

    public final void invoke2(AudioFocusInfo p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MeetingActivity) this.receiver).updateAudioFocusDisplay(p0);
    }
}
