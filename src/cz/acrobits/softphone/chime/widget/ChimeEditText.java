package cz.acrobits.softphone.chime.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.Editable;
import android.text.InputFilter;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import android.widget.RelativeLayout;
import androidx.core.graphics.drawable.DrawableCompat;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.compat.ViewCompat;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.gui.softphone.databinding.ChimeEditViewBinding;
import cz.acrobits.libsoftphone.internal.util.TextChangedListener;
import cz.acrobits.theme.Theme;
import kotlin.Metadata;
import kotlin.collections.ArraysKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0012\u0018\u00002\u00020\u0001:\u0001/B%\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\b\u0010\u0014\u001a\u00020\u0015H\u0002J\u0006\u0010\u0016\u001a\u00020\u0015J\u0006\u0010\u0017\u001a\u00020\u0015J\u0010\u0010\u0018\u001a\u00020\u00152\u0006\u0010\u0019\u001a\u00020\u000fH\u0002J\u0006\u0010\u001a\u001a\u00020\u000fJ\u0006\u0010\u001b\u001a\u00020\fJ\u0012\u0010\u001c\u001a\u00020\f2\b\u0010\u001d\u001a\u0004\u0018\u00010\u001eH\u0016J\u000e\u0010\u001f\u001a\u00020\u00152\u0006\u0010 \u001a\u00020\u0007J\u001a\u0010!\u001a\u00020\u00152\u0012\u0010\"\u001a\u000e\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u000f0\u0013J\u0010\u0010#\u001a\u00020\u00152\b\u0010\u0019\u001a\u0004\u0018\u00010\u000fJ\u000e\u0010$\u001a\u00020\u00152\u0006\u0010%\u001a\u00020\u0007J\u0010\u0010&\u001a\u00020\u00152\b\u0010'\u001a\u0004\u0018\u00010\u0011J\u000e\u0010(\u001a\u00020\u00152\u0006\u0010)\u001a\u00020\u0007J\u0010\u0010*\u001a\u00020\u00152\b\u0010\u0019\u001a\u0004\u0018\u00010\u000fJ\u0010\u0010+\u001a\u00020\u00152\u0006\u0010,\u001a\u00020\u0007H\u0016J\u000e\u0010-\u001a\u00020\u00152\u0006\u0010.\u001a\u00020\fR\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u000e\u001a\u0004\u0018\u00010\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u000f0\u0013X\u0082.¢\u0006\u0002\n\u0000¨\u00060"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeEditText;", "Landroid/widget/RelativeLayout;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyle", "", "(Landroid/content/Context;Landroid/util/AttributeSet;I)V", "chimeEditViewBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeEditViewBinding;", "disableChildrenTouchEvents", "", "isFormatting", "lastFormattedText", "", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;", "textFormatter", "Lkotlin/Function1;", "addEditTextChangedListener", "", InputWidget.CLEAR, "clearViewFocus", "formatText", InputWidget.Type.TEXT, "getText", "hasViewFocus", "onInterceptTouchEvent", "ev", "Landroid/view/MotionEvent;", "setBackgroundTint", "color", "setFormatter", "formatter", "setHint", "setInputType", "type", "setListener", "l", "setMaxLength", InputWidget.Attributes.MAX_LENGTH, "setText", "setTextAlignment", "textAlignment", "showIconView", "show", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeEditText extends RelativeLayout {
    private final ChimeEditViewBinding chimeEditViewBinding;
    private boolean disableChildrenTouchEvents;
    private boolean isFormatting;
    private String lastFormattedText;
    private Listener listener;
    private Function1<? super String, String> textFormatter;

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H\u0016J\u0010\u0010\b\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0016¨\u0006\t"}, d2 = {"Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;", "", "onChange", "", "editText", "Lcz/acrobits/softphone/chime/widget/ChimeEditText;", InputWidget.Type.TEXT, "", "onTextClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public static final class DefaultImpls {
            public static void onChange(Listener listener, ChimeEditText editText, String text) {
                Intrinsics.checkNotNullParameter(editText, "editText");
                Intrinsics.checkNotNullParameter(text, "text");
            }

            public static void onTextClicked(Listener listener, ChimeEditText editText) {
                Intrinsics.checkNotNullParameter(editText, "editText");
            }
        }

        void onChange(ChimeEditText editText, String text);

        void onTextClicked(ChimeEditText editText);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeEditText(Context context) {
        this(context, null, 0, 6, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public ChimeEditText(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 4, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ChimeEditText(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        Intrinsics.checkNotNullParameter(context, "context");
        ChimeEditViewBinding inflate = ChimeEditViewBinding.inflate(LayoutInflater.from(context), this);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(LayoutInflater.from(context), this)");
        this.chimeEditViewBinding = inflate;
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.ChimeEditText);
        Intrinsics.checkNotNullExpressionValue(obtainStyledAttributes, "context.obtainStyledAttr….styleable.ChimeEditText)");
        inflate.editText.setHint(ViewCompat.getText(context, obtainStyledAttributes, R.styleable.ChimeEditText_textHint));
        inflate.editText.setHintTextColor(obtainStyledAttributes.getColor(R.styleable.ChimeEditText_textHintColor, AndroidUtil.getColor(R.color.white_color)));
        inflate.editText.setTextColor(obtainStyledAttributes.getColor(R.styleable.ChimeEditText_textNormalColor, AndroidUtil.getColor(R.color.white_color)));
        boolean z = obtainStyledAttributes.getBoolean(R.styleable.ChimeEditText_isViewEnabled, true);
        boolean z2 = obtainStyledAttributes.getBoolean(R.styleable.ChimeEditText_isIconClickable, false);
        boolean z3 = obtainStyledAttributes.getBoolean(R.styleable.ChimeEditText_isSingleLine, false);
        setBackground(Theme.getDrawable("@chime_edit_text_bg"));
        Drawable drawable = obtainStyledAttributes.getDrawable(R.styleable.ChimeEditText_iconDrawable);
        if (drawable != null) {
            inflate.iconView.setVisibility(0);
            int color = obtainStyledAttributes.getColor(R.styleable.ChimeEditText_viewIconTint, -1);
            if (color != -1) {
                DrawableCompat.setTint(drawable, color);
            }
            inflate.iconView.setImageDrawable(drawable);
            if (z2) {
                inflate.iconView.setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        ChimeEditText._init_$lambda$0(ChimeEditText.this, view);
                    }
                });
            }
        }
        int color2 = obtainStyledAttributes.getColor(R.styleable.ChimeEditText_viewBgTint, -1);
        if (color2 != -1) {
            setBackgroundTint(color2);
        }
        if (!z) {
            if (!z2) {
                this.disableChildrenTouchEvents = true;
                setOnClickListener(new View.OnClickListener() {
                    @Override
                    public final void onClick(View view) {
                        ChimeEditText._init_$lambda$1(ChimeEditText.this, view);
                    }
                });
            }
            inflate.editText.setFocusable(false);
            inflate.editText.setFocusableInTouchMode(false);
            inflate.editText.setCursorVisible(false);
        } else {
            inflate.editText.setOnFocusChangeListener(new View.OnFocusChangeListener() {
                @Override
                public final void onFocusChange(View view, boolean z4) {
                    ChimeEditText._init_$lambda$2(ChimeEditText.this, view, z4);
                }
            });
            inflate.editText.setFocusable(true);
            inflate.editText.setFocusableInTouchMode(true);
            inflate.editText.setCursorVisible(true);
        }
        if (z3) {
            inflate.editText.setMaxLines(1);
            inflate.editText.setInputType(144);
        }
        addEditTextChangedListener();
        obtainStyledAttributes.recycle();
    }

    public ChimeEditText(Context context, AttributeSet attributeSet, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i2 & 2) != 0 ? null : attributeSet, (i2 & 4) != 0 ? 0 : i);
    }

    public static final void _init_$lambda$0(ChimeEditText this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Listener listener = this$0.listener;
        if (listener != null) {
            listener.onTextClicked(this$0);
        }
    }

    public static final void _init_$lambda$1(ChimeEditText this$0, View view) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Listener listener = this$0.listener;
        if (listener != null) {
            listener.onTextClicked(this$0);
        }
    }

    public static final void _init_$lambda$2(ChimeEditText this$0, View view, boolean z) {
        Listener listener;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        if (z || (listener = this$0.listener) == null) {
            return;
        }
        listener.onChange(this$0, this$0.chimeEditViewBinding.editText.getText().toString());
    }

    private final void addEditTextChangedListener() {
        this.chimeEditViewBinding.editText.addTextChangedListener(new TextChangedListener() {
            @Override
            public void afterTextChanged(Editable editable) {
                onChanged(r1 == null ? "" : editable.toString());
            }

            @Override
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$beforeTextChanged(this, charSequence, i, i2, i3);
            }

            @Override
            public final void onChanged(String str) {
                ChimeEditText.addEditTextChangedListener$lambda$3(ChimeEditText.this, str);
            }

            @Override
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$onTextChanged(this, charSequence, i, i2, i3);
            }
        });
    }

    public static final void addEditTextChangedListener$lambda$3(ChimeEditText this$0, String text) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(text, "text");
        if (this$0.isFormatting) {
            return;
        }
        this$0.formatText(text);
        Listener listener = this$0.listener;
        if (listener != null) {
            listener.onChange(this$0, this$0.chimeEditViewBinding.editText.getText().toString());
        }
    }

    private final void formatText(String text) {
        if (this.textFormatter != null) {
            try {
                this.isFormatting = true;
                int selectionStart = this.chimeEditViewBinding.editText.getSelectionStart();
                String str = this.lastFormattedText;
                int length = str != null ? str.length() : 0;
                StringBuilder sb = new StringBuilder();
                String str2 = this.lastFormattedText;
                Function1<? super String, String> function1 = null;
                if (Intrinsics.areEqual(str2 != null ? StringsKt.replace$default(str2, " ", "", false, 4, (Object) null) : null, StringsKt.replace$default(text, " ", "", false, 4, (Object) null))) {
                    String substring = text.substring(0, selectionStart - 1);
                    Intrinsics.checkNotNullExpressionValue(substring, "this as java.lang.String…ing(startIndex, endIndex)");
                    sb.append(substring);
                    String substring2 = text.substring(selectionStart, text.length());
                    Intrinsics.checkNotNullExpressionValue(substring2, "this as java.lang.String…ing(startIndex, endIndex)");
                    sb.append(substring2);
                    selectionStart--;
                } else {
                    sb.append(text);
                }
                Function1<? super String, String> function12 = this.textFormatter;
                if (function12 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("textFormatter");
                } else {
                    function1 = function12;
                }
                String sb2 = sb.toString();
                Intrinsics.checkNotNullExpressionValue(sb2, "builder.toString()");
                String invoke = function1.invoke(StringsKt.replace$default(sb2, " ", "", false, 4, (Object) null));
                this.chimeEditViewBinding.editText.setText(invoke);
                if (length <= 0 && invoke.length() > text.length()) {
                    selectionStart = invoke.length();
                } else if (this.lastFormattedText != null && selectionStart <= invoke.length()) {
                    boolean areEqual = Intrinsics.areEqual(StringsKt.replace$default(text, " ", "", false, 4, (Object) null), StringsKt.replace$default(invoke, " ", "", false, 4, (Object) null));
                    if (selectionStart == text.length()) {
                        selectionStart = invoke.length();
                    } else if (selectionStart < invoke.length() && invoke.charAt(selectionStart) == ' ') {
                        selectionStart++;
                    } else if (areEqual && selectionStart > 0 && invoke.charAt(selectionStart - 1) == ' ') {
                        selectionStart += invoke.length() - text.length();
                    }
                }
                if (selectionStart > invoke.length()) {
                    selectionStart = invoke.length();
                }
                if (selectionStart < 0) {
                    selectionStart = 0;
                }
                this.chimeEditViewBinding.editText.setSelection(selectionStart);
                this.lastFormattedText = invoke;
            } finally {
                this.isFormatting = false;
            }
        }
    }

    @Override
    public boolean onInterceptTouchEvent(MotionEvent ev) {
        return this.disableChildrenTouchEvents;
    }

    public final void setInputType(int type) {
        this.chimeEditViewBinding.editText.setInputType(type);
    }

    public final void setListener(Listener l) {
        this.listener = l;
    }

    public final void setFormatter(Function1<? super String, String> formatter) {
        Intrinsics.checkNotNullParameter(formatter, "formatter");
        this.textFormatter = formatter;
    }

    public final void setBackgroundTint(int color) {
        DrawableCompat.setTint(getBackground(), color);
    }

    public final String getText() {
        return this.chimeEditViewBinding.editText.getText().toString();
    }

    public final void setText(String text) {
        this.chimeEditViewBinding.editText.setText(text);
    }

    public final void setHint(String text) {
        this.chimeEditViewBinding.editText.setHint(text);
    }

    public final void clear() {
        this.chimeEditViewBinding.editText.getText().clear();
    }

    public final void clearViewFocus() {
        this.chimeEditViewBinding.editText.clearFocus();
    }

    public final boolean hasViewFocus() {
        return this.chimeEditViewBinding.editText.hasFocus();
    }

    @Override
    public void setTextAlignment(int textAlignment) {
        this.chimeEditViewBinding.editText.setTextAlignment(textAlignment);
    }

    public final void setMaxLength(int maxLength) {
        EditText editText = this.chimeEditViewBinding.editText;
        InputFilter[] filters = editText.getFilters();
        Intrinsics.checkNotNullExpressionValue(filters, "chimeEditViewBinding.editText.filters");
        editText.setFilters((InputFilter[]) ArraysKt.plus((InputFilter.LengthFilter[]) filters, new InputFilter.LengthFilter(maxLength)));
    }

    public final void showIconView(boolean show) {
        this.chimeEditViewBinding.iconView.setVisibility(show ? 0 : 8);
    }
}
