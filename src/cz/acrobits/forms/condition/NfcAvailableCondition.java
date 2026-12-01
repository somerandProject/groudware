package cz.acrobits.forms.condition;

import android.nfc.NfcAdapter;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.forms.Item;

public class NfcAvailableCondition extends Condition {
    @Override
    public void bind(Item item) {
    }

    public NfcAvailableCondition(Json.Dict dict) {
        super(dict);
    }

    @Override
    protected boolean evaluate() {
        return NfcAdapter.getDefaultAdapter(AndroidUtil.getContext()) != null;
    }
}
