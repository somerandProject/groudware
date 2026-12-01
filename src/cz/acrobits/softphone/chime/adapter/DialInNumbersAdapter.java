package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.DialInNumberItemBinding;
import cz.acrobits.softphone.chime.data.ChimePstnPhoneNumberInfo;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u0018\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0018\u0010\u000e\u001a\u00020\u000b2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\rH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/DialInNumbersAdapter;", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorAdapter;", "Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;", "context", "Landroid/content/Context;", "typeInfo", "", "(Landroid/content/Context;Z)V", "bindItemViewHolder", "", "holder", "Lcz/acrobits/softphone/chime/adapter/BaseModeratorViewHolder;", "position", "", "createItemViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class DialInNumbersAdapter extends BaseModeratorAdapter<ChimePstnPhoneNumberInfo> {
    private final Context context;
    private final boolean typeInfo;

    public DialInNumbersAdapter(Context context, boolean z) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this.typeInfo = z;
    }

    public DialInNumbersAdapter(Context context, boolean z, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i & 2) != 0 ? false : z);
    }

    @Override
    public BaseModeratorViewHolder createItemViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        DialInNumberItemBinding inflate = DialInNumberItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new BaseModeratorViewHolder(inflate);
    }

    @Override
    public void bindItemViewHolder(BaseModeratorViewHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        ChimePstnPhoneNumberInfo chimePstnPhoneNumberInfo = getItems().get(position);
        ViewBinding viewBinding = holder.getViewBinding();
        Intrinsics.checkNotNull(viewBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.DialInNumberItemBinding");
        DialInNumberItemBinding dialInNumberItemBinding = (DialInNumberItemBinding) viewBinding;
        dialInNumberItemBinding.numberView.setText(chimePstnPhoneNumberInfo.getPhoneNumber());
        dialInNumberItemBinding.descriptionView.setText(chimePstnPhoneNumberInfo.getDescription());
        if (this.typeInfo) {
            dialInNumberItemBinding.descriptionView.setVisibility(8);
            dialInNumberItemBinding.numberView.setTextAppearance(R.style.ChimeMeetingInfoItemTextStyle);
        }
    }
}
