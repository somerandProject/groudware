package cz.acrobits.softphone.app;

import android.os.Bundle;
import androidx.core.splashscreen.SplashScreen;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;

public class SplashActivity extends Activity {
    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        SplashScreen.installSplashScreen(this);
        Application.startBaseUI(this);
        finish();
    }
}
