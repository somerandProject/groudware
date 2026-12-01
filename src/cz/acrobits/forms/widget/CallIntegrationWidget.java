package cz.acrobits.forms.widget;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.storage.Storage;

public class CallIntegrationWidget extends SwitchWidget {
    private Storage mStorage;

    public CallIntegrationWidget(Json.Dict dict) {
        super(dict);
    }

    @Override
    public void load(Storage storage) {
        super.load(storage);
        this.mStorage = storage;
    }

    @Override
    protected void valueChanged(Object obj) {
        super.valueChanged(obj);
        Storage storage = this.mStorage;
        if (storage != null) {
            save(storage);
        }
    }
}
