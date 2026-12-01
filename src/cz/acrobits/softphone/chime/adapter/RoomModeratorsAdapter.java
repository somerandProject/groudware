package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.gui.softphone.databinding.RoomModeratorItemBinding;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.softphone.chime.data.ChimeMeetingModerator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0014B\u001f\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0018\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fH\u0016J\u0018\u0010\u0010\u001a\u00020\r2\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000fH\u0016R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter;", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;", "Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;", "context", "Landroid/content/Context;", ContactKeyword.CLOUD_USER_NAME, "", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;", "(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;)V", "bindItemViewHolder", "", "holder", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;", "position", "", "createItemViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RoomModeratorsAdapter extends BaseModeratorAdapter<ChimeMeetingModerator> {
    private final String cloudUsername;
    private final Context context;
    private final Listener listener;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/RoomModeratorsAdapter$Listener;", "", "onRemoveModerator", "", "userId", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onRemoveModerator(String userId);
    }

    public RoomModeratorsAdapter(Context context, String str, Listener listener) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.context = context;
        this.cloudUsername = str;
        this.listener = listener;
    }

    @Override
    public BaseModeratorViewHolder createItemViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        RoomModeratorItemBinding inflate = RoomModeratorItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new BaseModeratorViewHolder(inflate);
    }

    @Override
    public void bindItemViewHolder(BaseModeratorViewHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        final ChimeMeetingModerator chimeMeetingModerator = getItems().get(position);
        ViewBinding viewBinding = holder.getViewBinding();
        Intrinsics.checkNotNull(viewBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.RoomModeratorItemBinding");
        RoomModeratorItemBinding roomModeratorItemBinding = (RoomModeratorItemBinding) viewBinding;
        roomModeratorItemBinding.nameView.setText(chimeMeetingModerator.getDisplayName());
        roomModeratorItemBinding.removeModerator.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                RoomModeratorsAdapter.bindItemViewHolder$lambda$0(RoomModeratorsAdapter.this, chimeMeetingModerator, view);
            }
        });
        roomModeratorItemBinding.removeModerator.setVisibility(Intrinsics.areEqual(chimeMeetingModerator.getCloudUsername(), this.cloudUsername) ? 8 : 0);
    }

    public static final void bindItemViewHolder$lambda$0(RoomModeratorsAdapter this$0, ChimeMeetingModerator moderator, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(moderator, "$moderator");
        this$0.listener.onRemoveModerator(moderator.getId());
    }
}
