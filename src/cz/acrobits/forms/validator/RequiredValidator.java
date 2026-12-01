package cz.acrobits.forms.validator;

import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.gui.R;
import cz.acrobits.util.Types;

public class RequiredValidator extends Validator {
    public RequiredValidator(Json.Dict dict) {
        super(dict);
    }

    @Override
    public String getDefaultMessage() {
        return AndroidUtil.getResources().getString(R.string.required);
    }

    @Override
    public boolean doValidate(Object obj) {
        return !TextUtils.isEmpty(Types.toString(obj));
    }
}
