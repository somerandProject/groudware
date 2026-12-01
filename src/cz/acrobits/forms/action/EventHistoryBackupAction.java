package cz.acrobits.forms.action;

import android.text.TextUtils;
import android.widget.Toast;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.activity.PreferencesActivity;
import cz.acrobits.forms.fragment.BackupActionFragment;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.gui.R;

public class EventHistoryBackupAction extends Action {
    private static final Log LOG = Action.createLog((Class<?>) EventHistoryBackupAction.class);

    public EventHistoryBackupAction(Json.Dict dict) {
        super(dict);
    }

    @Override
    public void trigger(Widget widget) {
        if (this.mController.save() && !TextUtils.isEmpty(GuiContext.instance().getEventHistoryBackupFilePath())) {
            final Activity last = Activity.getLast();
            BackupActionFragment backupActionFragment = new BackupActionFragment();
            backupActionFragment.setWidgetRefreshListener(new BackupActionFragment.WidgetRefreshListener() {
                @Override
                public final void refreshOnDelete(boolean z) {
                    EventHistoryBackupAction.this.m366x4af0067c(last, z);
                }
            });
            backupActionFragment.show(last.getSupportFragmentManager(), "BackupActionFragment");
        }
    }

    public void m366x4af0067c(Activity activity, boolean z) {
        if (z) {
            ((PreferencesActivity) activity).refreshWidgets();
        } else {
            Toast.makeText(activity, R.string.no_file_exists_or_already_deleted, 1).show();
        }
    }
}
