package cz.acrobits.softphone.message.handler;

import cz.acrobits.forms.widget.LanguageWidget$$ExternalSyntheticBackport0;
import j$.util.function.Predicate;

public final class MessageRepository$$ExternalSyntheticLambda6 implements Predicate {
    public static final MessageRepository$$ExternalSyntheticLambda6 INSTANCE = new MessageRepository$$ExternalSyntheticLambda6();

    private MessageRepository$$ExternalSyntheticLambda6() {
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
        return LanguageWidget$$ExternalSyntheticBackport0.m((Long) obj);
    }
}
