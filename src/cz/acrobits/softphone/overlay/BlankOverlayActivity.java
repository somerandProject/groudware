package cz.acrobits.softphone.overlay;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.view.Window;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;

public class BlankOverlayActivity extends Activity {
    private static final Log LOG = new Log(BlankOverlayActivity.class);

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Window window = getWindow();
        window.addFlags(524288);
        window.addFlags(2097281);
        InCallOverlayManager inCallOverlayManager = (InCallOverlayManager) Application.getService(InCallOverlayManager.class);
        inCallOverlayManager.setDoNotShowOverlay(false);
        inCallOverlayManager.updateActiveOverlay();
        finish();
    }

    public static void start(Context context) {
        if (AndroidUtil.areWeInForeground(context)) {
            return;
        }
        LOG.info("Starting blank overlay activity");
        context.startActivity(new Intent(context, (Class<?>) BlankOverlayActivity.class).addFlags(268435456).addFlags(32768).addFlags(67108864).addFlags(262144).addFlags(8388608).addFlags(65536).addFlags(1073741824));
    }
}
