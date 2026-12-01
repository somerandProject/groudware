package cz.acrobits.forms.action;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.action.Action;
import cz.acrobits.forms.widget.Widget;
import cz.acrobits.util.Types;
import java.util.Map;

public class IntentAction extends Action {
    private static final Log LOG = Action.createLog((Class<?>) IntentAction.class);
    private String mAction;
    private String mClass;
    private Json.Dict mExtras;

    public static class Attributes extends Action.Attributes {
        public static final String ACTION = "action";
        public static final String CLASS = "class";
        public static final String EXTRAS = "extras";
    }

    public IntentAction(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            if (dict.containsKey("action")) {
                this.mAction = Types.getString(dict.get("action"));
            } else if (dict.containsKey(Attributes.CLASS)) {
                this.mClass = Types.getString(dict.get(Attributes.CLASS));
                this.mExtras = dict.get(Attributes.EXTRAS).asDict();
            }
        }
    }

    private void putExtras(Intent intent) {
        Json.Dict dict = this.mExtras;
        if (dict == null) {
            return;
        }
        for (Map.Entry<String, Json> entry : dict.entrySet()) {
            Json value = entry.getValue();
            if (value.isString()) {
                intent.putExtra(entry.getKey(), Types.asString(value));
            } else if (value.isInt()) {
                intent.putExtra(entry.getKey(), Types.asInt(value));
            } else if (value.isBool()) {
                intent.putExtra(entry.getKey(), Types.asBool(value));
            }
        }
    }

    @Override
    public void trigger(Widget widget) {
        Context context;
        Intent intent;
        if (this.mController.save()) {
            if ((TextUtils.isEmpty(this.mClass) && TextUtils.isEmpty(this.mAction)) || (context = AndroidUtil.getContext()) == null) {
                return;
            }
            if (this.mClass != null) {
                try {
                    intent = new Intent();
                    intent.setClass(context, AndroidUtil.getContext().getClassLoader().loadClass(this.mClass));
                    putExtras(intent);
                } catch (ClassNotFoundException unused) {
                    LOG.fail("Class: " + this.mClass + " was not found!");
                    return;
                }
            } else {
                intent = new Intent(this.mAction);
            }
            context.startActivity(intent);
        }
    }
}
