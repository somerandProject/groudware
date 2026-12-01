package cz.acrobits.reflect;

import java.util.Locale;

public class JsonInflater<T> extends SimpleInflater<T> {
    private final String mExtension;

    public JsonInflater(String str, String str2, Class<?>[] clsArr) {
        super(str, clsArr);
        this.mExtension = str2;
    }

    public JsonInflater(Class<T> cls, Class<?>[] clsArr) {
        super(cls.getPackage().getName(), clsArr);
        this.mExtension = cls.getSimpleName();
    }

    @Override
    protected Class<? extends T> getClass(String str) {
        String str2 = str.substring(0, 1).toUpperCase(Locale.ROOT) + str.substring(1);
        if (this.mExtension != null) {
            str2 = str2 + this.mExtension;
        }
        return super.getClass(str2);
    }

    public String getExtension() {
        return this.mExtension;
    }
}
