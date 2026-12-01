package cz.acrobits.util;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import cz.acrobits.ali.AndroidUtil;

public class ExitActivity extends Activity {
    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                ExitActivity.this.finishAndRemoveTask();
            }
        });
    }

    public static void invoke() {
        Context context = AndroidUtil.getContext();
        context.startActivity(new Intent(context, (Class<?>) ExitActivity.class).addFlags(813793280));
    }
}
