package cz.acrobits.softphone.chime.handler;

import cz.acrobits.ali.Json;
import kotlin.Metadata;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ModeratorControlsHandler$unAssignModerator$1 extends FunctionReferenceImpl implements Function2<String[], String, Json.Array> {
    ModeratorControlsHandler$unAssignModerator$1(Object obj) {
        super(2, obj, ModeratorControlsHandler.class, "removeModerator", "removeModerator([Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json$Array;", 0);
    }

    @Override
    public final Json.Array invoke(String[] p0, String p1) {
        Json.Array removeModerator;
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p1, "p1");
        removeModerator = ((ModeratorControlsHandler) this.receiver).removeModerator(p0, p1);
        return removeModerator;
    }
}
