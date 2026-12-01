package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.core.content.ContextCompat;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.libsoftphone.permission.Permission;
import j$.util.Collection;
import j$.util.function.Predicate;
import java.util.List;
import java.util.Map;

public abstract class PermissionFragment extends WizardFragment {
    private final Permission mPermission;
    private final String mPermissionName;
    private ActivityResultLauncher<String[]> mPermissionRequestLauncher;

    PermissionFragment(Permission permission, String str) {
        this.mPermission = permission;
        this.mPermissionName = str;
    }

    @Override
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mPermissionRequestLauncher = registerForActivityResult(new ActivityResultContracts.RequestMultiplePermissions(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                PermissionFragment.this.onPermissionsGrantResult((Map) obj);
            }
        });
    }

    @Override
    public boolean shouldBeShown() {
        return !permissionGranted();
    }

    private boolean permissionGranted() {
        List<String> manifestPermissions = Permission.CC.getManifestPermissions();
        for (String str : this.mPermission.getPermissionStrings()) {
            if (manifestPermissions.contains(str) && ContextCompat.checkSelfPermission(AndroidUtil.getApplicationContext(), str) != 0) {
                return false;
            }
        }
        return true;
    }

    @Override
    public boolean onAgree() {
        if (permissionGranted()) {
            return true;
        }
        this.mPermissionRequestLauncher.launch(this.mPermission.getPermissionStrings());
        return false;
    }

    protected void onPermissionsGrantResult(Map<String, Boolean> map) {
        if (this.mPermission.isGranted()) {
            return;
        }
        getListener().showClarificationDialog(this, this.mPermissionName, !Collection.EL.stream(map.keySet()).anyMatch(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return PermissionFragment.this.shouldShowRequestPermissionRationale((String) obj);
            }
        }));
    }

    public Permission getPermission() {
        return this.mPermission;
    }

    public String getPermissionName() {
        return this.mPermissionName;
    }
}
