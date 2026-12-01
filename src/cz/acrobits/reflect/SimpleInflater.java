package cz.acrobits.reflect;

import java.lang.reflect.Constructor;

public class SimpleInflater<T> extends Inflater<T> {
    private final String mPackage;
    private final Class<?>[] mParams;

    public SimpleInflater(String str, Class<?>[] clsArr) {
        this.mPackage = str;
        this.mParams = clsArr;
    }

    @Override
    protected Class<? extends T> getClass(String str) {
        if (this.mPackage != null) {
            str = this.mPackage + "." + str;
        }
        return super.getClass(str);
    }

    @Override
    protected Constructor<? extends T> getConstructor(Class<? extends T> cls) {
        return loadConstructor(cls, this.mParams);
    }
}
