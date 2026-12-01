package cz.acrobits.forms.activity;

import android.content.DialogInterface;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.Menu;
import android.view.MenuItem;
import android.webkit.WebView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.commons.util.CollectionUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.SDK;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import java.util.Calendar;

public class AboutActivity extends Activity {
    @Override
    protected void onCreate(Bundle bundle) {
        String string;
        super.onCreate(bundle);
        setContentView(R.layout.about);
        findViewById(R.id.about_panel).setBackgroundColor(Theme.getColor("@about_panel_background_color").intValue());
        String string2 = AndroidUtil.getResources().getString(R.string.about_version, AndroidUtil.getApplicationVersion());
        setTextViewString(R.id.app_name, AndroidUtil.getApplicationName());
        setTextViewString(R.id.copyright, GuiContext.instance().showAcrobits.get().booleanValue() ? AndroidUtil.getResources().getString(R.string.about_copyright, Integer.valueOf(Calendar.getInstance().get(1))) : "");
        int i = R.id.version;
        if (SDK.build == 0) {
            string = AndroidUtil.getResources().getString(R.string.about_version_development, string2);
        } else {
            string = AndroidUtil.getResources().getString(R.string.about_version_build, string2, Integer.valueOf(SDK.build), AndroidUtil.getCIBuildNumber());
        }
        setTextViewString(i, string);
        setTextViewString(R.id.f5android, AndroidUtil.getResources().getString(R.string.about_version_android, Build.VERSION.RELEASE, SDK.cpuVersion));
        String string3 = getString(R.string.about_description);
        setTextViewString(R.id.app_description, string3);
        findViewById(R.id.app_description_panel).setVisibility(TextUtils.isEmpty(string3) ? 8 : 0);
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        getMenuInflater().inflate(R.menu.about_menu, menu);
        ViewUtil.API.applyFontToMenu(menu, false);
        return super.onCreateOptionsMenu(menu);
    }

    protected void showLegalDialog() {
        if (Util.isWebViewAvailable()) {
            LinearLayout linearLayout = new LinearLayout(this);
            linearLayout.setOrientation(1);
            linearLayout.setPadding(10, 10, 10, 10);
            TextView textView = new TextView(this);
            textView.setText(R.string.legal_information_subtitle);
            textView.setPadding(10, 10, 10, 10);
            textView.setTypeface(textView.getTypeface(), 1);
            linearLayout.addView(textView);
            WebView webView = new WebView(this);
            webView.loadUrl("file:///android_asset/legal.html");
            linearLayout.addView(webView);
            AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.legal).setView(linearLayout).setPositiveButton(R.string.dismiss, (DialogInterface.OnClickListener) null).create();
            ViewUtil.setDialogShowListener(create);
            create.show();
            return;
        }
        ToastUtil.longToast(R.string.missing_webview_msg);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        int itemId = menuItem.getItemId();
        if (itemId == 16908332) {
            finish();
            return true;
        }
        if (itemId == R.id.action_legal) {
            showLegalDialog();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    public void setTextViewString(int i, String str) {
        ((TextView) findViewById(i)).setText((CharSequence) CollectionUtil.coalesce(str, ""));
    }
}
