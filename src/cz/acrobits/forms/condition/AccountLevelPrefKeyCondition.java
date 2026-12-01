package cz.acrobits.forms.condition;

import cz.acrobits.ali.Json;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.forms.condition.Condition;
import cz.acrobits.forms.validator.EqualValidator;
import cz.acrobits.forms.validator.Validator;
import cz.acrobits.util.AccountExt;
import cz.acrobits.util.Types;
import j$.util.Optional;
import j$.util.function.Function;
import j$.util.function.Predicate;

public class AccountLevelPrefKeyCondition extends Condition {
    private static final Log LOG = Condition.createLog((Class<?>) PrefKeyCondition.class);
    protected AccountFilter mAccountFilter;
    protected String mKey;
    protected Validator mMethod;
    protected Json mValue;

    public static class Attributes extends Condition.Attributes {
        public static final String ACCOUNT_FILTER = "accountFilter";
        public static final String KEY = "key";
        public static final String METHOD = "method";
        public static final String VALUE = "value";
    }

    @Override
    public void bind(Item item) {
    }

    public enum AccountFilter {
        Any,
        AnyEnabled,
        AnyDisabled,
        All,
        AllEnabled,
        AllDisabled,
        Default;

        public static AccountFilter fromString(String str) {
            for (AccountFilter accountFilter : values()) {
                if (accountFilter.name().equalsIgnoreCase(str)) {
                    return accountFilter;
                }
            }
            return Any;
        }
    }

    public AccountLevelPrefKeyCondition(Json.Dict dict) {
        super(dict);
        this.mMethod = Validator.inflate(this, dict == null ? null : dict.get("method"));
        this.mKey = Types.getString(dict == null ? null : dict.get("key"));
        this.mValue = dict != null ? dict.get("value") : null;
        this.mAccountFilter = dict == null ? AccountFilter.Any : AccountFilter.fromString(Types.getString(dict.get(Attributes.ACCOUNT_FILTER)));
        if (this.mMethod == null && this.mValue != null) {
            this.mMethod = new EqualValidator(this.mValue);
        }
        if (this.mMethod == null) {
            LOG.error("Invalid specification");
        }
    }

    @Override
    protected boolean evaluate() {
        if (this.mMethod == null) {
            return false;
        }
        switch (this.mAccountFilter) {
            case AnyEnabled:
                return AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled).anyMatch(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return doValueEvaluate;
                    }
                });
            case AnyDisabled:
                return AccountExt.filterAccounts(AccountExt.AccountFilter.Disabled).anyMatch(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return doValueEvaluate;
                    }
                });
            case All:
                return AccountExt.filterAccounts(AccountExt.AccountFilter.All).allMatch(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return doValueEvaluate;
                    }
                });
            case AllEnabled:
                return AccountExt.filterAccounts(AccountExt.AccountFilter.Enabled).allMatch(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return doValueEvaluate;
                    }
                });
            case AllDisabled:
                return AccountExt.filterAccounts(AccountExt.AccountFilter.Disabled).allMatch(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return doValueEvaluate;
                    }
                });
            case Default:
                return ((Boolean) AccountExt.findDefaultAccount().map(new Function() {
                    @Override
                    public Function mo1414andThen(Function function) {
                        return Function.CC.$default$andThen(this, function);
                    }

                    @Override
                    public final Object apply(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return Boolean.valueOf(doValueEvaluate);
                    }

                    @Override
                    public Function compose(Function function) {
                        return Function.CC.$default$compose(this, function);
                    }
                }).orElse(false)).booleanValue();
            default:
                return AccountExt.filterAccounts(AccountExt.AccountFilter.All).anyMatch(new Predicate() {
                    @Override
                    public Predicate and(Predicate predicate) {
                        return Predicate.CC.$default$and(this, predicate);
                    }

                    @Override
                    public Predicate negate() {
                        return Predicate.CC.$default$negate(this);
                    }

                    @Override
                    public Predicate or(Predicate predicate) {
                        return Predicate.CC.$default$or(this, predicate);
                    }

                    @Override
                    public final boolean test(Object obj) {
                        boolean doValueEvaluate;
                        doValueEvaluate = AccountLevelPrefKeyCondition.this.doValueEvaluate((AccountExt.AccountInfo) obj);
                        return doValueEvaluate;
                    }
                });
        }
    }

    public boolean doValueEvaluate(AccountExt.AccountInfo accountInfo) {
        return ((Boolean) selectProp(accountInfo).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                boolean doMethodEvaluate;
                doMethodEvaluate = AccountLevelPrefKeyCondition.this.doMethodEvaluate(obj);
                return Boolean.valueOf(doMethodEvaluate);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).orElse(false)).booleanValue();
    }

    private Optional<?> selectProp(AccountExt.AccountInfo accountInfo) {
        if (this.mValue.isBool()) {
            return accountInfo.getBoolProp(this.mKey);
        }
        return accountInfo.getStringProp(this.mKey);
    }

    public boolean doMethodEvaluate(Object obj) {
        return this.mMethod.validate(obj) == null;
    }
}
