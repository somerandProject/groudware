package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.recyclerview.widget.RecyclerView;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeCalendarSignInItemBinding;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.mvxview.ChimeSettingsFragmentViewMvx;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u001e\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B!\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0012\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006¢\u0006\u0002\u0010\tJ\b\u0010\f\u001a\u00020\rH\u0016J\u0018\u0010\u000e\u001a\u00020\b2\u0006\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\rH\u0016J\u0018\u0010\u0011\u001a\u00020\u00022\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\rH\u0016J\u0014\u0010\u0015\u001a\u00020\b2\f\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00070\u0017R\u001a\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\u00070\u000bX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/CalendarsSignInAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcz/acrobits/softphone/chime/adapter/CalendarSignInItemHolder;", "context", "Landroid/content/Context;", "callback", "Lkotlin/Function1;", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V", "items", "", "getItemCount", "", "onBindViewHolder", "holder", "position", "onCreateViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "refreshData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class CalendarsSignInAdapter extends RecyclerView.Adapter<CalendarSignInItemHolder> {
    private final Function1<ChimeSettingsFragmentViewMvx.CalendarSingInData, Unit> callback;
    private final Context context;
    private final List<ChimeSettingsFragmentViewMvx.CalendarSingInData> items;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[CalendarType.values().length];
            try {
                iArr[CalendarType.GOOGLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CalendarType.OFFICE_365.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[CalendarType.NONE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public CalendarsSignInAdapter(Context context, Function1<? super ChimeSettingsFragmentViewMvx.CalendarSingInData, Unit> callback) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.context = context;
        this.callback = callback;
        this.items = new ArrayList();
    }

    @Override
    public int getItemCount() {
        return this.items.size();
    }

    @Override
    public CalendarSignInItemHolder onCreateViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        ChimeCalendarSignInItemBinding inflate = ChimeCalendarSignInItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        final CalendarSignInItemHolder calendarSignInItemHolder = new CalendarSignInItemHolder(inflate);
        calendarSignInItemHolder.getBinding().getRoot().setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CalendarsSignInAdapter.onCreateViewHolder$lambda$0(CalendarsSignInAdapter.this, calendarSignInItemHolder, view);
            }
        });
        return calendarSignInItemHolder;
    }

    public static final void onCreateViewHolder$lambda$0(CalendarsSignInAdapter this$0, CalendarSignInItemHolder holder, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(holder, "$holder");
        this$0.callback.invoke(this$0.items.get(holder.getAdapterPosition()));
    }

    @Override
    public void onBindViewHolder(CalendarSignInItemHolder holder, int position) {
        String string;
        Intrinsics.checkNotNullParameter(holder, "holder");
        ChimeSettingsFragmentViewMvx.CalendarSingInData calendarSingInData = this.items.get(position);
        int i = WhenMappings.$EnumSwitchMapping$0[calendarSingInData.getCalendarType().ordinal()];
        if (i == 1) {
            holder.getBinding().signInLogo.setImageResource(R.drawable.ic_google_logo);
        } else if (i == 2) {
            holder.getBinding().signInLogo.setImageResource(R.drawable.ic_ms_logo);
        }
        TextView textView = holder.getBinding().signInText;
        if (calendarSingInData.getIsSignedIn()) {
            string = AndroidUtil.getResources().getString(R.string.chime_calendar_sign_out);
        } else {
            string = AndroidUtil.getResources().getString(R.string.chime_calendar_sign_in);
        }
        textView.setText(string);
    }

    public final void refreshData(Collection<ChimeSettingsFragmentViewMvx.CalendarSingInData> data) {
        Intrinsics.checkNotNullParameter(data, "data");
        List<ChimeSettingsFragmentViewMvx.CalendarSingInData> list = this.items;
        list.clear();
        ArrayList arrayList = new ArrayList();
        for (Object obj : data) {
            ChimeSettingsFragmentViewMvx.CalendarSingInData calendarSingInData = (ChimeSettingsFragmentViewMvx.CalendarSingInData) obj;
            if (!(calendarSingInData.getCalendarType() == CalendarType.GOOGLE && calendarSingInData.getIsSignedIn())) {
                arrayList.add(obj);
            }
        }
        list.addAll(arrayList);
        notifyDataSetChanged();
    }
}
