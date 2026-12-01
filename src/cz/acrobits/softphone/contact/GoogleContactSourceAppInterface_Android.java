package cz.acrobits.softphone.contact;

import android.app.Activity;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.widget.Toast;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.contact.auth.GoogleAuthActivity;
import cz.acrobits.softphone.contact.auth.SourceAuthActivity;
import cz.acrobits.util.ViewUtil;

public class GoogleContactSourceAppInterface_Android {
    @JNI
    public native void requestReauthorizeAccessToken();

    @JNI
    public void onOAuthAccessTokenExpired() {
        Context context = AndroidUtil.getContext();
        if (context instanceof Activity) {
            AlertDialog create = new AlertDialog.Builder(context).setTitle(R.string.confirmation).setMessage(R.string.google_token_expired).setPositiveButton(R.string.re_authorize, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    GoogleContactSourceAppInterface_Android.this.m980xb2845775(dialogInterface, i);
                }
            }).setNegativeButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                }
            }).create();
            ViewUtil.setDialogShowListener(create);
            create.show();
        }
    }

    public void m980xb2845775(DialogInterface dialogInterface, int i) {
        requestReauthorizeAccessToken();
        dialogInterface.dismiss();
    }

    @JNI
    public void onNoGoogleSubscription() {
        Toast.makeText(AndroidUtil.getContext(), R.string.no_google_subscription_text, 1).show();
    }

    @JNI
    public void openUrl(String str, boolean z) {
        Context context = AndroidUtil.getContext();
        Intent addFlags = new Intent(context, (Class<?>) GoogleAuthActivity.class).addFlags(268435456);
        addFlags.putExtra(SourceAuthActivity.EXTRA_URL_TO_LOAD, str);
        addFlags.putExtra(SourceAuthActivity.EXTRA_SHOW_ALERT, z);
        context.startActivity(addFlags);
    }
}
