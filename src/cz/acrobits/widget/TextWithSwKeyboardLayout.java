package cz.acrobits.widget;

import android.content.Context;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.Editable;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.view.inputmethod.InputMethodManager;
import android.widget.EditText;
import android.widget.FrameLayout;
import android.widget.TextView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.data.ResolvedPeerAddress;
import cz.acrobits.libsoftphone.internal.util.TextChangedListener;
import cz.acrobits.theme.OnThemeListener;
import cz.acrobits.theme.rule.ColorRule;
import cz.acrobits.theme.rule.Rule;
import cz.acrobits.util.KeypadMode;
import cz.acrobits.util.Util;

public class TextWithSwKeyboardLayout extends FrameLayout implements OnThemeListener, View.OnTouchListener {
    private static final String BUNDLE_SUPER = "super";
    private static final String BUNDLE_TEXT = "text";
    private static final Log LOG = new Log(TextWithSwKeyboardLayout.class);
    private final float HEIGHT_COEFFICIENT;
    private final int MAX_LINES;
    private final float MAX_TEXT_SIZE;
    private final float MIN_TEXT_SIZE;
    private TextChangeListener mChangedInterface;
    private AutoAdjustFontEditText mEditText;
    private boolean mEditing;
    private String mKeypadMode;
    private volatile boolean mRefreshing;
    private String mText;
    private AutoAdjustFontTextView mTextView;

    public interface TextChangeListener {
        void onChanged(String str, String str2);
    }

    protected int getEditInputType() {
        return 524288;
    }

    public TextWithSwKeyboardLayout(Context context) {
        this(context, null);
    }

    public TextWithSwKeyboardLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.HEIGHT_COEFFICIENT = 0.9f;
        this.mChangedInterface = null;
        this.mEditing = true;
        this.mRefreshing = false;
        float applyDimension = TypedValue.applyDimension(2, 2.0f, getResources().getDisplayMetrics());
        this.MIN_TEXT_SIZE = applyDimension;
        float applyDimension2 = TypedValue.applyDimension(2, 36.0f, getResources().getDisplayMetrics());
        this.MAX_TEXT_SIZE = applyDimension2;
        this.mText = "";
        this.MAX_LINES = 1;
        AutoAdjustFontEditText autoAdjustFontEditText = new AutoAdjustFontEditText(context, null);
        this.mEditText = autoAdjustFontEditText;
        autoAdjustFontEditText.setInputType(getEditInputType());
        this.mEditText.setFocusable(true);
        this.mEditText.setFocusableInTouchMode(true);
        this.mEditText.setClickable(true);
        this.mEditText.setGravity(17);
        this.mEditText.setMinTextSize(applyDimension);
        this.mEditText.setMaxTextSize(applyDimension2);
        this.mEditText.setPadding(3, 0, 3, 0);
        this.mEditText.setTypeface(Application.instance().getLightFont());
        this.mEditText.setCursorVisible(true);
        AutoAdjustFontTextView autoAdjustFontTextView = new AutoAdjustFontTextView(context, null);
        this.mTextView = autoAdjustFontTextView;
        autoAdjustFontTextView.setInputType(getEditInputType());
        this.mTextView.setGravity(17);
        this.mTextView.setMinTextSize(applyDimension);
        this.mTextView.setMaxTextSize(applyDimension2);
        this.mTextView.setPadding(3, 0, 3, 0);
        this.mTextView.setTypeface(Application.instance().getLightFont());
        this.mEditText.setSingleLine(true);
        this.mTextView.setSingleLine(true);
        String str = GuiContext.instance().allowEditKeypadNumber.get();
        this.mKeypadMode = str;
        handleKeypadMode(str);
        this.mEditText.addTextChangedListener(new TextChangedListener() {
            @Override
            public void afterTextChanged(Editable editable) {
                onChanged(r1 == null ? "" : editable.toString());
            }

            @Override
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$beforeTextChanged(this, charSequence, i, i2, i3);
            }

            @Override
            public final void onChanged(String str2) {
                TextWithSwKeyboardLayout.this.m1385lambda$new$0$czacrobitswidgetTextWithSwKeyboardLayout(str2);
            }

            @Override
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$onTextChanged(this, charSequence, i, i2, i3);
            }
        });
        setOnTouchListener(this);
        setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, this.mText));
        this.mEditText.setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, this.mText));
        this.mTextView.setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, this.mText));
        this.mEditText.addOnAttachStateChangeListener(new View.OnAttachStateChangeListener() {
            @Override
            public void onViewDetachedFromWindow(View view) {
            }

            @Override
            public void onViewAttachedToWindow(View view) {
                TextWithSwKeyboardLayout.this.mEditText.createAccessibilityNodeInfo().setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, TextWithSwKeyboardLayout.this.mText));
            }
        });
        addView(this.mEditText);
        addView(this.mTextView);
        setEditing(false);
    }

    public void m1385lambda$new$0$czacrobitswidgetTextWithSwKeyboardLayout(String str) {
        if (this.mRefreshing) {
            return;
        }
        this.mText = str;
        refresh();
    }

    @Override
    public boolean onTouch(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 0 || "none".equals(this.mKeypadMode)) {
            return false;
        }
        setEditing(true);
        return false;
    }

    public String getText() {
        if (this.mEditing) {
            this.mText = this.mEditText.getText().toString();
        }
        return this.mText;
    }

    public void setText(String str) {
        this.mText = str;
        this.mEditText.setText(str);
        this.mEditText.setSelection(this.mText.length());
        refresh();
    }

    private void setEditing(boolean z) {
        if (z) {
            this.mEditText.setVisibility(0);
            this.mTextView.setVisibility(4);
            this.mEditText.requestFocus();
            this.mEditText.post(new Runnable() {
                @Override
                public final void run() {
                    TextWithSwKeyboardLayout.this.m1386lambda$setEditing$1$czacrobitswidgetTextWithSwKeyboardLayout();
                }
            });
            if ("".equals(this.mKeypadMode)) {
                showKeyboard();
            }
        } else {
            if (!Util.isTalkBackEnabled()) {
                hideKeyboard();
            }
            this.mEditText.setVisibility(4);
            this.mTextView.setVisibility(0);
        }
        this.mEditing = z;
    }

    public void m1386lambda$setEditing$1$czacrobitswidgetTextWithSwKeyboardLayout() {
        AutoAdjustFontEditText autoAdjustFontEditText = this.mEditText;
        autoAdjustFontEditText.setSelection(autoAdjustFontEditText.getText().length());
    }

    private void hideKeyboard() {
        ((InputMethodManager) getContext().getSystemService("input_method")).hideSoftInputFromWindow(this.mEditText.getWindowToken(), 0);
    }

    private void showKeyboard() {
        ((InputMethodManager) getContext().getSystemService("input_method")).showSoftInput(this.mEditText, 0);
    }

    public void addChar(char c) {
        setEditing(false);
        this.mText += c;
        refresh();
    }

    public void deleteChar() {
        setEditing(false);
        int length = this.mText.length();
        if (length > 0) {
            this.mText = this.mText.substring(0, length - 1);
        }
        refresh();
    }

    public void refresh() {
        try {
            this.mRefreshing = true;
            String str = GuiContext.instance().iddPrefix.get();
            int length = str.length();
            if (length > 0 && this.mText.startsWith(str)) {
                this.mText = "+" + this.mText.substring(length);
            }
            ResolvedPeerAddress resolvedPeerAddress = new ResolvedPeerAddress(this.mText);
            String countryOlympicCode = resolvedPeerAddress.getCountryOlympicCode();
            this.mTextView.setText(resolvedPeerAddress.getHumanReadable());
            if (!this.mEditText.getText().toString().equals(this.mText)) {
                this.mEditText.setText(this.mText);
            }
            setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, this.mText));
            this.mEditText.setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, this.mText));
            this.mTextView.setContentDescription(AndroidUtil.getResources().getString(R.string.keypad_input_field, this.mText));
            this.mEditText.requestLayout();
            this.mTextView.requestLayout();
            TextChangeListener textChangeListener = this.mChangedInterface;
            if (textChangeListener != null) {
                textChangeListener.onChanged(this.mText, countryOlympicCode);
            }
        } finally {
            this.mRefreshing = false;
        }
    }

    public void setChangeListener(TextChangeListener textChangeListener) {
        this.mChangedInterface = textChangeListener;
    }

    public EditText getEditText() {
        return this.mEditText;
    }

    public void setTextColor(int i) {
        this.mEditText.setTextColor(i);
    }

    public boolean isEditing() {
        return this.mEditing;
    }

    @Override
    public boolean onTheme(Rule rule) {
        if (!(rule instanceof ColorRule)) {
            return false;
        }
        ColorRule colorRule = (ColorRule) rule;
        colorRule.apply(this.mTextView);
        colorRule.apply(this.mEditText);
        return true;
    }

    @Override
    protected Parcelable onSaveInstanceState() {
        Bundle bundle = new Bundle();
        bundle.putParcelable(BUNDLE_SUPER, super.onSaveInstanceState());
        bundle.putString("text", this.mText);
        return bundle;
    }

    @Override
    protected void onRestoreInstanceState(Parcelable parcelable) {
        if (parcelable instanceof Bundle) {
            Bundle bundle = (Bundle) parcelable;
            this.mText = bundle.getString("text");
            parcelable = bundle.getParcelable(BUNDLE_SUPER);
        }
        super.onRestoreInstanceState(parcelable);
        refresh();
    }

    public void handleKeypadMode(String str) {
        if (KeypadMode.COPY_PASTE.equals(str)) {
            allowCopyPasteOnly(this.mTextView);
            allowCopyPasteOnly(this.mEditText);
        } else if ("none".equals(str)) {
            this.mEditText.setEnabled(false);
            this.mTextView.setEnabled(false);
        }
    }

    public void allowCopyPasteOnly(TextView textView) {
        textView.setShowSoftInputOnFocus(false);
    }
}
