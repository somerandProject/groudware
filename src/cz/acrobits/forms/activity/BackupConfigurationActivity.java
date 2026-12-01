package cz.acrobits.forms.activity;

import android.app.ProgressDialog;
import android.net.Uri;
import android.os.Bundle;
import android.text.InputFilter;
import android.text.Spanned;
import android.text.TextUtils;
import android.view.MenuItem;
import android.view.View;
import android.widget.Button;
import android.widget.EditText;
import android.widget.Toast;
import androidx.appcompat.widget.SwitchCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.callback.ConfigCallback;
import cz.acrobits.libsoftphone.data.BackupItem;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.util.Units;
import cz.acrobits.util.Util;
import java.io.File;
import java.util.ArrayList;
import java.util.Locale;

public class BackupConfigurationActivity extends Activity implements OnPermissionResult {
    private SwitchCompat mAppConfigSwitch;
    private EditText mConfirmPasswordView;
    private EditText mFilePathView;
    private SwitchCompat mHistoryConfigSwitch;
    private EditText mPasswordView;
    private ProgressDialog mProgressDialog;
    private SwitchCompat mQdConfigSwitch;
    private final Permission mStoragePermission = Permission.CC.fromStrings("android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE");
    InputFilter mInputFilter = new InputFilter() {
        @Override
        public final CharSequence filter(CharSequence charSequence, int i, int i2, Spanned spanned, int i3, int i4) {
            return BackupConfigurationActivity.this.m375x35bf08ca(charSequence, i, i2, spanned, i3, i4);
        }
    };

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.backup_configurations);
        this.mAppConfigSwitch = (SwitchCompat) findViewById(R.id.app_config_switch);
        this.mQdConfigSwitch = (SwitchCompat) findViewById(R.id.qd_config_switch);
        this.mHistoryConfigSwitch = (SwitchCompat) findViewById(R.id.history_config_switch);
        this.mFilePathView = (EditText) findViewById(R.id.backup_path);
        this.mPasswordView = (EditText) findViewById(R.id.password);
        this.mConfirmPasswordView = (EditText) findViewById(R.id.confirm_password);
        InputFilter[] filters = this.mFilePathView.getFilters();
        int length = filters.length + 1;
        InputFilter[] inputFilterArr = new InputFilter[length];
        System.arraycopy(filters, 0, inputFilterArr, 0, filters.length);
        inputFilterArr[length - 1] = this.mInputFilter;
        this.mFilePathView.setFilters(inputFilterArr);
        ProgressDialog progressDialog = new ProgressDialog(this);
        this.mProgressDialog = progressDialog;
        progressDialog.setTitle(getString(R.string.preparing_backup));
        this.mProgressDialog.setMessage(getString(R.string.please_wait));
        this.mProgressDialog.setIndeterminate(true);
        ((Button) findViewById(R.id.backup)).setBackground(DrawableUtil.getItemDrawable(AndroidUtil.getColor(R.color.actionbar_background_color), AndroidUtil.getColor(R.color.backup_btn_color), Units.dp(6.0f)));
        this.mStoragePermission.request(this);
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        ProgressDialog progressDialog = this.mProgressDialog;
        if (progressDialog == null || !progressDialog.isShowing()) {
            return;
        }
        this.mProgressDialog.cancel();
    }

    @Override
    public void onPermission(AggregatePermissionResult aggregatePermissionResult) {
        if (aggregatePermissionResult.allGranted()) {
            return;
        }
        finish();
    }

    private void doBackup() {
        this.mProgressDialog.show();
        final String format = String.format(Locale.ROOT, "%s.%s", this.mFilePathView.getText(), AndroidUtil.getResources().getString(R.string.backup_config_ext));
        final File createCacheFile = FileStorageManager.getInstance().createCacheFile(format);
        ArrayList arrayList = new ArrayList();
        if (this.mAppConfigSwitch.isChecked()) {
            arrayList.add(BackupItem.AppConfiguration);
        }
        if (this.mQdConfigSwitch.isChecked()) {
            arrayList.add(BackupItem.QuickDial);
        }
        if (this.mHistoryConfigSwitch.isChecked()) {
            arrayList.add(BackupItem.EventHistory);
        }
        SoftphoneGuiContext.instance().encryptConfigurations(this.mPasswordView.getText().toString(), createCacheFile, (BackupItem[]) arrayList.toArray(new BackupItem[0]), new ConfigCallback() {
            @Override
            public void onSuccess() {
                BackupConfigurationActivity.this.mProgressDialog.cancel();
                BackupConfigurationActivity.this.clearAllFields();
                String string = BackupConfigurationActivity.this.getMetaData().getString("cz.acrobits.manifest.backup_config_mime_type");
                Uri uri = FileStorageManager.getInstance().getUri(createCacheFile);
                if (uri != null) {
                    Util.shareFile(BackupConfigurationActivity.this, new Util.ShareFileRequest.Builder().setUri(uri).setTitle(BackupConfigurationActivity.this.getString(R.string.share_backup)).setMimeType(string).setSubject(format).build());
                }
                createCacheFile.deleteOnExit();
            }

            @Override
            public void onFailure() {
                BackupConfigurationActivity.this.mProgressDialog.cancel();
                Toast.makeText(BackupConfigurationActivity.this.getApplicationContext(), R.string.error_backing_settings, 1).show();
            }
        });
    }

    public void onBackupClicked(View view) {
        if (TextUtils.isEmpty(this.mFilePathView.getText())) {
            Toast.makeText(this, R.string.provide_valid_backup, 1).show();
            return;
        }
        if (!this.mAppConfigSwitch.isChecked() && !this.mQdConfigSwitch.isChecked() && !this.mHistoryConfigSwitch.isChecked()) {
            Toast.makeText(this, R.string.select_atleast_one_item, 1).show();
            return;
        }
        if (TextUtils.isEmpty(this.mPasswordView.getText())) {
            Toast.makeText(this, R.string.provide_valid_password, 1).show();
        } else if (!this.mPasswordView.getText().toString().equals(this.mConfirmPasswordView.getText().toString())) {
            Toast.makeText(this, R.string.pwd_confirmpwd_dont_match, 1).show();
        } else {
            doBackup();
        }
    }

    public void clearAllFields() {
        this.mFilePathView.setText("");
        this.mPasswordView.setText("");
        this.mConfirmPasswordView.setText("");
    }

    private CharSequence filterSource(CharSequence charSequence) {
        if (charSequence == null) {
            return null;
        }
        return charSequence.toString().replace("/", "").replace("\\", "");
    }

    public CharSequence m375x35bf08ca(CharSequence charSequence, int i, int i2, Spanned spanned, int i3, int i4) {
        return filterSource(charSequence);
    }
}
