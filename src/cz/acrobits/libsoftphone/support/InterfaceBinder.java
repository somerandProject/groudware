package cz.acrobits.libsoftphone.support;

import java.lang.reflect.InvocationHandler;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.Proxy;

public class InterfaceBinder<T> {
    private final Class<?> mClass;
    private final ClassLoader mClassLoader;
    private final Class<T> mInterface;

    public InterfaceBinder(Class<T> cls, String str) throws ClassNotFoundException {
        this.mInterface = cls;
        ClassLoader classLoader = cls.getClassLoader();
        this.mClassLoader = classLoader;
        if (classLoader == null) {
            throw new ClassNotFoundException();
        }
        this.mClass = classLoader.loadClass(str);
    }

    public T construct() throws NoSuchMethodException, InvocationTargetException, InstantiationException, IllegalAccessException {
        return buildBinding(this.mClass.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]));
    }

    public T construct(Object... objArr) throws NoSuchMethodException, InvocationTargetException, InstantiationException, IllegalAccessException {
        if (objArr == null) {
            throw new IllegalAccessException("null in constructor arguments is not supported");
        }
        int length = objArr.length;
        Class<?>[] clsArr = new Class[length];
        for (int i = 0; i < length; i++) {
            if (objArr[i] == null) {
                throw new IllegalAccessException("null in constructor arguments is not supported");
            }
            clsArr[i] = objArr[i].getClass();
        }
        return buildBinding(this.mClass.getDeclaredConstructor(clsArr).newInstance(objArr));
    }

    public T getStatic() {
        return buildBinding(null);
    }

    private T buildBinding(final Object obj) {
        return (T) Proxy.newProxyInstance(this.mClassLoader, new Class[]{this.mInterface}, new InvocationHandler() {
            @Override
            public final Object invoke(Object obj2, Method method, Object[] objArr) {
                return InterfaceBinder.this.m651xe40b884c(obj, obj2, method, objArr);
            }
        });
    }

    public Object m651xe40b884c(Object obj, Object obj2, Method method, Object[] objArr) throws Throwable {
        if (method.getReturnType() == this.mInterface) {
            final Object invoke = this.mClass.getMethod(method.getName(), method.getParameterTypes()).invoke(obj, objArr);
            return Proxy.newProxyInstance(this.mClassLoader, new Class[]{this.mInterface}, new InvocationHandler() {
                @Override
                public final Object invoke(Object obj3, Method method2, Object[] objArr2) {
                    return InterfaceBinder.this.m650xf261e22d(invoke, obj3, method2, objArr2);
                }
            });
        }
        return this.mClass.getMethod(method.getName(), method.getParameterTypes()).invoke(obj, objArr);
    }

    public Object m650xf261e22d(Object obj, Object obj2, Method method, Object[] objArr) throws Throwable {
        return this.mClass.getMethod(method.getName(), method.getParameterTypes()).invoke(obj, objArr);
    }
}
