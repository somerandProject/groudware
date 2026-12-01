package cz.acrobits.softphone.chime.adapter;

import android.widget.RelativeLayout;
import cz.acrobits.gui.softphone.databinding.ChimeConversationItemBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeConversationItemHolder;", "Lcz/acrobits/softphone/chime/adapter/ChimeConversationHolder;", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;", "(Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;)V", "conversationItemBinding", "getConversationItemBinding", "()Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeConversationItemHolder extends ChimeConversationHolder {
    private final ChimeConversationItemBinding conversationItemBinding;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public ChimeConversationItemHolder(ChimeConversationItemBinding viewBinding) {
        super(r0);
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        RelativeLayout root = viewBinding.getRoot();
        Intrinsics.checkNotNullExpressionValue(root, "viewBinding.root");
        this.conversationItemBinding = viewBinding;
    }

    public final ChimeConversationItemBinding getConversationItemBinding() {
        return this.conversationItemBinding;
    }
}
