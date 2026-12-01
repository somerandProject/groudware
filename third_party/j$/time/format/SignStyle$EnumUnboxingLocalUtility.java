package j$.time.format;

public abstract class SignStyle$EnumUnboxingLocalUtility {
    public static final int[] $VALUES = {1, 2, 3, 4, 5};

    public static int[] _values() {
        return values(5);
    }

    public static String m(String str, char c) {
        return str + c;
    }

    public static int ordinal(int i) {
        if (i != 0) {
            return i - 1;
        }
        throw null;
    }

    public static String stringValueOf(int i) {
        return i == 1 ? "NORMAL" : i == 2 ? "ALWAYS" : i == 3 ? "NEVER" : i == 4 ? "NOT_NEGATIVE" : i == 5 ? "EXCEEDS_PAD" : "null";
    }

    public static int[] values(int i) {
        int[] iArr = new int[i];
        System.arraycopy($VALUES, 0, iArr, 0, i);
        return iArr;
    }
}
