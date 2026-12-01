package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.controller.MeetingController;
import kotlin.Metadata;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeConversationFragment$onCreateView$1 extends FunctionReferenceImpl implements Function1<String, String> {
    ChimeConversationFragment$onCreateView$1(Object obj) {
        super(1, obj, MeetingController.class, "getAttendeeNameByUserId", "getAttendeeNameByUserId(Ljava/lang/String;)Ljava/lang/String;", 0);
    }

    @Override
    public final String invoke(String p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        return ((MeetingController) this.receiver).getAttendeeNameByUserId(p0);
    }
}
