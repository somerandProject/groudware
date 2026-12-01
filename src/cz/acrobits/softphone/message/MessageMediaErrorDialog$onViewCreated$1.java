package cz.acrobits.softphone.message;

import cz.acrobits.softphone.message.mvxview.MessageMediaPresenter;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;

@Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
class MessageMediaErrorDialog$onViewCreated$1 extends FunctionReferenceImpl implements Function1<List<? extends MessageMediaPresenter.MediaItemState>, Unit> {
    MessageMediaErrorDialog$onViewCreated$1(Object obj) {
        super(1, obj, MessageMediaErrorDialog.class, "onMediaItemsUpdate", "onMediaItemsUpdate(Ljava/util/List;)V", 0);
    }

    @Override
    public Unit invoke(List<? extends MessageMediaPresenter.MediaItemState> list) {
        invoke2((List<MessageMediaPresenter.MediaItemState>) list);
        return Unit.INSTANCE;
    }

    public final void invoke2(List<MessageMediaPresenter.MediaItemState> p0) {
        Intrinsics.checkNotNullParameter(p0, "p0");
        ((MessageMediaErrorDialog) this.receiver).onMediaItemsUpdate(p0);
    }
}
