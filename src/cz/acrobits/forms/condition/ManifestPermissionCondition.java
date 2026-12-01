package cz.acrobits.forms.condition;

import android.text.TextUtils;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.util.Types;

public class ManifestPermissionCondition extends Condition implements Widget.OnValueChangedListener {
    private String mPermission;

    public static class Attributes extends Condition.Attributes {
        public static final String PERMISSION = "permission";
    }

    @Override
    public boolean onBeforeValueChanged(Object obj, Object obj2) {
        return Widget.OnValueChangedListener.CC.$default$onBeforeValueChanged(this, obj, obj2);
    }

    public ManifestPermissionCondition(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            this.mPermission = Types.getString(dict.get("permission"));
        }
    }

    @Override
    protected boolean evaluate() {
        if (TextUtils.isEmpty(this.mPermission)) {
            return false;
        }
        return Permission.CC.getManifestPermissions().contains(this.mPermission);
    }

    @Override
    public void bind(Item item) {
        if (item instanceof Widget) {
            item.bindListener(this);
        }
    }

    @Override
    public void onValueChanged(Object obj) {
        conditionChanged(evaluate());
    }
}
