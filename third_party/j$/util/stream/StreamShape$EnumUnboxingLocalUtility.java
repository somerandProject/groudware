package j$.util.stream;

import j$.time.format.SignStyle$EnumUnboxingLocalUtility;

public abstract class StreamShape$EnumUnboxingLocalUtility {
    public static int[] _values() {
        return SignStyle$EnumUnboxingLocalUtility.values(4);
    }

    public static StringBuilder m(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static String stringValueOf(int i) {
        return i == 1 ? "REFERENCE" : i == 2 ? "INT_VALUE" : i == 3 ? "LONG_VALUE" : i == 4 ? "DOUBLE_VALUE" : "null";
    }
}
