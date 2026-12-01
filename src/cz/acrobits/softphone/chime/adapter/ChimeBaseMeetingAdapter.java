package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.text.format.DateFormat;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.exifinterface.media.ExifInterface;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.gui.softphone.databinding.ChimeItemProgressBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseAdapter;
import java.text.SimpleDateFormat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.List;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;

@Metadata(d1 = {"\u0000d\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010!\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0010\u001e\n\u0002\b\u0003\b&\u0018\u0000 '*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u00020\u00030\u0002:\u0002'(B\u001f\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\b\b\u0002\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\u0018\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00032\u0006\u0010\u0016\u001a\u00020\u0017H&J\u0006\u0010\u0018\u001a\u00020\u0014J\u0018\u0010\u0019\u001a\u00020\u00032\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u0017H&J\u0010\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001a\u001a\u00020\u001bH\u0002J\b\u0010\u001f\u001a\u00020\u0017H\u0016J\b\u0010 \u001a\u00020!H\u0016J\u0010\u0010\"\u001a\u00020!2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010#\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00032\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010$\u001a\u00020\u00032\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u0017H\u0016J\u0014\u0010%\u001a\u00020\u00142\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00000&R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\fX\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u001a\u0010\u000f\u001a\b\u0012\u0004\u0012\u00028\u00000\u0010X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006)"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;", ExifInterface.GPS_DIRECTION_TRUE, "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;", "context", "Landroid/content/Context;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;", "dateFormat", "", "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;)V", "dateTimeFormat", "Ljava/text/SimpleDateFormat;", "getDateTimeFormat", "()Ljava/text/SimpleDateFormat;", "items", "", "getItems", "()Ljava/util/List;", "bindItemViewHolder", "", "holder", "position", "", "clearData", "createItemViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "createLoadingViewHolder", "Lcz/acrobits/softphone/chime/adapter/ProgressViewHolder;", "getSize", "isNextPageAvailable", "", "itemViewCondition", "onBindViewHolder", "onCreateViewHolder", "refreshData", "", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class ChimeBaseMeetingAdapter<T> extends ChimeBaseAdapter<ChimeBaseMeetingViewHolder> {
    public static final int VIEW_TYPE_COMMON_ITEM = 1;
    public static final int VIEW_TYPE_LOADING = 0;
    private final Context context;
    private final SimpleDateFormat dateTimeFormat;
    private final List<T> items;
    private final Listener listener;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\t\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseAdapter$Listener;", "onJoinMeetingClicked", "", "meetingId", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener extends ChimeBaseAdapter.Listener {
        void onJoinMeetingClicked(long meetingId);
    }

    public abstract void bindItemViewHolder(ChimeBaseMeetingViewHolder holder, int position);

    public abstract ChimeBaseMeetingViewHolder createItemViewHolder(ViewGroup parent, int viewType);

    public ChimeBaseMeetingAdapter(Context context, Listener listener, String str, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, listener, (i & 4) != 0 ? "dd MMM - %s" : str);
    }

    public ChimeBaseMeetingAdapter(Context context, Listener listener, String dateFormat) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(listener, "listener");
        Intrinsics.checkNotNullParameter(dateFormat, "dateFormat");
        this.context = context;
        this.listener = listener;
        this.items = new ArrayList();
        String str = DateFormat.is24HourFormat(context) ? "kk:mm" : "hh:mm a";
        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
        String format = String.format(dateFormat, Arrays.copyOf(new Object[]{str}, 1));
        Intrinsics.checkNotNullExpressionValue(format, "format(format, *args)");
        this.dateTimeFormat = new SimpleDateFormat(format, Locale.getDefault());
    }

    protected final SimpleDateFormat getDateTimeFormat() {
        return this.dateTimeFormat;
    }

    protected final List<T> getItems() {
        return this.items;
    }

    @Override
    public ChimeBaseMeetingViewHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        boolean z = viewType == 0;
        if (z) {
            return createLoadingViewHolder(parent);
        }
        if (z) {
            throw new NoWhenBranchMatchedException();
        }
        return createItemViewHolder(parent, viewType);
    }

    @Override
    public void onBindViewHolder(ChimeBaseMeetingViewHolder holder, int position) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        if (holder instanceof ProgressViewHolder) {
            return;
        }
        bindItemViewHolder(holder, position);
    }

    public final void refreshData(Collection<? extends T> items) {
        Intrinsics.checkNotNullParameter(items, "items");
        List<T> list = this.items;
        list.clear();
        list.addAll(items);
        notifyDataSetChanged();
    }

    @Override
    public int getSize() {
        return this.items.size();
    }

    public final void clearData() {
        this.items.clear();
    }

    private final ProgressViewHolder createLoadingViewHolder(ViewGroup parent) {
        ChimeItemProgressBinding inflate = ChimeItemProgressBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new ProgressViewHolder(inflate);
    }

    @Override
    public boolean itemViewCondition(int position) {
        return position >= getSize();
    }

    @Override
    public boolean isNextPageAvailable() {
        return this.listener.isNextPageAvailable();
    }
}
