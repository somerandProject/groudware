package cz.acrobits.forms.widget;

import j$.util.function.Function;
import java.util.Locale;

public final class LanguageWidget$$ExternalSyntheticLambda6 implements Function {
    public static final LanguageWidget$$ExternalSyntheticLambda6 INSTANCE = new LanguageWidget$$ExternalSyntheticLambda6();

    private LanguageWidget$$ExternalSyntheticLambda6() {
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public final Object apply(Object obj) {
        return ((Locale) obj).toLanguageTag();
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }
}
