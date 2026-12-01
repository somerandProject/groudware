package cz.acrobits.forms.validator;

import cz.acrobits.ali.Json;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.Types;

public class EndValidator extends AbstractStringValidator {
    public EndValidator(Json.Dict dict) {
        super(dict);
    }

    @Override
    public boolean doValidate(Object obj) {
        String types = Types.toString(obj);
        if (types == null) {
            return false;
        }
        if (this.mCaseSensitive) {
            return types.endsWith(this.mValue);
        }
        return types.toUpperCase(LocaleUtil.getDefaultFormatLocale()).endsWith(this.mValue.toUpperCase(LocaleUtil.getDefaultFormatLocale())) || types.toLowerCase(LocaleUtil.getDefaultFormatLocale()).endsWith(this.mValue.toLowerCase(LocaleUtil.getDefaultFormatLocale()));
    }
}
