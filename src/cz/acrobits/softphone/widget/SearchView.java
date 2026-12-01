package cz.acrobits.softphone.widget;

import android.content.Context;
import android.os.SystemClock;
import android.text.Editable;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.inputmethod.InputMethodManager;
import android.widget.EditText;
import android.widget.FrameLayout;
import android.widget.ImageView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.internal.util.TextChangedListener;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.softphone.util.CheatSheet;

public class SearchView extends FrameLayout {
    private BackPressListener mBackPressListener;
    private final ImageView mClearView;
    private EditText mEditText;
    private Listener mSearchViewListener;
    private final Runnable mShowImeRunnable;
    private final ImageView mVoiceInputView;

    public interface BackPressListener {
        void onBackPressed();
    }

    public interface Listener {
        void startVoiceSearch();

        void updateQueryString(String str);
    }

    public void m1305lambda$new$0$czacrobitssoftphonewidgetSearchView() {
        this.mEditText.requestFocusFromTouch();
        InputMethodManager inputMethodManager = (InputMethodManager) AndroidUtil.getSystemService("input_method");
        if (inputMethodManager != null) {
            inputMethodManager.showSoftInput(this.mEditText, 0);
        }
    }

    public SearchView(Context context) {
        this(context, null);
    }

    public SearchView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mShowImeRunnable = new Runnable() {
            @Override
            public final void run() {
                SearchView.this.m1305lambda$new$0$czacrobitssoftphonewidgetSearchView();
            }
        };
        View inflate = LayoutInflater.from(context).inflate(R.layout.contact_searchview, (ViewGroup) this, false);
        inflate.setLayoutParams(new FrameLayout.LayoutParams(-2, -2));
        addView(inflate);
        inflate.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                SearchView.this.m1306lambda$new$1$czacrobitssoftphonewidgetSearchView(view);
            }
        });
        ImageView imageView = (ImageView) findViewById(R.id.clear_btn);
        this.mClearView = imageView;
        ImageView imageView2 = (ImageView) findViewById(R.id.voice_search);
        this.mVoiceInputView = imageView2;
        this.mEditText = (EditText) findViewById(R.id.search_input);
        ImageView imageView3 = (ImageView) findViewById(R.id.back_icon);
        imageView3.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                SearchView.this.onBackPressed(view);
            }
        });
        imageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                SearchView.this.m1307lambda$new$2$czacrobitssoftphonewidgetSearchView(view);
            }
        });
        imageView2.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                SearchView.this.startVoiceSearch(view);
            }
        });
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
            public final void onChanged(String str) {
                SearchView.this.m1309lambda$new$4$czacrobitssoftphonewidgetSearchView(str);
            }

            @Override
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                TextChangedListener.CC.$default$onTextChanged(this, charSequence, i, i2, i3);
            }
        });
        CheatSheet.setup(this, AndroidUtil.getResources().getString(android.R.string.search_go));
        CheatSheet.setup(imageView, imageView.getContentDescription());
        CheatSheet.setup(imageView2, imageView2.getContentDescription());
        int color = AndroidUtil.getColor(R.color.contact_detail_number_color);
        DrawableUtil.setDrawableColor(imageView.getDrawable(), color);
        DrawableUtil.setDrawableColor(imageView2.getDrawable(), color);
        DrawableUtil.setDrawableColor(imageView3.getDrawable(), color);
        this.mEditText.setTextColor(color);
        this.mEditText.setHintTextColor(color);
        this.mEditText.setSingleLine();
    }

    public void m1306lambda$new$1$czacrobitssoftphonewidgetSearchView(View view) {
        startInput();
    }

    public void m1307lambda$new$2$czacrobitssoftphonewidgetSearchView(View view) {
        this.mEditText.setText("");
    }

    public void m1309lambda$new$4$czacrobitssoftphonewidgetSearchView(final String str) {
        updateClearIcon(!str.isEmpty());
        if (this.mSearchViewListener == null) {
            return;
        }
        AndroidUtil.handler.removeCallbacksAndMessages(this);
        AndroidUtil.handler.postAtTime(new Runnable() {
            @Override
            public final void run() {
                SearchView.this.m1308lambda$new$3$czacrobitssoftphonewidgetSearchView(str);
            }
        }, this, SystemClock.uptimeMillis() + 300);
    }

    public void m1308lambda$new$3$czacrobitssoftphonewidgetSearchView(String str) {
        Listener listener = this.mSearchViewListener;
        if (listener != null) {
            listener.updateQueryString(str);
        }
    }

    private void updateClearIcon(boolean z) {
        if (z) {
            this.mClearView.setVisibility(0);
            this.mVoiceInputView.setVisibility(8);
        } else {
            this.mClearView.setVisibility(8);
            this.mVoiceInputView.setVisibility(0);
        }
    }

    public void startVoiceSearch(View view) {
        Listener listener = this.mSearchViewListener;
        if (listener != null) {
            listener.startVoiceSearch();
        }
    }

    public void onBackPressed(View view) {
        this.mEditText.clearFocus();
        ((InputMethodManager) AndroidUtil.getSystemService("input_method")).hideSoftInputFromWindow(this.mEditText.getWindowToken(), 0);
        BackPressListener backPressListener = this.mBackPressListener;
        if (backPressListener != null) {
            backPressListener.onBackPressed();
        }
    }

    public void clear() {
        this.mEditText.setText("");
    }

    public void setText(String str) {
        this.mEditText.setText(str);
    }

    public void startInput() {
        this.mEditText.post(this.mShowImeRunnable);
    }

    public void setSearchViewListener(Listener listener) {
        this.mSearchViewListener = listener;
    }

    public void setBackPressListener(BackPressListener backPressListener) {
        this.mBackPressListener = backPressListener;
    }
}
