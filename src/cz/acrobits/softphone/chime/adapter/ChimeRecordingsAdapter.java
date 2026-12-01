package cz.acrobits.softphone.chime.adapter;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import com.google.android.material.progressindicator.CircularProgressIndicator;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeRecordingItemBinding;
import cz.acrobits.softphone.chime.adapter.ChimeBaseMeetingAdapter;
import cz.acrobits.softphone.chime.data.ChimeRecording;
import cz.acrobits.softphone.chime.data.DownloadState;
import cz.acrobits.softphone.chime.data.RecordingState;
import java.text.SimpleDateFormat;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001&BK\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0018\u0010\u0007\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\b\u0012\u0012\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\r0\f\u0012\u0006\u0010\u000e\u001a\u00020\t¢\u0006\u0002\u0010\u000fJ\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\rH\u0016J\u0018\u0010\u0017\u001a\u00020\u00152\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\rH\u0016J\u0018\u0010\u001b\u001a\u00020\u00132\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0018\u0010 \u001a\u00020\u00132\u0006\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020$H\u0002J\u0018\u0010%\u001a\u00020\u00132\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\nH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\r0\fX\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\u0007\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006'"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;", "Lcz/acrobits/softphone/chime/data/ChimeRecording;", "context", "Landroid/content/Context;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;", "getDownloadState", "Lkotlin/Function2;", "", "Lcz/acrobits/softphone/chime/data/DownloadState;", "getDownloadProgress", "Lkotlin/Function1;", "", "dateFormat", "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;Ljava/lang/String;)V", "expiryDateFormat", "Ljava/text/SimpleDateFormat;", "bindItemViewHolder", "", "holder", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;", "position", "createItemViewHolder", "parent", "Landroid/view/ViewGroup;", "viewType", "updateRecordState", "binding", "Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;", "state", "Lcz/acrobits/softphone/chime/data/RecordingState;", "updateViewVisibility", "view", "Landroid/view/View;", "visible", "", "updateViewsVisibility", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeRecordingsAdapter extends ChimeBaseMeetingAdapter<ChimeRecording> {
    private final Context context;
    private final SimpleDateFormat expiryDateFormat;
    private final Function1<String, Integer> getDownloadProgress;
    private final Function2<String, String, DownloadState> getDownloadState;
    private final Listener listener;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&J\u0018\u0010\u0007\u001a\u00020\u00032\u0006\u0010\b\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0005H&¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;", "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;", "onDownloadRecordingClicked", "", "url", "", "filename", "onPlayRecordingClicked", "title", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener extends ChimeBaseMeetingAdapter.Listener {
        void onDownloadRecordingClicked(String url, String filename);

        void onPlayRecordingClicked(String title, String filename);
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[RecordingState.values().length];
            try {
                iArr[RecordingState.Processing.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[RecordingState.Started.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[RecordingState.Starting.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[RecordingState.Error.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[RecordingState.Unknown.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public ChimeRecordingsAdapter(Context context, Listener listener, Function2<? super String, ? super String, ? extends DownloadState> getDownloadState, Function1<? super String, Integer> getDownloadProgress, String dateFormat) {
        super(context, listener, dateFormat);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(listener, "listener");
        Intrinsics.checkNotNullParameter(getDownloadState, "getDownloadState");
        Intrinsics.checkNotNullParameter(getDownloadProgress, "getDownloadProgress");
        Intrinsics.checkNotNullParameter(dateFormat, "dateFormat");
        this.context = context;
        this.listener = listener;
        this.getDownloadState = getDownloadState;
        this.getDownloadProgress = getDownloadProgress;
        this.expiryDateFormat = new SimpleDateFormat("dd MMM - HH:mm", Locale.getDefault());
    }

    @Override
    public ChimeBaseMeetingViewHolder createItemViewHolder(ViewGroup parent, int viewType) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        ChimeRecordingItemBinding inflate = ChimeRecordingItemBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new ChimeBaseMeetingViewHolder(inflate);
    }

    @Override
    public void bindItemViewHolder(ChimeBaseMeetingViewHolder holder, int position) {
        String str;
        Intrinsics.checkNotNullParameter(holder, "holder");
        final ChimeRecording chimeRecording = getItems().get(position);
        String meetingName = chimeRecording.getMeetingName();
        if (meetingName.length() == 0) {
            meetingName = String.valueOf(chimeRecording.getMeetingId());
        }
        ViewBinding viewBinding = holder.getViewBinding();
        Intrinsics.checkNotNull(viewBinding, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.ChimeRecordingItemBinding");
        ChimeRecordingItemBinding chimeRecordingItemBinding = (ChimeRecordingItemBinding) viewBinding;
        String format = getDateTimeFormat().format(chimeRecording.getCreatedAt().toDate());
        DownloadState invoke = this.getDownloadState.invoke(chimeRecording.getUrl(), chimeRecording.getFileName());
        chimeRecordingItemBinding.mainTextView.setText(meetingName);
        chimeRecordingItemBinding.expiryDateView.setText(this.context.getString(R.string.chime_meeting_recordings_expire_at_1, this.expiryDateFormat.format(chimeRecording.getExpiresAt().toDate())));
        TextView textView = chimeRecordingItemBinding.secondaryTextView;
        boolean z = invoke == DownloadState.NOT_STARTED;
        if (z) {
            str = format + this.context.getString(R.string.chime_meeting_recording_date_format_concat);
        } else if (!z) {
            str = format;
        } else {
            throw new NoWhenBranchMatchedException();
        }
        textView.setText(str);
        chimeRecordingItemBinding.playRecordingView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeRecordingsAdapter.bindItemViewHolder$lambda$0(ChimeRecordingsAdapter.this, chimeRecording, view);
            }
        });
        chimeRecordingItemBinding.downloadView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeRecordingsAdapter.bindItemViewHolder$lambda$1(ChimeRecordingsAdapter.this, chimeRecording, view);
            }
        });
        chimeRecordingItemBinding.downloadRecordingView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeRecordingsAdapter.bindItemViewHolder$lambda$2(ChimeRecordingsAdapter.this, chimeRecording, view);
            }
        });
        updateRecordState(chimeRecordingItemBinding, chimeRecording.getState());
        updateViewsVisibility(chimeRecordingItemBinding, invoke);
        if (invoke == DownloadState.DOWNLOADING) {
            chimeRecordingItemBinding.downloadProgress.setProgressCompat(this.getDownloadProgress.invoke(chimeRecording.getUrl()).intValue(), true);
        }
    }

    public static final void bindItemViewHolder$lambda$0(ChimeRecordingsAdapter this$0, ChimeRecording chimeRecording, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(chimeRecording, "$chimeRecording");
        this$0.listener.onPlayRecordingClicked(chimeRecording.getMeetingName(), chimeRecording.getFileName());
    }

    public static final void bindItemViewHolder$lambda$1(ChimeRecordingsAdapter this$0, ChimeRecording chimeRecording, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(chimeRecording, "$chimeRecording");
        this$0.listener.onDownloadRecordingClicked(chimeRecording.getUrl(), chimeRecording.getFileName());
    }

    public static final void bindItemViewHolder$lambda$2(ChimeRecordingsAdapter this$0, ChimeRecording chimeRecording, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(chimeRecording, "$chimeRecording");
        this$0.listener.onDownloadRecordingClicked(chimeRecording.getUrl(), chimeRecording.getFileName());
    }

    private final void updateViewsVisibility(ChimeRecordingItemBinding binding, DownloadState state) {
        TextView textView = binding.downloadView;
        Intrinsics.checkNotNullExpressionValue(textView, "binding.downloadView");
        updateViewVisibility(textView, state == DownloadState.NOT_STARTED);
        ImageView imageView = binding.downloadRecordingView;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.downloadRecordingView");
        updateViewVisibility(imageView, state == DownloadState.NOT_STARTED);
        CircularProgressIndicator circularProgressIndicator = binding.downloadProgress;
        Intrinsics.checkNotNullExpressionValue(circularProgressIndicator, "binding.downloadProgress");
        updateViewVisibility(circularProgressIndicator, state == DownloadState.DOWNLOADING);
        ImageView imageView2 = binding.playRecordingView;
        Intrinsics.checkNotNullExpressionValue(imageView2, "binding.playRecordingView");
        updateViewVisibility(imageView2, state == DownloadState.COMPLETE);
    }

    private final void updateViewVisibility(View view, boolean visible) {
        if (visible) {
            view.setVisibility(0);
        } else {
            if (visible) {
                return;
            }
            view.setVisibility(8);
        }
    }

    private final void updateRecordState(ChimeRecordingItemBinding binding, RecordingState state) {
        Drawable drawable = AndroidUtil.getDrawable(R.drawable.ic_file_recording_download);
        String string = AndroidUtil.getResources().getString(R.string.download);
        Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.download)");
        int color = AndroidUtil.getColor(R.color.chime_meeting_recording_download_color);
        int i = WhenMappings.$EnumSwitchMapping$0[state.ordinal()];
        boolean z = false;
        float f = 1.0f;
        if (i == 1 || i == 2 || i == 3) {
            f = 0.25f;
            string = AndroidUtil.getResources().getString(R.string.chime_meeting_recording_download_processing);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString…ding_download_processing)");
        } else if (i == 4 || i == 5) {
            drawable = AndroidUtil.getDrawable(R.drawable.ic_error_image);
            string = AndroidUtil.getResources().getString(R.string.error);
            Intrinsics.checkNotNullExpressionValue(string, "getResources().getString(R.string.error)");
            color = AndroidUtil.getColor(R.color.chime_meeting_recording_download_error_color);
        } else {
            z = true;
        }
        TextView textView = binding.downloadView;
        textView.setText(string);
        textView.setClickable(z);
        textView.setTextColor(color);
        ImageView imageView = binding.downloadRecordingView;
        imageView.setAlpha(f);
        imageView.setClickable(z);
        imageView.setImageDrawable(drawable);
    }
}
