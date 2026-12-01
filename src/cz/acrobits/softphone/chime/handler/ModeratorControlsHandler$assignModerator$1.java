package cz.acrobits.softphone.chime.handler;

import cz.acrobits.ali.Json;
import kotlin.Metadata;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ModeratorControlsHandler$assignModerator$1 extends FunctionReferenceImpl implements Function2<String[], String, Json.Array> {
    ModeratorControlsHandler$assignModerator$1(Object obj) {
        super(2, obj, ModeratorControlsHandler.class, "addModerator", "addModerator([Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json$Array;", 0);
    }

    @Override
    public final Json.Array invoke(String[] p0, String p1) {
        Json.Array addModerator;
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p1, "p1");
        addModerator = ((ModeratorControlsHandler) this.receiver).addModerator(p0, p1);
        return addModerator;
    }
}
