package kotlin.reflect.jvm.internal.impl.descriptors;

import cz.acrobits.forms.action.IntentAction;

public enum ClassKind {
    CLASS(IntentAction.Attributes.CLASS),
    INTERFACE("interface"),
    ENUM_CLASS("enum class"),
    ENUM_ENTRY(null),
    ANNOTATION_CLASS("annotation class"),
    OBJECT("object");

    private final String codeRepresentation;

    ClassKind(String str) {
        this.codeRepresentation = str;
    }

    public final boolean isSingleton() {
        return this == OBJECT || this == ENUM_ENTRY;
    }
}
