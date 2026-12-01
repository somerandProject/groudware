package cz.acrobits.forms;

import android.content.Intent;
import cz.acrobits.forms.storage.Storage;
import cz.acrobits.forms.widget.KeyedWidget;

public interface FormController {
    Storage getStorage();

    void open(Intent intent);

    void reset();

    void reset(KeyedWidget keyedWidget);

    boolean save();
}
