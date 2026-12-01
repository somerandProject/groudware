package cz.acrobits.softphone.chime;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingActivity$onCreate$11 extends FunctionReferenceImpl implements Function1<Boolean, Unit> {
    MeetingActivity$onCreate$11(Object obj) {
        super(1, obj, MeetingActivity.class, "enableVoiceFocusMenu", "enableVoiceFocusMenu(Z)V", 0);
    }

    @Override
    public Unit invoke(Boolean bool) {
        invoke(bool.booleanValue());
        return Unit.INSTANCE;
    }

    public final void invoke(boolean z) {
        ((MeetingActivity) this.receiver).enableVoiceFocusMenu(z);
    }
}
