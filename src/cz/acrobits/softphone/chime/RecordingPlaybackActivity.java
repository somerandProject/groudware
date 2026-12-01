package cz.acrobits.softphone.chime;

import android.os.Bundle;
import android.view.View;
import android.webkit.WebView;
import com.bumptech.glide.load.Key;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \t2\u00020\u0001:\u0001\tB\u0005¢\u0006\u0002\u0010\u0002J\u0012\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006H\u0015J\b\u0010\u0007\u001a\u00020\u0004H\u0014J\b\u0010\b\u001a\u00020\u0004H\u0016¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;", "Lcz/acrobits/app/Activity;", "()V", "onCreate", "", "savedState", "Landroid/os/Bundle;", "onDestroy", "onThemed", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class RecordingPlaybackActivity extends Activity {
    public static final String EXTRA_RECORDING_PATH = "recording_path";
    public static final String FILE_PATH_START = "file://";

    @Override
    protected void onCreate(Bundle savedState) {
        super.onCreate(savedState);
        setContentView(R.layout.player_activity);
        View findViewById = findViewById(R.id.player_view);
        Intrinsics.checkNotNull(findViewById, "null cannot be cast to non-null type android.webkit.WebView");
        WebView webView = (WebView) findViewById;
        webView.getSettings().setAllowFileAccess(true);
        webView.getSettings().setJavaScriptEnabled(true);
        webView.getSettings().setMediaPlaybackRequiresUserGesture(false);
        String stringExtra = getIntent().getStringExtra(EXTRA_RECORDING_PATH);
        if (!(stringExtra != null && StringsKt.startsWith$default(stringExtra, FILE_PATH_START, false, 2, (Object) null))) {
            stringExtra = FILE_PATH_START + stringExtra;
        }
        webView.loadDataWithBaseURL(null, "<!DOCTYPE html><html><body style=\"background-color: #000;\"><video width=\"100%\" height=\"100%\" style=\"background-color: #000; left:0, top: 0; right: 0; bottom: 0; position: fixed; overflow: hidden;\" src=\"" + stringExtra + "\" controls autobuffer autoplay></video></body></html>", null, Key.STRING_CHARSET_NAME, null);
        getWindow().setNavigationBarColor(AndroidUtil.getColor(R.color.chime_home_bg_color));
        getWindow().getDecorView().setSystemUiVisibility(4102);
    }

    @Override
    public void onThemed() {
        setStatusBarColor(AndroidUtil.getColor(R.color.chime_home_bg_color));
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        ((WebView) findViewById(R.id.player_view)).destroy();
    }
}
