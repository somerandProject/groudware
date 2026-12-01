package cz.acrobits.libsoftphone.compat;

import android.icu.text.PluralRules;
import android.os.Build;
import cz.acrobits.commons.collections.LazyMap;
import cz.acrobits.commons.ref.Lazy;
import cz.acrobits.libsoftphone.compat.PluralRulesCompat;
import cz.acrobits.libsoftphone.support.InterfaceBinder;
import j$.util.function.Function;
import j$.util.function.Supplier;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;

public interface PluralRulesCompat {
    public static final Lazy<PluralRulesCompat> sInstance = Lazy.of(new Supplier() {
        @Override
        public final Object get() {
            return PluralRulesCompat.CC.lambda$static$0();
        }
    });

    Quantity getQuantity(Locale locale, int i);

    public static class Api1 implements PluralRulesCompat {
        private final Map<Locale, INativePluralRules> mPluralRule = LazyMap.empty(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                PluralRulesCompat.Api1.INativePluralRules forLocale;
                forLocale = PluralRulesCompat.Api1.sPluralRuleProxy.get().forLocale((Locale) obj);
                return forLocale;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });
        private static final Object sSync = new Object();
        private static final Lazy<INativePluralRules> sPluralRuleProxy = Lazy.of(new Supplier() {
            @Override
            public final Object get() {
                return PluralRulesCompat.Api1.lambda$static$0();
            }
        });

        interface INativePluralRules {
            public static final int FEW = 3;
            public static final int MANY = 4;
            public static final int ONE = 1;
            public static final int OTHER = 5;
            public static final int TWO = 2;
            public static final int ZERO = 0;

            public final class CC {
                public static String countToString(int i) {
                    return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? "other" : "many" : "few" : "two" : "one" : "zero";
                }
            }

            INativePluralRules forLocale(Locale locale);

            int quantityForInt(int i);
        }

        static INativePluralRules lambda$static$0() {
            try {
                return (INativePluralRules) new InterfaceBinder(INativePluralRules.class, "libcore.icu.NativePluralRules").getStatic();
            } catch (ClassNotFoundException unused) {
                throw new IllegalStateException("Cannot resolve libcore.icu.NativePluralRules");
            }
        }

        private INativePluralRules getPluralRule(Locale locale) {
            INativePluralRules iNativePluralRules;
            synchronized (sSync) {
                iNativePluralRules = this.mPluralRule.get(locale);
            }
            return iNativePluralRules;
        }

        @Override
        public Quantity getQuantity(Locale locale, int i) {
            return Quantity.fromString(INativePluralRules.CC.countToString(getPluralRule(locale).quantityForInt(i)));
        }
    }

    public static class Api24 implements PluralRulesCompat {
        private static final Object sSync = new Object();
        private final Map<Locale, PluralRules> mPluralRule = LazyMap.empty(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return PluralRules.forLocale((Locale) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        });

        private PluralRules getPluralRule(Locale locale) {
            PluralRules pluralRules;
            synchronized (sSync) {
                pluralRules = this.mPluralRule.get(locale);
            }
            return pluralRules;
        }

        @Override
        public Quantity getQuantity(Locale locale, int i) {
            return Quantity.fromString(getPluralRule(locale).select(i));
        }
    }

    public final class CC {
        static {
            Lazy<PluralRulesCompat> lazy = PluralRulesCompat.sInstance;
        }

        public static PluralRulesCompat lambda$static$0() {
            return Build.VERSION.SDK_INT >= 24 ? new Api24() : new Api1();
        }

        public static PluralRulesCompat getInstance() {
            return PluralRulesCompat.sInstance.get();
        }
    }

    public enum Quantity {
        Zero,
        One,
        Two,
        Few,
        Many,
        Other;

        public static Quantity fromString(String str) {
            Objects.requireNonNull(str, "name is null");
            String lowerCase = str.toLowerCase(Locale.ROOT);
            lowerCase.hashCode();
            switch (lowerCase) {
                case "few":
                    return Few;
                case "one":
                    return One;
                case "two":
                    return Two;
                case "many":
                    return Many;
                case "zero":
                    return Zero;
                default:
                    return Other;
            }
        }
    }
}
