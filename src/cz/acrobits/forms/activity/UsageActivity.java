package cz.acrobits.forms.activity;

import android.content.DialogInterface;
import android.os.Bundle;
import android.view.MenuItem;
import android.view.View;
import android.widget.LinearLayout;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.widget.SettingsItem;

public class UsageActivity extends Activity {
    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.usage);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    public void onResetClicked(View view) {
        AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.reset).setMessage(R.string.reset_msg).setNegativeButton(android.R.string.cancel, (DialogInterface.OnClickListener) null).setPositiveButton(android.R.string.yes, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                UsageActivity.this.m457lambda$onResetClicked$0$czacrobitsformsactivityUsageActivity(dialogInterface, i);
            }
        }).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m457lambda$onResetClicked$0$czacrobitsformsactivityUsageActivity(DialogInterface dialogInterface, int i) {
        GuiContext.instance().totalTalkTimeInSeconds.set(0);
        GuiContext.instance().thisMonthTalkTimeInSeconds.set(0);
        GuiContext.instance().prevMonthTalkTimeInSeconds.set(0);
        GuiContext.instance().totalCallCount.set(0);
        GuiContext.instance().thisMonthCallCount.set(0);
        GuiContext.instance().prevMonthCallCount.set(0);
        resetViews((LinearLayout) findViewById(R.id.talk_time_container));
        resetViews((LinearLayout) findViewById(R.id.call_count_container));
    }

    private void resetViews(LinearLayout linearLayout) {
        for (int i = 0; i < linearLayout.getChildCount(); i++) {
            View childAt = linearLayout.getChildAt(i);
            if (childAt instanceof SettingsItem) {
                ((SettingsItem) childAt).resetView();
            }
        }
    }
}
