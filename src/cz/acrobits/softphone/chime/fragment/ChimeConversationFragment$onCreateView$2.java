package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.controller.ChatMessages;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class ChimeConversationFragment$onCreateView$2 extends FunctionReferenceImpl implements Function1<ChatMessages, Unit> {
    ChimeConversationFragment$onCreateView$2(Object obj) {
        super(1, obj, ChimeConversationFragment.class, "onLoadMessagesResponse", "onLoadMessagesResponse(Lcz/acrobits/softphone/chime/controller/ChatMessages;)V", 0);
    }

    @Override
    public Unit invoke(ChatMessages chatMessages) {
        invoke2(chatMessages);
        return Unit.INSTANCE;
    }

    public final void invoke2(ChatMessages p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((ChimeConversationFragment) this.receiver).onLoadMessagesResponse(p0);
    }
}
