package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.RelativeLayout;
import androidx.core.graphics.drawable.DrawableCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.compat.ViewCompat;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeInfoViewBinding;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\b\u0010\u000f\u001a\u00020\u000bH\u0002J\u0010\u0010\u0010\u001a\u00020\f2\u0006\u0010\u0011\u001a\u00020\u0007H\u0002J\u001a\u0010\u0012\u001a\u00020\f2\u0012\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\f0\nJ\u000e\u0010\u0013\u001a\u00020\f2\u0006\u0010\u0014\u001a\u00020\u000bR\u001a\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\f0\nX\u0082.¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeInfoView;", "Landroid/widget/RelativeLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "callback", "Lkotlin/Function1;", "", "", "chimeInfoViewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeInfoViewBinding;", "getMainText", "setBackgroundTint", "color", "setCallback", "setMainText", InputWidget.Type.TEXT, "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeInfoView extends RelativeLayout {
    private Function1<? super String, Unit> callback;
    private final ChimeInfoViewBinding chimeInfoViewBinding;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeInfoView(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeInfoView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeInfoView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeInfoViewBinding inflate = ChimeInfoViewBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.chimeInfoViewBinding = inflate;
        setBackground(AndroidUtil.getDrawable(R.drawable.chime_edit_text_bg));
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.ChimeInfoView);
        Intrinsics.checkNotNullExpressionValue(obtainStyledAttributes, "context.obtainStyledAttr….styleable.ChimeInfoView)");
        inflate.secondaryTextView.setText(ViewCompat.getText(context, obtainStyledAttributes, R.styleable.ChimeInfoView_secondaryText));
        Drawable drawable = obtainStyledAttributes.getDrawable(R.styleable.ChimeInfoView_infoIconDrawable);
        if (drawable != null) {
            DrawableCompat.setTint(drawable, AndroidUtil.getColor(R.color.white_color));
            inflate.iconView.setImageDrawable(drawable);
        }
        setBackgroundTint(obtainStyledAttributes.getColor(R.styleable.ChimeInfoView_infoViewBgTint, AndroidUtil.getColor(R.color.chime_meeting_info_item_bg_color)));
        inflate.iconView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                ChimeInfoView._init_$lambda$0(ChimeInfoView.this, view);
            }
        });
    }

    public ChimeInfoView(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public static final void _init_$lambda$0(ChimeInfoView this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Function1<? super String, Unit> function1 = this$0.callback;
        if (function1 != null) {
            if (function1 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("callback");
                function1 = null;
            }
            function1.invoke(this$0.getMainText());
        }
    }

    private final void setBackgroundTint(int color) {
        DrawableCompat.setTint(getBackground(), color);
    }

    public final void setMainText(String text) {
        Intrinsics.checkNotNullParameter(text, "text");
        this.chimeInfoViewBinding.mainTextView.setText(text);
    }

    private final String getMainText() {
        return this.chimeInfoViewBinding.mainTextView.getText().toString();
    }

    public final void setCallback(Function1<? super String, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.callback = callback;
    }
}
