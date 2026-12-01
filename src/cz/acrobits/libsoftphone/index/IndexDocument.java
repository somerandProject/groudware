package cz.acrobits.libsoftphone.index;

import cz.acrobits.ali.JNI;
import java.util.HashMap;
import java.util.Map;

public final class IndexDocument {

    @JNI
    public final Map<String, Field> fields = new HashMap();

    @JNI
    public String id;

    @JNI
    public String type;

    public static final class Field {

        @JNI
        public String name;

        @JNI
        public String value;

        @JNI
        Field() {
        }
    }

    @JNI
    IndexDocument() {
    }
}
