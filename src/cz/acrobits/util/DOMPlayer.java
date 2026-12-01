package cz.acrobits.util;

import android.text.TextUtils;
import android.webkit.ValueCallback;
import android.webkit.WebView;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Locale;

public class DOMPlayer {
    public static final String AUDIO = "audio";
    public static final String VIDEO = "video";
    private static final String getActivePlayBackScript = "javascript:(function(){  var mediaList = document.getElementsByTagName('%s');  for (let i = 0; i < mediaList.length; i++) {\n if (!mediaList[i].paused)  return i;  }  return -1; })()";
    private static final String getPlayerScript = "javascript:(function(){ var player = document.getElementsByTagName('%s')[%d]; player.%s; })()";
    WebView mWebView;

    @Retention(RetentionPolicy.SOURCE)
    public @interface MediaType {
    }

    public DOMPlayer(WebView webView) {
        this.mWebView = webView;
    }

    public void play(String str, int i) {
        this.mWebView.evaluateJavascript(String.format(Locale.ENGLISH, getPlayerScript, str, Integer.valueOf(i), "play()"), null);
    }

    public void pause(String str, int i) {
        this.mWebView.evaluateJavascript(String.format(Locale.ENGLISH, getPlayerScript, str, Integer.valueOf(i), "pause()"), null);
    }

    public void getActivePaybackIndex(String str, ValueCallback<String> valueCallback) {
        this.mWebView.evaluateJavascript(String.format(Locale.ENGLISH, getActivePlayBackScript, str), valueCallback);
    }

    public void pauseActivePlayback() {
        getActivePaybackIndex("audio", new ValueCallback() {
            @Override
            public final void onReceiveValue(Object obj) {
                DOMPlayer.this.m1329lambda$pauseActivePlayback$0$czacrobitsutilDOMPlayer((String) obj);
            }
        });
        getActivePaybackIndex("video", new ValueCallback() {
            @Override
            public final void onReceiveValue(Object obj) {
                DOMPlayer.this.m1330lambda$pauseActivePlayback$1$czacrobitsutilDOMPlayer((String) obj);
            }
        });
    }

    public void m1329lambda$pauseActivePlayback$0$czacrobitsutilDOMPlayer(String str) {
        int parseInt;
        if (!TextUtils.isEmpty(str) && (parseInt = Integer.parseInt(str)) > -1) {
            pause("audio", parseInt);
        }
    }

    public void m1330lambda$pauseActivePlayback$1$czacrobitsutilDOMPlayer(String str) {
        int parseInt;
        if (!TextUtils.isEmpty(str) && (parseInt = Integer.parseInt(str)) > -1) {
            pause("video", parseInt);
        }
    }
}
