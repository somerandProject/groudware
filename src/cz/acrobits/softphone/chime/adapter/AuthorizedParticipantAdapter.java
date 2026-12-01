package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.databinding.MeetingAuthorizedParticipantBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u0018\u0010\f\u001a\u00020\t2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u000bH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/AuthorizedParticipantAdapter;", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;", "", "context", "Landroid/content/Context;", "(Landroid/content/Context;)V", "bindItemViewHolder", "", "holder", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;", "position", "", "createItemViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AuthorizedParticipantAdapter extends BaseModeratorAdapter<String> {
    private final Context context;

    public AuthorizedParticipantAdapter(Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
    }

    @Override
    public BaseModeratorViewHolder createItemViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        MeetingAuthorizedParticipantBinding inflate = MeetingAuthorizedParticipantBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new BaseModeratorViewHolder(inflate);
    }

    @Override
    public void bindItemViewHolder(BaseModeratorViewHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        ViewBinding viewBinding = holder.getViewBinding();
        Intrinsics.checkNotNull(viewBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.MeetingAuthorizedParticipantBinding");
        ((MeetingAuthorizedParticipantBinding) viewBinding).participantView.setText(getItems().get(position));
    }
}
