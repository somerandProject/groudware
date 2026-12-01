package cz.acrobits.libsoftphone.translations;

import android.os.Build;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.Disposable;
import cz.acrobits.commons.collections.LazyMap;
import cz.acrobits.libsoftphone.compat.ResourcesCompat;
import cz.acrobits.libsoftphone.translations.StringsLoader;
import j$.util.function.Function;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class StringsHolder implements StringsLoader {
    private static final Log LOG = new Log(StringsHolder.class);
    private final Map<String, Map<List<Locale>, String>> mSingulars = LazyMap.empty(new Function() {
        @Override
        public Function mo1414andThen(Function function) {
            return Function.CC.$default$andThen(this, function);
        }

        @Override
        public final Object apply(Object obj) {
            Map leastRecentlyUsed;
            leastRecentlyUsed = LazyMap.leastRecentlyUsed(1, new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj2) {
                    String str;
                    str = NativeTranslations.get((List) obj2, r1);
                    return str;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
            return leastRecentlyUsed;
        }

        @Override
        public Function compose(Function function) {
            return Function.CC.$default$compose(this, function);
        }
    });
    private final Map<String, Map<List<Locale>, Map<Integer, String>>> mPlurals = LazyMap.empty(new Function() {
        @Override
        public Function mo1414andThen(Function function) {
            return Function.CC.$default$andThen(this, function);
        }

        @Override
        public final Object apply(Object obj) {
            Map leastRecentlyUsed;
            leastRecentlyUsed = LazyMap.leastRecentlyUsed(1, new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj2) {
                    Map leastRecentlyUsed2;
                    leastRecentlyUsed2 = LazyMap.leastRecentlyUsed(10, new Function() {
                        @Override
                        public Function mo1414andThen(Function function) {
                            return Function.CC.$default$andThen(this, function);
                        }

                        @Override
                        public final Object apply(Object obj3) {
                            String quantity;
                            quantity = NativeTranslations.getQuantity(r1, r2, ((Integer) obj3).intValue());
                            return quantity;
                        }

                        @Override
                        public Function compose(Function function) {
                            return Function.CC.$default$compose(this, function);
                        }
                    });
                    return leastRecentlyUsed2;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
            return leastRecentlyUsed;
        }

        @Override
        public Function compose(Function function) {
            return Function.CC.$default$compose(this, function);
        }
    });
    private final Set<StringsLoader.StringsLoaderResetListener> mOnResetListeners = new LinkedHashSet();

    public StringsHolder() {
        initialize();
    }

    @Override
    public Set<Locale> getSupportedLocales() {
        Set<Locale> supportedLocales = NativeTranslations.getSupportedLocales();
        return supportedLocales == null ? Collections.singleton(Locale.getDefault()) : supportedLocales;
    }

    @Override
    public void reset() {
        this.mSingulars.clear();
        this.mPlurals.clear();
        initialize();
        dispatchOnReset();
    }

    @Override
    public String getText(List<Locale> list, String str) {
        Objects.requireNonNull(list, "locale is null");
        Objects.requireNonNull(str, "name is null");
        Map<List<Locale>, String> map = this.mSingulars.get(str);
        if (map == null) {
            return null;
        }
        return map.get(list);
    }

    @Override
    public String getQuantityText(List<Locale> list, String str, int i) {
        Map<Integer, String> map;
        Objects.requireNonNull(list, "locale is null");
        Objects.requireNonNull(str, "name is null");
        Map<List<Locale>, Map<Integer, String>> map2 = this.mPlurals.get(str);
        if (map2 == null || (map = map2.get(list)) == null) {
            return null;
        }
        return map.get(Integer.valueOf(i));
    }

    @Override
    public Disposable addOnResetListener(final StringsLoader.StringsLoaderResetListener stringsLoaderResetListener) {
        this.mOnResetListeners.add(stringsLoaderResetListener);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                StringsHolder.this.m679x466e482c(stringsLoaderResetListener);
            }
        });
    }

    public void m679x466e482c(StringsLoader.StringsLoaderResetListener stringsLoaderResetListener) {
        this.mOnResetListeners.remove(stringsLoaderResetListener);
    }

    private void dispatchOnReset() {
        Iterator it = new LinkedHashSet(this.mOnResetListeners).iterator();
        while (it.hasNext()) {
            ((StringsLoader.StringsLoaderResetListener) it.next()).onStringsLoaderReset();
        }
    }

    private void addDefaultSingular(String str, Function<List<Locale>, String> function) {
        this.mSingulars.put(str, LazyMap.leastRecentlyUsed(1, function));
    }

    private void initialize() {
        addDefaultSingular("application_id", new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                String applicationId;
                applicationId = AndroidUtil.getApplicationId();
                return applicationId;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
        if (Build.VERSION.SDK_INT >= 30) {
            addDefaultSingular("bg_permission_option_label", new Function() {
                @Override
                public Function mo1414andThen(Function function) {
                    return Function.CC.$default$andThen(this, function);
                }

                @Override
                public final Object apply(Object obj) {
                    String charSequence;
                    charSequence = ResourcesCompat.CC.getInstance().changeLocale(AndroidUtil.getContext(), (List) obj).getPackageManager().getBackgroundPermissionOptionLabel().toString();
                    return charSequence;
                }

                @Override
                public Function compose(Function function) {
                    return Function.CC.$default$compose(this, function);
                }
            });
        }
    }
}
