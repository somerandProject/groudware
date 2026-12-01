package cz.acrobits.libsoftphone.index;

import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;

@JNI
public abstract class IndexQuery extends Pointer {

    public static abstract class Operator extends IndexQuery {
        @JNI
        public native Operator add(IndexQuery indexQuery);
    }

    @JNI
    public static abstract class Value extends IndexQuery {
    }

    public static final class And extends Operator {
        @JNI
        private native void construct();

        public And() {
            construct();
        }
    }

    public static final class Or extends Operator {
        @JNI
        private native void construct();

        public Or() {
            construct();
        }
    }

    public static final class Exact extends Value {
        @JNI
        private native void construct(String str, String str2);

        public Exact(String str, String str2) {
            construct(str, str2);
        }
    }

    public static final class Prefix extends Value {
        @JNI
        private native void construct(String str, String str2);

        public Prefix(String str, String str2) {
            construct(str, str2);
        }
    }

    public static final class Wildcard extends Value {
        @JNI
        private native void construct(String str, String str2);

        public Wildcard(String str, String str2) {
            construct(str, str2);
        }
    }
}
