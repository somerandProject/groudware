package cz.acrobits.forms.validator;

import cz.acrobits.ali.Json;
import cz.acrobits.forms.validator.Validator;
import java.util.Iterator;

public class AndValidator extends ValidatorList {

    public static class Attributes extends Validator.Attributes {
        public static final String VALIDATORS = "validators";
    }

    public AndValidator(Json.Dict dict) {
        super(dict);
        if (dict != null) {
            inflateChildren(dict.get("validators"));
        }
    }

    @Override
    public boolean doValidate(Object obj) {
        if (this.mChildren == null) {
            return false;
        }
        Iterator<Validator> it = this.mChildren.iterator();
        while (it.hasNext()) {
            if (it.next().validate(obj) != null) {
                return false;
            }
        }
        return true;
    }
}
