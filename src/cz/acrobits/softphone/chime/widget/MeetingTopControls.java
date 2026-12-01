package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeMeetingTopControlsBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\t\n\u0002\u0010\u0011\n\u0002\b\u0005\u0018\u00002\u00020\u0001:\u0002&'B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\b\u0010\u0018\u001a\u00020\u0019H\u0002J\b\u0010\u001a\u001a\u00020\u0019H\u0002J\b\u0010\u001b\u001a\u00020\u0019H\u0002J\u0006\u0010\u001c\u001a\u00020\u0019J\u0006\u0010\u001d\u001a\u00020\u0019J\u0006\u0010\u001e\u001a\u00020\u0019J\u0006\u0010\u001f\u001a\u00020\u0019J+\u0010 \u001a\u00020\u00192\b\u0010!\u001a\u0004\u0018\u00010\u00122\u0012\u0010\"\u001a\n\u0012\u0006\b\u0001\u0012\u00020\u00120#\"\u00020\u0012H\u0002¢\u0006\u0002\u0010$J\u0006\u0010%\u001a\u00020\u0019R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u001c\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\r\u0010\u000e\"\u0004\b\u000f\u0010\u0010R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006("}, d2 = {"Lcz/acrobits/softphone/chime/widget/MeetingTopControls;", "Landroid/widget/FrameLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "currentSelected", "Lcz/acrobits/softphone/chime/widget/MeetingTopControls$SelectedView;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;", "getListener", "()Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;", "setListener", "(Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;)V", "meetingChatView", "Lcom/google/android/material/button/MaterialButton;", "meetingGridView", "meetingGroupView", "meetingSpeakerView", "topControlsBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingTopControlsBinding;", "onChatClicked", "", "onGridClicked", "onGroupClicked", "onSpeakerViewClicked", "updateChatIcon", "updateGridIcon", "updateGroupIcon", "updateIconsBackground", "btn", "args", "", "(Lcom/google/android/material/button/MaterialButton;[Lcom/google/android/material/button/MaterialButton;)V", "updateSpeakerIcon", "Listener", "SelectedView", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingTopControls extends FrameLayout {
    private SelectedView currentSelected;
    private Listener listener;
    private final MaterialButton meetingChatView;
    private final MaterialButton meetingGridView;
    private final MaterialButton meetingGroupView;
    private final MaterialButton meetingSpeakerView;
    private final ChimeMeetingTopControlsBinding topControlsBinding;

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&J\b\u0010\u0005\u001a\u00020\u0003H&J\b\u0010\u0006\u001a\u00020\u0003H&¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/widget/MeetingTopControls$Listener;", "", "onChatClicked", "", "onGridClicked", "onGroupClicked", "onSpeakerViewClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onChatClicked();

        void onGridClicked();

        void onGroupClicked();

        void onSpeakerViewClicked();
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0006\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/widget/MeetingTopControls$SelectedView;", "", "(Ljava/lang/String;I)V", "GROUP", "GRID", "SPEAKER", "CHAT", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum SelectedView {
        GROUP,
        GRID,
        SPEAKER,
        CHAT
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MeetingTopControls(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MeetingTopControls(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MeetingTopControls(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeMeetingTopControlsBinding inflate = ChimeMeetingTopControlsBinding.inflate(LayoutInflater.from(context), this, true);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this, true)");
        this.topControlsBinding = inflate;
        MaterialButton materialButton = inflate.groupButton;
        Intrinsics.checkNotNullExpressionValue(materialButton, "topControlsBinding.groupButton");
        this.meetingGroupView = materialButton;
        MaterialButton materialButton2 = inflate.gridButton;
        Intrinsics.checkNotNullExpressionValue(materialButton2, "topControlsBinding.gridButton");
        this.meetingGridView = materialButton2;
        MaterialButton materialButton3 = inflate.speakerViewButton;
        Intrinsics.checkNotNullExpressionValue(materialButton3, "topControlsBinding.speakerViewButton");
        this.meetingSpeakerView = materialButton3;
        MaterialButton materialButton4 = inflate.chatButton;
        Intrinsics.checkNotNullExpressionValue(materialButton4, "topControlsBinding.chatButton");
        this.meetingChatView = materialButton4;
        this.currentSelected = SelectedView.GRID;
        Drawable drawable = AndroidUtil.getDrawable(R.drawable.ic_meeting_group);
        Intrinsics.checkNotNull(drawable);
        materialButton.setIcon(drawable);
        Drawable drawable2 = AndroidUtil.getDrawable(R.drawable.ic_meeting_grid);
        Intrinsics.checkNotNull(drawable2);
        materialButton2.setIcon(drawable2);
        Drawable drawable3 = AndroidUtil.getDrawable(R.drawable.ic_speaker_view);
        Intrinsics.checkNotNull(drawable3);
        materialButton3.setIcon(drawable3);
        Drawable drawable4 = AndroidUtil.getDrawable(R.drawable.ic_meeting_chat);
        Intrinsics.checkNotNull(drawable4);
        materialButton4.setIcon(drawable4);
        updateIconsBackground(null, materialButton2, materialButton, materialButton3, materialButton4);
        materialButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingTopControls._init_$lambda$0(MeetingTopControls.this, view);
            }
        });
        materialButton2.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingTopControls._init_$lambda$1(MeetingTopControls.this, view);
            }
        });
        materialButton3.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingTopControls._init_$lambda$2(MeetingTopControls.this, view);
            }
        });
        materialButton4.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                MeetingTopControls._init_$lambda$3(MeetingTopControls.this, view);
            }
        });
    }

    public MeetingTopControls(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public final Listener getListener() {
        return this.listener;
    }

    public final void setListener(Listener listener) {
        this.listener = listener;
    }

    public static final void _init_$lambda$0(MeetingTopControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onGroupClicked();
    }

    public static final void _init_$lambda$1(MeetingTopControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onGridClicked();
    }

    public static final void _init_$lambda$2(MeetingTopControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onSpeakerViewClicked();
    }

    public static final void _init_$lambda$3(MeetingTopControls this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.onChatClicked();
    }

    public final void updateGridIcon() {
        this.currentSelected = SelectedView.GRID;
        updateIconsBackground(this.meetingGridView, this.meetingGroupView, this.meetingSpeakerView, this.meetingChatView);
    }

    public final void updateSpeakerIcon() {
        this.currentSelected = SelectedView.SPEAKER;
        updateIconsBackground(this.meetingSpeakerView, this.meetingGroupView, this.meetingGridView, this.meetingChatView);
    }

    public final void updateGroupIcon() {
        this.currentSelected = SelectedView.GROUP;
        updateIconsBackground(this.meetingGroupView, this.meetingSpeakerView, this.meetingGridView, this.meetingChatView);
    }

    public final void updateChatIcon() {
        this.currentSelected = SelectedView.CHAT;
        updateIconsBackground(this.meetingChatView, this.meetingSpeakerView, this.meetingGridView, this.meetingGroupView);
    }

    private final void onGroupClicked() {
        Listener listener;
        if (this.currentSelected == SelectedView.GROUP || (listener = this.listener) == null) {
            return;
        }
        listener.onGroupClicked();
    }

    private final void onGridClicked() {
        if (this.currentSelected != SelectedView.GRID) {
            updateGridIcon();
            Listener listener = this.listener;
            if (listener != null) {
                listener.onGridClicked();
            }
        }
    }

    public final void onSpeakerViewClicked() {
        if (this.currentSelected != SelectedView.SPEAKER) {
            updateSpeakerIcon();
            Listener listener = this.listener;
            if (listener != null) {
                listener.onSpeakerViewClicked();
            }
        }
    }

    private final void onChatClicked() {
        Listener listener;
        if (this.currentSelected == SelectedView.CHAT || (listener = this.listener) == null) {
            return;
        }
        listener.onChatClicked();
    }

    private final void updateIconsBackground(MaterialButton btn, MaterialButton... args) {
        for (MaterialButton materialButton : args) {
            materialButton.setBackgroundTintList(ColorStateList.valueOf(0));
            materialButton.setStateListAnimator(null);
        }
        if (btn == null) {
            return;
        }
        btn.setBackgroundTintList(ColorStateList.valueOf(AndroidUtil.getColor(R.color.chime_meeting_top_btn_selected_color)));
    }
}
