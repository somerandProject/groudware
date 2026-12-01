package cz.acrobits.forms.validator;

import cz.acrobits.ali.Json;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.Types;

public class StartValidator extends AbstractStringValidator {
    public StartValidator(Json.Dict dict) {
        super(dict);
    }

    @Override
    public boolean doValidate(Object obj) {
        String types = Types.toString(obj);
        if (types == null) {
            return false;
        }
        if (this.mCaseSensitive) {
            return types.startsWith(this.mValue);
        }
        return types.toUpperCase(LocaleUtil.getDefaultFormatLocale()).startsWith(this.mValue.toUpperCase(LocaleUtil.getDefaultFormatLocale())) || types.toLowerCase(LocaleUtil.getDefaultFormatLocale()).startsWith(this.mValue.toLowerCase(LocaleUtil.getDefaultFormatLocale()));
    }
}
