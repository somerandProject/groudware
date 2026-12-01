package cz.acrobits.commons.prefs;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.os.Build;
import android.os.UserManager;
import cz.acrobits.commons.ref.Eventual;
import cz.acrobits.commons.ref.Last;
import cz.acrobits.commons.ref.MutableEventual;
import j$.util.function.BiFunction;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Supplier;
import java.util.Objects;
import java.util.Set;

public final class SharedPreferencesUtil {
    private SharedPreferencesUtil() {
    }

    public static SharedPreferencesContainer lazyContainer(final Supplier<Context> supplier, final String str) {
        return new SharedPreferencesContainer(supplier, new Supplier() {
            @Override
            public final Object get() {
                SharedPreferences container;
                container = SharedPreferencesUtil.container((Context) Supplier.this.get(), str);
                return container;
            }
        });
    }

    public static SharedPreferences container(Context context, String str) {
        Objects.requireNonNull(context, "context is null");
        Objects.requireNonNull(str, "name is null");
        return context.getSharedPreferences(context.getPackageName() + "." + str, 0);
    }

    public static Eventual<SharedPreference<Boolean>> of(Supplier<Context> supplier, Supplier<SharedPreferences> supplier2, final String str, boolean z) {
        return of(supplier, supplier2, str, Boolean.valueOf(z), new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                Boolean valueOf;
                valueOf = Boolean.valueOf(((SharedPreferences) obj).getBoolean(str, ((Boolean) obj2).booleanValue()));
                return valueOf;
            }
        }, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                SharedPreferences.Editor putBoolean;
                putBoolean = ((SharedPreferences.Editor) obj).putBoolean(str, ((Boolean) obj2).booleanValue());
                return putBoolean;
            }
        });
    }

    public static Eventual<SharedPreference<String>> of(Supplier<Context> supplier, Supplier<SharedPreferences> supplier2, final String str, String str2) {
        return of(supplier, supplier2, str, str2, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                String string;
                string = ((SharedPreferences) obj).getString(str, (String) obj2);
                return string;
            }
        }, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                SharedPreferences.Editor putString;
                putString = ((SharedPreferences.Editor) obj).putString(str, (String) obj2);
                return putString;
            }
        });
    }

    public static Eventual<SharedPreference<Integer>> of(Supplier<Context> supplier, Supplier<SharedPreferences> supplier2, final String str, int i) {
        return of(supplier, supplier2, str, Integer.valueOf(i), new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                Integer valueOf;
                valueOf = Integer.valueOf(((SharedPreferences) obj).getInt(str, ((Integer) obj2).intValue()));
                return valueOf;
            }
        }, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                SharedPreferences.Editor putInt;
                putInt = ((SharedPreferences.Editor) obj).putInt(str, ((Integer) obj2).intValue());
                return putInt;
            }
        });
    }

    public static Eventual<SharedPreference<Long>> of(Supplier<Context> supplier, Supplier<SharedPreferences> supplier2, final String str, long j) {
        return of(supplier, supplier2, str, Long.valueOf(j), new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                Long valueOf;
                valueOf = Long.valueOf(((SharedPreferences) obj).getLong(str, ((Long) obj2).longValue()));
                return valueOf;
            }
        }, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                SharedPreferences.Editor putLong;
                putLong = ((SharedPreferences.Editor) obj).putLong(str, ((Long) obj2).longValue());
                return putLong;
            }
        });
    }

    public static Eventual<SharedPreference<Float>> of(Supplier<Context> supplier, Supplier<SharedPreferences> supplier2, final String str, float f) {
        return of(supplier, supplier2, str, Float.valueOf(f), new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                Float valueOf;
                valueOf = Float.valueOf(((SharedPreferences) obj).getFloat(str, ((Float) obj2).floatValue()));
                return valueOf;
            }
        }, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                SharedPreferences.Editor putFloat;
                putFloat = ((SharedPreferences.Editor) obj).putFloat(str, ((Float) obj2).floatValue());
                return putFloat;
            }
        });
    }

    public static Eventual<SharedPreference<Set<String>>> of(Supplier<Context> supplier, Supplier<SharedPreferences> supplier2, final String str, Set<String> set) {
        return of(supplier, supplier2, str, set, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                Set stringSet;
                stringSet = ((SharedPreferences) obj).getStringSet(str, (Set) obj2);
                return stringSet;
            }
        }, new BiFunction() {
            @Override
            public BiFunction andThen(Function function) {
                return BiFunction.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj, Object obj2) {
                SharedPreferences.Editor putStringSet;
                putStringSet = ((SharedPreferences.Editor) obj).putStringSet(str, (Set) obj2);
                return putStringSet;
            }
        });
    }

    private static <T> Eventual<SharedPreference<T>> of(Supplier<Context> supplier, final Supplier<SharedPreferences> supplier2, final String str, final T t, final BiFunction<SharedPreferences, T, T> biFunction, final BiFunction<SharedPreferences.Editor, T, SharedPreferences.Editor> biFunction2) {
        Objects.requireNonNull(supplier, "context is null");
        Objects.requireNonNull(str, "key is null");
        Objects.requireNonNull(supplier2, "preferences are null");
        Objects.requireNonNull(biFunction, "loader is null");
        Objects.requireNonNull(biFunction2, "applier is null");
        if (Build.VERSION.SDK_INT < 24) {
            return Eventual.CC.just(buildSharedPreferenceBinding(supplier2.get(), str, t, biFunction, biFunction2));
        }
        if (((UserManager) supplier.get().getSystemService(UserManager.class)).isUserUnlocked()) {
            return Eventual.CC.just(buildSharedPreferenceBinding(supplier2.get(), str, t, biFunction, biFunction2));
        }
        final MutableEventual create = Eventual.CC.create();
        supplier.get().registerReceiver(new BroadcastReceiver() {
            @Override
            public void onReceive(Context context, Intent intent) {
                MutableEventual.this.accept(SharedPreferencesUtil.buildSharedPreferenceBinding((SharedPreferences) supplier2.get(), str, t, biFunction, biFunction2));
                context.unregisterReceiver(this);
            }
        }, new IntentFilter("android.intent.action.USER_UNLOCKED"));
        return create;
    }

    public static <T> SharedPreference<T> buildSharedPreferenceBinding(final SharedPreferences sharedPreferences, final String str, final T t, final BiFunction<SharedPreferences, T, T> biFunction, final BiFunction<SharedPreferences.Editor, T, SharedPreferences.Editor> biFunction2) {
        return new SharedPreference<>(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((SharedPreferences.Editor) BiFunction.this.apply(sharedPreferences.edit(), obj)).apply();
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }, new Consumer() {
            @Override
            public final void accept(Object obj) {
                SharedPreferencesUtil.lambda$buildSharedPreferenceBinding$16(str, biFunction, t, sharedPreferences, (Last.Acceptor) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }, biFunction.apply(sharedPreferences, t));
    }

    static void lambda$buildSharedPreferenceBinding$16(final String str, final BiFunction biFunction, final Object obj, final SharedPreferences sharedPreferences, final Last.Acceptor acceptor) {
        final SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener = new SharedPreferences.OnSharedPreferenceChangeListener() {
            @Override
            public final void onSharedPreferenceChanged(SharedPreferences sharedPreferences2, String str2) {
                SharedPreferencesUtil.lambda$buildSharedPreferenceBinding$14(str, acceptor, biFunction, obj, sharedPreferences2, str2);
            }
        };
        acceptor.onDisposed(new Runnable() {
            @Override
            public final void run() {
                sharedPreferences.unregisterOnSharedPreferenceChangeListener(onSharedPreferenceChangeListener);
            }
        });
        sharedPreferences.registerOnSharedPreferenceChangeListener(onSharedPreferenceChangeListener);
    }

    static void lambda$buildSharedPreferenceBinding$14(String str, Last.Acceptor acceptor, BiFunction biFunction, Object obj, SharedPreferences sharedPreferences, String str2) {
        if (str.equals(str2)) {
            acceptor.onValue(biFunction.apply(sharedPreferences, obj));
        }
    }
}
