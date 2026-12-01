package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.softphone.chime.controller.ChimeChatStorage;
import cz.acrobits.softphone.chime.data.ChimeChatMessage;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function4;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeConversationFragmentPresenter$getRecentMessages$1 extends FunctionReferenceImpl implements Function4<ChimeChatMessage[], String, String, Boolean, Unit> {
    ChimeConversationFragmentPresenter$getRecentMessages$1(Object obj) {
        super(4, obj, ChimeChatStorage.class, "onGetMessagesResponse", "onGetMessagesResponse([Lcz/acrobits/softphone/chime/data/ChimeChatMessage;Ljava/lang/String;Ljava/lang/String;Z)V", 0);
    }

    @Override
    public Unit invoke(ChimeChatMessage[] chimeChatMessageArr, String str, String str2, Boolean bool) {
        invoke(chimeChatMessageArr, str, str2, bool.booleanValue());
        return Unit.INSTANCE;
    }

    public final void invoke(ChimeChatMessage[] p0, String p1, String p2, boolean z) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        Intrinsics.checkNotNullParameter(p1, "p1");
        Intrinsics.checkNotNullParameter(p2, "p2");
        ((ChimeChatStorage) this.receiver).onGetMessagesResponse(p0, p1, p2, z);
    }
}
