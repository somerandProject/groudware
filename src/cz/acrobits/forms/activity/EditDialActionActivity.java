package cz.acrobits.forms.activity;

import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import android.widget.TextView;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.AlertDialog;
import androidx.core.util.Consumer;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.data.nrewrite.NRewriting;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.DialActionItem;
import cz.acrobits.libsoftphone.mergeable.MergeableNodeAttributes;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.ViewUtil;

public class EditDialActionActivity extends Activity {
    public static final String EXTRA_DIAL_ACTION_INDEX = "DIAL_ACTION_INDEX";
    private ActivityResultLauncher<Intent> mDialActionRewritingLauncher;
    private DialActionItem mItem;
    private TextView mNumberReWritingView;
    private NRewriting mNumberRewriter = null;
    private TextInputEditText mTitleTextView;

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.dial_action_edit);
        this.mTitleTextView = (TextInputEditText) findViewById(R.id.title);
        this.mNumberReWritingView = (TextView) findViewById(R.id.number_rewriting);
        getSupportActionBar().setDisplayHomeAsUpEnabled(true);
        this.mNumberReWritingView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                EditDialActionActivity.this.m398xb6d0e32d(view);
            }
        });
        int intExtra = getIntent().getIntExtra(EXTRA_DIAL_ACTION_INDEX, -1);
        if (intExtra == -1) {
            this.mItem = new DialActionItem(MergeableNodeAttributes.gui());
        } else {
            DialActionItem m540clone = Instance.Storage.DialAction.getActionItem(intExtra).m540clone();
            this.mItem = m540clone;
            this.mTitleTextView.setText(m540clone.getDisplayName());
        }
        this.mNumberRewriter = new NRewriting(this.mItem.getRewritingXml());
        this.mDialActionRewritingLauncher = registerForActivityResult(new ActivityResultContracts.StartActivityForResult(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                EditDialActionActivity.this.m399xfa5c00ee((ActivityResult) obj);
            }
        });
    }

    public void m398xb6d0e32d(View view) {
        this.mDialActionRewritingLauncher.launch(createIntent());
    }

    public void m399xfa5c00ee(ActivityResult activityResult) {
        if (activityResult.getResultCode() != -1 || activityResult.getData() == null) {
            return;
        }
        String stringExtra = activityResult.getData().getStringExtra(Activity.INTENT_EXTRA_REWRITING_DATA);
        if (TextUtils.isEmpty(stringExtra)) {
            return;
        }
        this.mNumberRewriter = new NRewriting(stringExtra);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            onBackPressed();
            return true;
        }
        if (menuItem.getItemId() == R.id.action_done) {
            validateData(new Consumer() {
                @Override
                public final void accept(Object obj) {
                    EditDialActionActivity.this.m400xff6ce9c7((Boolean) obj);
                }
            });
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    public void m400xff6ce9c7(Boolean bool) {
        if (bool.booleanValue()) {
            saveAndClose();
        }
    }

    private void validateData(final Consumer<Boolean> consumer) {
        if (this.mNumberRewriter.getRuleCount() == 0) {
            ToastUtil.longToast(R.string.add_rewriting_rule);
            consumer.accept(false);
        } else if (TextUtils.isEmpty(this.mTitleTextView.getText())) {
            ToastUtil.longToast(R.string.dial_action_custom_title_missing);
            consumer.accept(false);
        } else if (!this.mNumberRewriter.containsDialAction()) {
            new AlertDialog.Builder(this).setTitle(R.string.dial_action_custom_dial_action_missing_title).setMessage(R.string.dial_action_custom_dial_action_missing_message).setNegativeButton(R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    EditDialActionActivity.lambda$validateData$3(Consumer.this, dialogInterface, i);
                }
            }).setPositiveButton(R.string.save, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    EditDialActionActivity.lambda$validateData$4(Consumer.this, dialogInterface, i);
                }
            }).create().show();
        } else {
            consumer.accept(true);
        }
    }

    static void lambda$validateData$3(Consumer consumer, DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        consumer.accept(false);
    }

    static void lambda$validateData$4(Consumer consumer, DialogInterface dialogInterface, int i) {
        dialogInterface.dismiss();
        consumer.accept(true);
    }

    private void saveAndClose() {
        if (this.mNumberRewriter.getRuleCount() == 0) {
            ToastUtil.longToast(R.string.add_rewriting_rule);
            return;
        }
        if (TextUtils.isEmpty(this.mTitleTextView.getText())) {
            ToastUtil.longToast(R.string.dial_action_custom_title_missing);
            return;
        }
        this.mItem.mergeValue("displayName", this.mTitleTextView.getText().toString(), MergeableNodeAttributes.gui());
        this.mItem.mergeValue(this.mNumberRewriter.getRulesXML(), MergeableNodeAttributes.gui());
        if (!Instance.Storage.DialAction.saveActionItem(this.mItem)) {
            ToastUtil.longToast(R.string.dial_action_custom_save_error);
        } else {
            finish();
        }
    }

    @Override
    public boolean onCreateOptionsMenu(Menu menu) {
        getMenuInflater().inflate(R.menu.account_menu, menu);
        ViewUtil.API.applyFontToMenu(menu, false);
        return super.onCreateOptionsMenu(menu);
    }

    private Intent createIntent() {
        Intent intent = new Intent(this, (Class<?>) NumberRewritingActivity.class);
        intent.putExtra(RewritingBase.INTENT_EXTRA_REWRITING_TYPE, 3);
        intent.putExtra(Activity.INTENT_EXTRA_REWRITING_DATA, this.mNumberRewriter.getRulesXML().toString());
        intent.putExtra(Activity.EXTRA_LABEL, String.valueOf(R.string.rewriting_rules));
        return intent;
    }
}
