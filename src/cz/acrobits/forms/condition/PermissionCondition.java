package cz.acrobits.forms.condition;

import android.app.AlarmManager;
import android.app.role.RoleManager;
import android.os.Build;
import android.provider.Settings;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.widget.PermissionWidget;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.libsoftphone.internal.DndUtil;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import cz.acrobits.util.BatteryOptimizationUtil;
import cz.acrobits.util.Types;

public class PermissionCondition extends Condition implements Widget.OnValueChangedListener {
    private String[] mPermissions;

    public static class Attributes extends Condition.Attributes {
        public static final String PERMISSION = "permission";
    }

    @Override
    public boolean onBeforeValueChanged(Object obj, Object obj2) {
        return Widget.OnValueChangedListener.CC.$default$onBeforeValueChanged(this, obj, obj2);
    }

    public PermissionCondition(Json.Dict dict) {
        super(dict);
        int i = 0;
        if (dict != null) {
            Json json = dict.get("permission");
            if (json.isString()) {
                this.mPermissions = new String[]{Types.getString(dict.get("permission"))};
                return;
            }
            if (json.isArray()) {
                Json.Array asArray = json.asArray();
                this.mPermissions = new String[asArray.size()];
                Json.Array.Iterator it = asArray.iterator();
                while (it.hasNext()) {
                    this.mPermissions[i] = Types.getString(it.next());
                    i++;
                }
                return;
            }
            this.mPermissions = new String[0];
            return;
        }
        this.mPermissions = new String[0];
    }

    @Override
    protected boolean evaluate() {
        boolean checkPermission;
        String[] strArr = this.mPermissions;
        if (strArr.length == 0) {
            return false;
        }
        boolean z = true;
        for (String str : strArr) {
            if ("android.permission.ACCESS_NOTIFICATION_POLICY".equals(str)) {
                checkPermission = DndUtil.hasDndAccess();
            } else if (PermissionWidget.PERMISSION_CALLING_ACCOUNT.equals(str)) {
                checkPermission = TelecomUtil.findSystemManagedPhoneAccountHandle(this).isPresent();
            } else if (PermissionWidget.PERMISSION_DRAW_OVER_OTHER_APPS.equals(str)) {
                checkPermission = Settings.canDrawOverlays(AndroidUtil.getApplicationContext());
            } else if (Build.VERSION.SDK_INT >= 29 && PermissionWidget.PERMISSION_CALL_REDIRECTION.equals(str)) {
                checkPermission = ((RoleManager) AndroidUtil.getContext().getSystemService(RoleManager.class)).isRoleHeld("android.app.role.CALL_REDIRECTION");
            } else if (Build.VERSION.SDK_INT >= 31 && PermissionWidget.PERMISSION_SCHEDULE_EXACT_ALARM.equals(str)) {
                AlarmManager alarmManager = (AlarmManager) AndroidUtil.getSystemService(AlarmManager.class);
                checkPermission = (alarmManager == null || alarmManager.canScheduleExactAlarms()) ? false : true;
            } else if (PermissionWidget.PERMISSION_IGNORE_BATTERY_OPTIMIZATION.equals(str)) {
                checkPermission = !BatteryOptimizationUtil.isBatteryOptimizationsEnabled();
            } else {
                checkPermission = AndroidUtil.checkPermission(str);
            }
            z &= checkPermission;
        }
        return z;
    }

    @Override
    public void bind(Item item) {
        if (item instanceof PermissionWidget) {
            ((PermissionWidget) item).bindListener(this);
        }
    }

    @Override
    public void onValueChanged(Object obj) {
        conditionChanged(evaluate());
    }
}
