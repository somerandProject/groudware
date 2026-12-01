package cz.acrobits.forms.widget;

import j$.util.function.Function;
import java.util.Locale;

public final class LanguageWidget$$ExternalSyntheticLambda5 implements Function {
    public static final LanguageWidget$$ExternalSyntheticLambda5 INSTANCE = new LanguageWidget$$ExternalSyntheticLambda5();

    private LanguageWidget$$ExternalSyntheticLambda5() {
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        return Locale.forLanguageTag((String) obj);
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }
}
