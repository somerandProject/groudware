package cz.acrobits.softphone.chime.controller;

import cz.acrobits.ali.Json;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.utils.MessageType;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function5;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MeetingController$initSession$2 extends FunctionReferenceImpl implements Function5<MessageType, RosterAttendee, RosterAttendee, Json.Array, Json.Dict, Unit> {
    MeetingController$initSession$2(Object obj) {
        super(5, obj, MeetingController.class, "handleAction", "handleAction(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V", 0);
    }

    @Override
    public Unit invoke(MessageType messageType, RosterAttendee rosterAttendee, RosterAttendee rosterAttendee2, Json.Array array, Json.Dict dict) {
        invoke2(messageType, rosterAttendee, rosterAttendee2, array, dict);
        return Unit.INSTANCE;
    }

    public final void invoke2(MessageType p0, RosterAttendee rosterAttendee, RosterAttendee rosterAttendee2, Json.Array array, Json.Dict dict) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MeetingController) this.receiver).handleAction(p0, rosterAttendee, rosterAttendee2, array, dict);
    }
}
