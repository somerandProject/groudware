package cz.acrobits.util;

import android.R;
import android.content.Context;
import android.content.DialogInterface;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.Typeface;
import android.os.Build;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.View;
import android.webkit.WebSettings;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import android.widget.Button;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import androidx.core.content.res.ResourcesCompat;
import androidx.core.view.ViewCompat;
import com.amazonaws.services.chime.sdk.meetings.utils.DefaultModality;
import com.google.android.material.snackbar.Snackbar;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Application;
import cz.acrobits.gui.databinding.ProgressBarDialogLayoutBinding;
import java.util.Locale;

public class ViewUtil {
    public static final Api23 API;

    static {
        Api23 api23;
        if (Build.VERSION.SDK_INT >= 26) {
            api23 = new Api26();
        } else {
            api23 = new Api23();
        }
        API = api23;
    }

    public static class Api23 {
        public boolean isRtl() {
            return AndroidUtil.getResources().getConfiguration().getLayoutDirection() == 1;
        }

        public boolean isRtl(View view) {
            return view.getLayoutDirection() == 1;
        }

        public void setLocaleTextDirection(TextView textView) {
            textView.setTextDirection(5);
        }

        public void setTextAlignment(View view) {
            view.setTextAlignment(5);
        }

        public TextInputEditText createTextInputEditText(Context context, int i) {
            TextInputEditText createNewTextInputEditText = createNewTextInputEditText(context, i);
            Typeface fontFromStyle = getFontFromStyle(context, i);
            if (fontFromStyle != null) {
                createNewTextInputEditText.setTypeface(fontFromStyle);
            }
            return createNewTextInputEditText;
        }

        public TextView createTextView(Context context, int i) {
            TextView createNewTextView = createNewTextView(context, i);
            Typeface fontFromStyle = getFontFromStyle(context, i);
            if (fontFromStyle != null) {
                createNewTextView.setTypeface(fontFromStyle);
            }
            return createNewTextView;
        }

        protected TextInputEditText createNewTextInputEditText(Context context, int i) {
            return new TextInputEditText(context, null, i);
        }

        protected TextView createNewTextView(Context context, int i) {
            return new TextView(context, null, i);
        }

        protected Button createNewButton(Context context, int i) {
            return new Button(context, null, i);
        }

        protected WebView createNewWebView(Context context, int i) {
            return new WebView(context, null, i);
        }

        public Button createButton(Context context, int i) {
            Button createNewButton = createNewButton(context, i);
            Typeface fontFromStyle = getFontFromStyle(context, i);
            if (fontFromStyle != null) {
                createNewButton.setTypeface(fontFromStyle);
            }
            return createNewButton;
        }

        public WebView createWebView(Context context, int i) {
            WebView createNewWebView = createNewWebView(context, i);
            WebSettings settings = createNewWebView.getSettings();
            settings.setTextZoom(100);
            settings.setJavaScriptEnabled(true);
            applyTextStyleToWebView(context, createNewWebView, i);
            return createNewWebView;
        }

        public Typeface getFontFromStyle(Context context, int i) {
            Typeface defaultFont = Application.instance().getDefaultFont();
            TypedValue typedValue = new TypedValue();
            if (!context.getTheme().resolveAttribute(i, typedValue, true)) {
                return null;
            }
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(typedValue.data, new int[]{R.attr.fontFamily});
            try {
                int resourceId = obtainStyledAttributes.getResourceId(0, -1);
                if (resourceId == -1) {
                    if (obtainStyledAttributes != null) {
                        obtainStyledAttributes.recycle();
                    }
                    return defaultFont;
                }
                Typeface font = ResourcesCompat.getFont(context, resourceId);
                if (obtainStyledAttributes != null) {
                    obtainStyledAttributes.recycle();
                }
                return font;
            } catch (Resources.NotFoundException unused) {
                if (obtainStyledAttributes != null) {
                    obtainStyledAttributes.recycle();
                }
                return null;
            } catch (Throwable th) {
                if (obtainStyledAttributes != null) {
                    obtainStyledAttributes.recycle();
                }
                throw th;
            }
        }

        public void applyFontToMenu(Menu menu, boolean z) {
            if (menu == null) {
                return;
            }
            for (int i = 0; i < menu.size(); i++) {
                menu.getItem(i).setTitle(Util.getFontSpannableString(menu.getItem(i).getTitle().toString()));
            }
        }

        public void applyFontToTextView(TextView textView) {
            if (textView != null) {
                textView.setTypeface(Application.instance().getDefaultFont());
            }
        }

        private void applyTextStyleToWebView(Context context, WebView webView, int i) {
            TypedValue typedValue = new TypedValue();
            context.getTheme().resolveAttribute(i, typedValue, true);
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(typedValue.data, cz.acrobits.gui.R.styleable.settingsDescriptionWebViewStyle);
            try {
                String hexString = Integer.toHexString(obtainStyledAttributes.getColor(cz.acrobits.gui.R.styleable.settingsDescriptionWebViewStyle_android_textColor, ViewCompat.MEASURED_STATE_MASK));
                boolean z = hexString.length() > 6;
                final String format = String.format(Locale.ENGLISH, "var style = document.body.style;style.setProperty(\"color\", \"%1$s\");style.setProperty(\"font-family\", \"%2$s\");style.setProperty(\"font-size\", \"%3$s\");style.setProperty(\"overflow-wrap\", \"break-word\");", DefaultModality.MODALITY_SEPARATOR + (z ? hexString.substring(2) : hexString) + (z ? hexString.substring(0, 2) : ""), obtainStyledAttributes.getString(cz.acrobits.gui.R.styleable.settingsDescriptionWebViewStyle_android_fontFamily), Float.valueOf(obtainStyledAttributes.getDimension(cz.acrobits.gui.R.styleable.settingsDescriptionWebViewStyle_android_textSize, 0.0f) / AndroidUtil.getAndroidMetrics().getScaledDensity()));
                webView.setWebViewClient(new WebViewClient() {
                    @Override
                    public void onPageFinished(WebView webView2, String str) {
                        webView2.evaluateJavascript(format, null);
                    }
                });
            } finally {
                if (obtainStyledAttributes != null) {
                    obtainStyledAttributes.recycle();
                }
            }
        }
    }

    public static class Api26 extends Api23 {
        @Override
        public void applyFontToTextView(TextView textView) {
        }

        @Override
        public TextView createTextView(Context context, int i) {
            return super.createNewTextView(context, i);
        }

        @Override
        public Button createButton(Context context, int i) {
            return super.createNewButton(context, i);
        }

        @Override
        public TextInputEditText createTextInputEditText(Context context, int i) {
            return super.createNewTextInputEditText(context, i);
        }

        @Override
        public void applyFontToMenu(Menu menu, boolean z) {
            if (z) {
                super.applyFontToMenu(menu, z);
            }
        }
    }

    public static void applyFontToSnackbar(Snackbar snackbar) {
        Typeface defaultFont = Application.instance().getDefaultFont();
        ((TextView) snackbar.getView().findViewById(cz.acrobits.gui.R.id.snackbar_action)).setTypeface(defaultFont, 1);
        ((TextView) snackbar.getView().findViewById(cz.acrobits.gui.R.id.snackbar_text)).setTypeface(defaultFont);
    }

    public static void setDialogShowListener(final AlertDialog alertDialog) {
        if (alertDialog == null) {
            return;
        }
        alertDialog.setOnShowListener(new DialogInterface.OnShowListener() {
            @Override
            public final void onShow(DialogInterface dialogInterface) {
                ViewUtil.applyFontToDialog(AlertDialog.this);
            }
        });
    }

    public static void applyFontToDialog(AlertDialog alertDialog) {
        if (alertDialog == null) {
            return;
        }
        Typeface defaultFont = Application.instance().getDefaultFont();
        TextView textView = (TextView) alertDialog.findViewById(cz.acrobits.gui.R.id.alertTitle);
        if (textView != null) {
            textView.setTypeface(defaultFont, 1);
        }
        TextView textView2 = (TextView) alertDialog.findViewById(R.id.message);
        if (textView2 != null) {
            textView2.setTypeface(defaultFont);
        }
        Button button = alertDialog.getButton(-1);
        if (button != null) {
            button.setTypeface(defaultFont, 1);
        }
        Button button2 = alertDialog.getButton(-2);
        if (button2 != null) {
            button2.setTypeface(defaultFont, 1);
        }
        Button button3 = alertDialog.getButton(-3);
        if (button3 != null) {
            button3.setTypeface(defaultFont, 1);
        }
    }

    public static AlertDialog.Builder createProgressDialog(Context context, String str, String str2) {
        ProgressBarDialogLayoutBinding inflate = ProgressBarDialogLayoutBinding.inflate(LayoutInflater.from(context));
        if (str != null) {
            inflate.logsProgressTitle.setText(str);
            inflate.logsProgressTitle.setVisibility(0);
        }
        if (str2 != null) {
            inflate.logsProgressMessage.setText(str2);
            inflate.logsProgressMessage.setVisibility(0);
        }
        return new AlertDialog.Builder(context).setView(inflate.getRoot());
    }
}
