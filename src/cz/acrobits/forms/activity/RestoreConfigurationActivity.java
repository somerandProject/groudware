package cz.acrobits.forms.activity;

import android.app.ProgressDialog;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Process;
import android.text.TextUtils;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.Toast;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.appcompat.app.AlertDialog;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Application;
import cz.acrobits.forms.activity.RestoreConfigurationActivity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.callback.ConfigCallback;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.app.SoftphoneApplication;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.ViewUtil;
import java.io.File;

public class RestoreConfigurationActivity extends Activity implements OnPermissionResult {
    private ActivityResultLauncher<String> mFilePicker;
    private ProgressDialog mProgressDialog;
    private File mRestoreConfigFile;
    private EditText mRestoreFilePath;
    private final Permission mStoragePermission = Permission.CC.fromStrings("android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE");

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        getIntent().putExtra(Activity.EXTRA_LABEL, "\"@restore_configuration\"");
        setContentView(R.layout.restore_configurations);
        EditText editText = (EditText) findViewById(R.id.restore_path);
        this.mRestoreFilePath = editText;
        editText.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                RestoreConfigurationActivity.this.m444x9bc2aa45(view);
            }
        });
        ProgressDialog progressDialog = new ProgressDialog(this);
        this.mProgressDialog = progressDialog;
        progressDialog.setTitle(getString(R.string.restoring_backup));
        this.mProgressDialog.setMessage(getString(R.string.please_wait));
        this.mProgressDialog.setIndeterminate(true);
        this.mStoragePermission.request(this);
        this.mFilePicker = registerForActivityResult(new ActivityResultContracts.GetContent(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                RestoreConfigurationActivity.this.onFileSelected((Uri) obj);
            }
        });
        processUri(getIntent());
    }

    public void m444x9bc2aa45(View view) {
        openFile();
    }

    @Override
    protected void onDestroy() {
        super.onDestroy();
        File file = this.mRestoreConfigFile;
        if (file != null) {
            file.delete();
        }
        ProgressDialog progressDialog = this.mProgressDialog;
        if (progressDialog == null || !progressDialog.isShowing()) {
            return;
        }
        this.mProgressDialog.cancel();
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
    public void onPermission(AggregatePermissionResult aggregatePermissionResult) {
        if (aggregatePermissionResult.anyDenied()) {
            finish();
        }
    }

    private void processUri(Intent intent) {
        if (intent == null || intent.getData() == null) {
            return;
        }
        processUri(intent.getData(), true);
    }

    private void processUri(Uri uri, boolean z) {
        String fileNameFromUri = FileUtil.getFileNameFromUri(this, uri);
        if (TextUtils.isEmpty(fileNameFromUri)) {
            ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.cant_use_file));
            return;
        }
        if (!fileNameFromUri.endsWith(AndroidUtil.getResources().getString(R.string.backup_config_ext))) {
            ToastUtil.longToast(AndroidUtil.getResources().getString(R.string.ftype_not_supported));
            return;
        }
        if (!Application.isRunning()) {
            Application.start();
        }
        FileStorageManager.getInstance().saveToCache(uri, fileNameFromUri);
        File file = FileStorageManager.getInstance().getFile(fileNameFromUri, 5, 2);
        this.mRestoreConfigFile = file;
        if (file == null) {
            return;
        }
        this.mRestoreFilePath.setText(file.getAbsolutePath());
        processConfigurationFileRestore(this.mRestoreConfigFile.getAbsolutePath(), z);
    }

    private void processConfigurationFileRestore(String str, boolean z) {
        SoftphoneGuiContext.instance().setRestoreFilePath(str);
        AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.restore_configuration).setMessage(z ? R.string.app_received_config_msg : R.string.restore_config_msg).setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                RestoreConfigurationActivity.this.m446x21c7f31c(dialogInterface, i);
            }
        }).setCancelable(false).setNegativeButton(android.R.string.no, (DialogInterface.OnClickListener) null).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m446x21c7f31c(DialogInterface dialogInterface, int i) {
        onUserConfirmedForConfigurationRestore();
    }

    public void onUserConfirmedForConfigurationRestore() {
        View inflate = getLayoutInflater().inflate(R.layout.config_passpharse, (ViewGroup) null);
        final EditText editText = (EditText) inflate.findViewById(R.id.passphrase_view);
        AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.restore_configuration).setView(inflate).setPositiveButton(R.string.continue_lbl, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                RestoreConfigurationActivity.this.m445x2dae1fb8(editText, dialogInterface, i);
            }
        }).setCancelable(false).setNegativeButton(android.R.string.cancel, (DialogInterface.OnClickListener) null).create();
        ViewUtil.setDialogShowListener(create);
        create.show();
    }

    public void m445x2dae1fb8(EditText editText, DialogInterface dialogInterface, int i) {
        onUserProvidedPassphraseForRestoration(editText.getText().toString());
    }

    private void openFile() {
        this.mFilePicker.launch("*/*");
    }

    public void onFileSelected(Uri uri) {
        if (uri == null) {
            return;
        }
        processUri(uri, false);
    }

    public void forceCloseApplication() {
        this.mRestoreConfigFile.delete();
        SoftphoneApplication.instance().cancelAllNotifications();
        Activity.finishAll();
        Process.killProcess(Process.myPid());
    }

    private void onUserProvidedPassphraseForRestoration(String str) {
        this.mProgressDialog.show();
        if (TextUtils.isEmpty(str)) {
            Toast.makeText(this, R.string.provide_valid_password, 1).show();
        }
        SoftphoneGuiContext.instance().decryptConfigurations(str, new AnonymousClass1());
    }

    class AnonymousClass1 implements ConfigCallback {
        AnonymousClass1() {
        }

        @Override
        public void onSuccess() {
            boolean restoreDecryptedConfigurations = SoftphoneGuiContext.instance().restoreDecryptedConfigurations();
            RestoreConfigurationActivity.this.mProgressDialog.cancel();
            if (!restoreDecryptedConfigurations) {
                AlertDialog create = new AlertDialog.Builder(RestoreConfigurationActivity.this).setTitle(R.string.error).setMessage(R.string.error_occurred_while).setPositiveButton(android.R.string.ok, (DialogInterface.OnClickListener) null).create();
                ViewUtil.setDialogShowListener(create);
                create.show();
            } else {
                AlertDialog create2 = new AlertDialog.Builder(RestoreConfigurationActivity.this).setTitle(R.string.success).setMessage(R.string.configuration_have_been_success).setPositiveButton(android.R.string.ok, new DialogInterface.OnClickListener() {
                    @Override
                    public final void onClick(DialogInterface dialogInterface, int i) {
                        RestoreConfigurationActivity.AnonymousClass1.this.m448x643c79a1(dialogInterface, i);
                    }
                }).setCancelable(false).create();
                ViewUtil.setDialogShowListener(create2);
                create2.show();
            }
        }

        public void m448x643c79a1(DialogInterface dialogInterface, int i) {
            RestoreConfigurationActivity.this.forceCloseApplication();
        }

        @Override
        public void onFailure() {
            RestoreConfigurationActivity.this.mProgressDialog.cancel();
            AlertDialog create = new AlertDialog.Builder(RestoreConfigurationActivity.this).setTitle(R.string.restore_configuration).setMessage(R.string.invalid_config_passphrase).setPositiveButton(R.string.continue_lbl, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i) {
                    RestoreConfigurationActivity.AnonymousClass1.this.m447xb6995b69(dialogInterface, i);
                }
            }).setNegativeButton(android.R.string.cancel, (DialogInterface.OnClickListener) null).create();
            ViewUtil.setDialogShowListener(create);
            create.show();
        }

        public void m447xb6995b69(DialogInterface dialogInterface, int i) {
            RestoreConfigurationActivity.this.onUserConfirmedForConfigurationRestore();
        }
    }
}
