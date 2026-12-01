package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import java.util.Collection;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingScheduleFragment$onCreateView$1 extends FunctionReferenceImpl implements Function1<Collection<? extends ChimeMeetingRoom>, Unit> {
    MeetingScheduleFragment$onCreateView$1(Object obj) {
        super(1, obj, ListItemPickerDialog.class, "refreshList", "refreshList(Ljava/util/Collection;)V", 0);
    }

    @Override
    public Unit invoke(Collection<? extends ChimeMeetingRoom> collection) {
        invoke2((Collection<ChimeMeetingRoom>) collection);
        return Unit.INSTANCE;
    }

    public final void invoke2(Collection<ChimeMeetingRoom> p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ListItemPickerDialog) this.receiver).refreshList(p0);
    }
}
