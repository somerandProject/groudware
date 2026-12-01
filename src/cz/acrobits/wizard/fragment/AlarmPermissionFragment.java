package cz.acrobits.wizard.fragment;

import android.app.AlarmManager;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.core.app.NotificationCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import cz.acrobits.util.AccountUtil;

public class AlarmPermissionFragment extends WizardFragment {
    ActivityResultLauncher<Intent> mActivityResultLauncher;
    private boolean mGotIntentResult;

    @Override
    public String getHiveID() {
        return "alarm_permission";
    }

    public AlarmPermissionFragment() {
        Bundle bundle = new Bundle();
        bundle.putInt("title", R.string.wizard_alarm_title);
        bundle.putString(InputWidget.Type.TEXT, AndroidUtil.getResources().getString(R.string.form_permissions_alarm_description));
        bundle.putInt(MessageDetailMvx.MENU_TYPE_IMAGE, R.drawable.form_permissions_alarm);
        setArguments(bundle);
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mActivityResultLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                AlarmPermissionFragment.this.m1404xedd9af03((ActivityResult) obj);
            }
        });
    }

    public void m1404xedd9af03(ActivityResult activityResult) {
        this.mGotIntentResult = true;
    }

    @Override
    public boolean shouldBeShown() {
        if (Build.VERSION.SDK_INT < 31) {
            return false;
        }
        if ((AccountUtil.isAnyAccountKeepAwake() || "keepAwake".equals(GuiContext.instance().incomingCallsMode.get())) && !this.mGotIntentResult) {
            return !((AlarmManager) AndroidUtil.getSystemService(NotificationCompat.CATEGORY_ALARM)).canScheduleExactAlarms();
        }
        return false;
    }

    @Override
    public boolean onAgree() {
        this.mActivityResultLauncher.launch(new Intent("android.settings.REQUEST_SCHEDULE_EXACT_ALARM", Uri.parse("package:" + AndroidUtil.getApplicationId())));
        return false;
    }
}
