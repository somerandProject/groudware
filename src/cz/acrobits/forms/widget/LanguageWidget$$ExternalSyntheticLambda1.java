package cz.acrobits.forms.widget;

import cz.acrobits.util.LocaleUtil;
import j$.util.function.Predicate;
import java.util.Locale;

public final class LanguageWidget$$ExternalSyntheticLambda1 implements Predicate {
    public static final LanguageWidget$$ExternalSyntheticLambda1 INSTANCE = new LanguageWidget$$ExternalSyntheticLambda1();

    private LanguageWidget$$ExternalSyntheticLambda1() {
    }

    @Override
    public Predicate and(Predicate predicate) {
        return Predicate.CC.$default$and(this, predicate);
    }

    @Override
    public Predicate negate() {
        return Predicate.CC.$default$negate(this);
    }

    @Override
    public Predicate or(Predicate predicate) {
        return Predicate.CC.$default$or(this, predicate);
    }

    @Override
    public final boolean test(Object obj) {
        return LocaleUtil.isValid((Locale) obj);
    }
}
