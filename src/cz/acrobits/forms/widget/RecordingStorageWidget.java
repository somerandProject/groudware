package cz.acrobits.forms.widget;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.action.LinkAction;
import cz.acrobits.libsoftphone.filestorage.FileStorageManager;
import cz.acrobits.util.Types;

public class RecordingStorageWidget extends SelectWidget {
    public RecordingStorageWidget(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected void valueChanged(Object obj) {
        String str = (String) Types.convertTo(obj, String.class);
        if (LinkAction.Attributes.EXTERNAL.equals(str) || "internal".equals(str)) {
            str = FileStorageManager.getInstance().getExpandableRecordingPath(LinkAction.Attributes.EXTERNAL.equals(str));
        }
        super.valueChanged(str);
    }

    @Override
    protected int getItemPositionByValue(Object obj) {
        String str = (String) Types.convertTo(obj, String.class);
        if (str.contains(LinkAction.Attributes.EXTERNAL)) {
            str = LinkAction.Attributes.EXTERNAL;
        } else if (str.contains("internal")) {
            str = "internal";
        }
        return super.getItemPositionByValue(new Json(str));
    }
}
