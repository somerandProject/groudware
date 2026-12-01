package cz.acrobits.softphone.chime.adapter;

import androidx.recyclerview.widget.RecyclerView;
import cz.acrobits.gui.softphone.databinding.ChimeCalendarSignInItemBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/CalendarSignInItemHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "viewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeCalendarSignInItemBinding;", "(Lcz/acrobits/gui/softphone/databinding/ChimeCalendarSignInItemBinding;)V", "binding", "getBinding", "()Lcz/acrobits/gui/softphone/databinding/ChimeCalendarSignInItemBinding;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class CalendarSignInItemHolder extends RecyclerView.ViewHolder {
    private final ChimeCalendarSignInItemBinding binding;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CalendarSignInItemHolder(ChimeCalendarSignInItemBinding viewBinding) {
        super(viewBinding.getRoot());
        Intrinsics.checkNotNullParameter(viewBinding, "viewBinding");
        this.binding = viewBinding;
    }

    public final ChimeCalendarSignInItemBinding getBinding() {
        return this.binding;
    }
}
