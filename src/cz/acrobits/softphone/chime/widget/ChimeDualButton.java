package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.compat.ViewCompat;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeDualButtonBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001:\u0001\u0012B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\r\u001a\u00020\u000e2\b\u0010\u000b\u001a\u0004\u0018\u00010\fJ\u0018\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u0010\u001a\u00020\u00072\u0006\u0010\u0011\u001a\u00020\u0007H\u0002R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u000b\u001a\u0004\u0018\u00010\fX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeDualButton;", "Landroid/widget/RelativeLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "chimeDualButtonBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeDualButtonBinding;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;", "setListener", "", "updateButtonBackground", "bgTint", "strokeColor", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeDualButton extends RelativeLayout {
    private final ChimeDualButtonBinding chimeDualButtonBinding;
    private Listener listener;

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeDualButton$Listener;", "", "onLeftButtonClicked", "", "onRightButtonClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onLeftButtonClicked();

        void onRightButtonClicked();
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeDualButton(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeDualButton(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeDualButton(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeDualButtonBinding inflate = ChimeDualButtonBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.chimeDualButtonBinding = inflate;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.ChimeDualButton);
        Intrinsics.checkNotNullExpressionValue(obtainStyledAttributes, "context.obtainStyledAttr…tyleable.ChimeDualButton)");
        boolean z = obtainStyledAttributes.getBoolean(R.styleable.ChimeDualButton_textAlignRight, true);
        int id = (z ? inflate.rightButton : inflate.leftButton).getId();
        MaterialButton materialButton = z ? inflate.leftButton : inflate.rightButton;
        Intrinsics.checkNotNullExpressionValue(materialButton, "if(alignTextRight) chime…ButtonBinding.rightButton");
        materialButton.setIcon(AndroidUtil.getDrawable(R.drawable.ic_meeting_share));
        ViewGroup.LayoutParams layoutParams = materialButton.getLayoutParams();
        Intrinsics.checkNotNull(layoutParams, "null cannot be cast to non-null type android.widget.RelativeLayout.LayoutParams");
        RelativeLayout.LayoutParams layoutParams2 = (RelativeLayout.LayoutParams) layoutParams;
        layoutParams2.addRule(6, id);
        layoutParams2.addRule(8, id);
        materialButton.setLayoutParams(layoutParams2);
        CharSequence text = ViewCompat.getText(context, obtainStyledAttributes, R.styleable.ChimeDualButton_buttonText);
        int dimension = AndroidUtil.getDimension(R.dimen.chime_meeting_dual_btn_margin);
        MaterialButton materialButton2 = z ? inflate.rightButton : inflate.leftButton;
        Intrinsics.checkNotNullExpressionValue(materialButton2, "if(alignTextRight) chime…lButtonBinding.leftButton");
        materialButton2.setPadding(dimension, dimension, dimension, dimension);
        materialButton2.setText(text);
        updateButtonBackground(obtainStyledAttributes.getColor(R.styleable.ChimeDualButton_buttonBackgroundTint, -1), obtainStyledAttributes.getColor(R.styleable.ChimeDualButton_buttonStrokeColor, -1));
        float dimension2 = obtainStyledAttributes.getDimension(R.styleable.ChimeDualButton_buttonTextSize, -1.0f);
        if (!(dimension2 == -1.0f)) {
            inflate.rightButton.setTextSize(0, dimension2);
        }
        inflate.leftButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeDualButton._init_$lambda$0(ChimeDualButton.this, view);
            }
        });
        inflate.rightButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeDualButton._init_$lambda$1(ChimeDualButton.this, view);
            }
        });
        obtainStyledAttributes.recycle();
    }

    public ChimeDualButton(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public static final void _init_$lambda$0(ChimeDualButton this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Listener listener = this$0.listener;
        if (listener != null) {
            listener.onLeftButtonClicked();
        }
    }

    public static final void _init_$lambda$1(ChimeDualButton this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Listener listener = this$0.listener;
        if (listener != null) {
            listener.onRightButtonClicked();
        }
    }

    private final void updateButtonBackground(int bgTint, int strokeColor) {
        if (bgTint != -1) {
            ColorStateList valueOf = ColorStateList.valueOf(bgTint);
            Intrinsics.checkNotNullExpressionValue(valueOf, "valueOf(bgTint)");
            this.chimeDualButtonBinding.rightButton.setBackgroundTintList(valueOf);
            this.chimeDualButtonBinding.leftButton.setBackgroundTintList(valueOf);
        }
        if (strokeColor != -1) {
            ColorStateList valueOf2 = ColorStateList.valueOf(strokeColor);
            Intrinsics.checkNotNullExpressionValue(valueOf2, "valueOf(strokeColor)");
            this.chimeDualButtonBinding.rightButton.setStrokeColor(valueOf2);
            this.chimeDualButtonBinding.leftButton.setStrokeColor(valueOf2);
        }
    }

    public final void setListener(Listener listener) {
        this.listener = listener;
    }
}
