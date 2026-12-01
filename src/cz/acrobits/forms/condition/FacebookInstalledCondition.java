package cz.acrobits.forms.condition;

import android.content.Intent;
import android.content.pm.ResolveInfo;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;
import java.util.Iterator;

public class FacebookInstalledCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public FacebookInstalledCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        Intent intent = new Intent("android.intent.action.SEND");
        intent.setType("text/plain");
        Iterator<ResolveInfo> it = AndroidUtil.getContext().getPackageManager().queryIntentActivities(intent, 0).iterator();
        while (it.hasNext()) {
            if (it.next().activityInfo.applicationInfo.packageName.contains("facebook")) {
                return true;
            }
        }
        return false;
    }
}
