package cz.acrobits.forms.validator;

import cz.acrobits.ali.Json;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.Types;

public class ContainsValidator extends AbstractStringValidator {
    public ContainsValidator(Json.Dict dict) {
        super(dict);
    }

    @Override
    public boolean doValidate(Object obj) {
        String types = Types.toString(obj);
        if (types == null) {
            return false;
        }
        if (this.mCaseSensitive) {
            return types.contains(this.mValue);
        }
        return types.toUpperCase(LocaleUtil.getDefaultFormatLocale()).contains(this.mValue.toUpperCase(LocaleUtil.getDefaultFormatLocale())) || types.toLowerCase(LocaleUtil.getDefaultFormatLocale()).contains(this.mValue.toLowerCase(LocaleUtil.getDefaultFormatLocale()));
    }
}
