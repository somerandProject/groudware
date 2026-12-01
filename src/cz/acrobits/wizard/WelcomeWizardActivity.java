package cz.acrobits.wizard;

import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.View;
import android.widget.Button;
import android.widget.FrameLayout;
import androidx.core.content.ContextCompat;
import androidx.core.content.res.ResourcesCompat;
import androidx.fragment.app.FragmentTransaction;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.contact.ContactFilterHelper;
import cz.acrobits.forms.activity.Activity;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.filestorage.FileUtil;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.wizard.ClarificationDialog;
import cz.acrobits.wizard.fragment.WizardFragment;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

public class WelcomeWizardActivity extends Activity implements ClarificationDialog.Listener, WizardFragment.Listener {
    static final boolean $assertionsDisabled = false;
    private static final String FRAGMENT_TAG_CLARIFICATION_DIALOG = "clarification";
    private static final String FRAGMENT_TAG_CURRENT = "current_ww_fragment";
    private static final Log LOG = new Log(WelcomeWizardActivity.class);
    private static final String STATE_FRAGMENT_ID = "fragment_id";
    private static final String WIZARD_DONE_FILE_NAME = "welcome_wizard_done";
    public static final String WIZARD_DONE_VERSION = "20220411";
    private Button mButtonNext;
    private FrameLayout mFragmentContainer;
    public FragmentCollectionFactory mFragmentFactory;
    private ArrayList<WizardFragment> mFragments = new ArrayList<>();

    @Override
    public void onClarificationRetry() {
    }

    @Override
    public boolean shouldAskPermissionFromSdk() {
        return false;
    }

    @Override
    protected void onCreate(Bundle bundle) {
        String string;
        super.onCreate(bundle);
        if (isWizardDone() && !checkPermissions()) {
            finishWizard();
            return;
        }
        setContentView(R.layout.wizard_activity);
        this.mFragmentContainer = (FrameLayout) findViewById(R.id.fragment_container);
        Button button = (Button) findViewById(R.id.next);
        this.mButtonNext = button;
        button.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                WelcomeWizardActivity.this.m1403lambda$onCreate$0$czacrobitswizardWelcomeWizardActivity(view);
            }
        });
        initFragments();
        if (this.mFragments.isEmpty()) {
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    WelcomeWizardActivity.this.finishWizard();
                }
            });
            return;
        }
        int fragmentIndexForId = (bundle == null || (string = bundle.getString(STATE_FRAGMENT_ID, null)) == null) ? -1 : getFragmentIndexForId(string);
        if (fragmentIndexForId == -1) {
            fragmentIndexForId = 0;
        }
        moveToPosition(fragmentIndexForId, false);
    }

    public void m1403lambda$onCreate$0$czacrobitswizardWelcomeWizardActivity(View view) {
        onNextPressed();
    }

    @Override
    protected void onResume() {
        super.onResume();
    }

    @Override
    public void onResumeFragments() {
        super.onResumeFragments();
        refreshFragmentsList();
        if (this.mFragments.isEmpty()) {
            finishWizard();
        }
    }

    public boolean isFinishPending() {
        return this.mFragments.isEmpty();
    }

    private void initFragments() {
        this.mFragments.clear();
        this.mFragments.addAll(this.mFragmentFactory.buildFragmentCollection());
        ArrayList arrayList = new ArrayList();
        Iterator<WizardFragment> it = this.mFragments.iterator();
        while (it.hasNext()) {
            WizardFragment next = it.next();
            if (next.shouldBeShown()) {
                next.setListener(this);
            } else {
                arrayList.add(next);
            }
        }
        this.mFragments.removeAll(arrayList);
    }

    private void refreshFragmentsList() {
        int currentFragmentIndex = getCurrentFragmentIndex();
        boolean z = true;
        int size = this.mFragments.size() - 1;
        while (true) {
            if (size < 0) {
                z = false;
                break;
            } else if (!this.mFragments.get(size).shouldBeShown() && currentFragmentIndex == size) {
                break;
            } else {
                size--;
            }
        }
        if (z) {
            ClarificationDialog clarificationDialog = getClarificationDialog();
            if (clarificationDialog != null) {
                clarificationDialog.dismiss();
            }
            next();
        }
    }

    public void finishWizard() {
        createWizardDoneTag();
        Intent intent = new Intent();
        intent.setClassName(getPackageName(), cz.acrobits.app.Activity.ALIAS_HOME);
        intent.addFlags(67108864).addFlags(65536);
        startActivity(intent);
        finish();
    }

    private int getCurrentFragmentIndex() {
        WizardFragment currentFragment = getCurrentFragment();
        for (int i = 0; i < this.mFragments.size(); i++) {
            if (this.mFragments.get(i) == currentFragment) {
                return i;
            }
        }
        return -1;
    }

    private int getFragmentIndexForId(String str) {
        for (int i = 0; i < this.mFragments.size(); i++) {
            if (this.mFragments.get(i).getHiveID().equals(str)) {
                return i;
            }
        }
        return -1;
    }

    private WizardFragment getCurrentFragment() {
        return (WizardFragment) getSupportFragmentManager().findFragmentByTag(FRAGMENT_TAG_CURRENT);
    }

    public void onFragmentTransactionFinished() {
        WizardFragment currentFragment = getCurrentFragment();
        Iterator<WizardFragment> it = this.mFragments.iterator();
        while (it.hasNext()) {
            WizardFragment next = it.next();
            if (next == currentFragment) {
                next.onSelected();
            } else if (next.isSelected()) {
                next.onDeselected();
            }
        }
    }

    @Override
    public void onBackPressed() {
        int currentFragmentIndex = getCurrentFragmentIndex();
        if (currentFragmentIndex > 0) {
            moveToPosition(currentFragmentIndex - 1);
        }
    }

    private void onNextPressed() {
        WizardFragment currentFragment = getCurrentFragment();
        if (currentFragment == null || !currentFragment.onAgree()) {
            return;
        }
        next();
    }

    private void next() {
        setNextButtonEnabled(true);
        int currentFragmentIndex = getCurrentFragmentIndex();
        if (currentFragmentIndex >= this.mFragments.size() - 1) {
            finishWizard();
        } else {
            moveToPosition(currentFragmentIndex + 1);
        }
    }

    @Override
    public void onSaveInstanceState(Bundle bundle) {
        super.onSaveInstanceState(bundle);
        WizardFragment currentFragment = getCurrentFragment();
        if (currentFragment != null) {
            bundle.putString(STATE_FRAGMENT_ID, currentFragment.getHiveID());
        }
    }

    private void moveToPosition(int i) {
        moveToPosition(i, true);
    }

    public void moveToPosition(int i, boolean z) {
        int i2;
        int i3;
        WizardFragment wizardFragment = this.mFragments.get(i);
        String nextButtonText = this.mFragments.get(i).getNextButtonText();
        this.mButtonNext.setText(nextButtonText);
        this.mButtonNext.setContentDescription(nextButtonText);
        FragmentTransaction beginTransaction = getSupportFragmentManager().beginTransaction();
        if (z) {
            boolean z2 = i > getCurrentFragmentIndex();
            boolean isRtl = ViewUtil.API.isRtl(this.mFragmentContainer);
            if ((isRtl && !z2) || (!isRtl && z2)) {
                i2 = R.anim.enter_right_to_left;
                i3 = R.anim.exit_right_to_left;
            } else {
                i2 = R.anim.enter_left_to_right;
                i3 = R.anim.exit_left_to_right;
            }
            beginTransaction.setCustomAnimations(i2, i3);
        }
        beginTransaction.replace(R.id.fragment_container, wizardFragment, FRAGMENT_TAG_CURRENT);
        beginTransaction.disallowAddToBackStack();
        beginTransaction.runOnCommit(new Runnable() {
            @Override
            public final void run() {
                WelcomeWizardActivity.this.onFragmentTransactionFinished();
            }
        });
        beginTransaction.commit();
    }

    @Override
    public void showClarificationDialog(WizardFragment wizardFragment, String str, boolean z) {
        if (wizardFragment != getCurrentFragment()) {
            LOG.warning("Won't show clarification dialog for unselected fragment!");
        } else {
            ClarificationDialog.newInstance(z, str, this).show(getSupportFragmentManager(), FRAGMENT_TAG_CLARIFICATION_DIALOG);
        }
    }

    @Override
    public boolean setNextButtonEnabled(boolean z) {
        boolean isEnabled = this.mButtonNext.isEnabled();
        this.mButtonNext.setEnabled(z);
        this.mButtonNext.setBackgroundColor(ResourcesCompat.getColor(getResources(), z ? R.color.menu_background_color : R.color.menu_background_color_disabled, null));
        return isEnabled;
    }

    @Override
    public void onClarificationContinue() {
        next();
    }

    @Override
    public void onClarificationSettings() {
        Util.showAppSettings();
    }

    public ClarificationDialog getClarificationDialog() {
        return (ClarificationDialog) getSupportFragmentManager().findFragmentByTag(FRAGMENT_TAG_CLARIFICATION_DIALOG);
    }

    public static boolean checkPermissions() {
        List<String> manifestPermissions = Permission.CC.getManifestPermissions();
        ArrayList<String> arrayList = new ArrayList();
        arrayList.addAll(Arrays.asList(Permissions.MICROPHONE.getPermissionStrings()));
        arrayList.addAll(Arrays.asList(Permissions.PHONE.getPermissionStrings()));
        if (ContactFilterHelper.isAddressBookEnabled()) {
            arrayList.addAll(Arrays.asList(Permissions.CONTACT.getPermissionStrings()));
        }
        for (String str : arrayList) {
            if (manifestPermissions.contains(str) && ContextCompat.checkSelfPermission(AndroidUtil.getApplicationContext(), str) != 0) {
                return true;
            }
        }
        return false;
    }

    public static File getWizardDoneFile() {
        return new File(AndroidUtil.getContext().getDir(Constants.ScionAnalytics.MessageType.DATA_MESSAGE, 0), WIZARD_DONE_FILE_NAME);
    }

    public void createWizardDoneTag() {
        File wizardDoneFile = getWizardDoneFile();
        try {
            wizardDoneFile.createNewFile();
            try {
                PrintWriter printWriter = new PrintWriter(wizardDoneFile);
                try {
                    printWriter.write(WIZARD_DONE_VERSION);
                    printWriter.close();
                } finally {
                }
            } catch (FileNotFoundException unused) {
                LOG.warning("Wizard done tag file not found!");
            }
        } catch (IOException e) {
            LOG.warning("Failed to create wizard done tag file: %s", e);
        }
    }

    public static boolean isWizardDone() {
        File wizardDoneFile = getWizardDoneFile();
        if (!wizardDoneFile.exists()) {
            return false;
        }
        String readFile = FileUtil.readFile(wizardDoneFile);
        return !TextUtils.isEmpty(readFile) && readFile.startsWith(WIZARD_DONE_VERSION);
    }

    @Override
    public void onFragmentFlowFinished(WizardFragment wizardFragment) {
        if (wizardFragment == getCurrentFragment()) {
            next();
        }
    }
}
