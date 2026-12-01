package cz.acrobits.libsoftphone.permission;

import android.app.Activity;
import android.content.Context;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import j$.util.Collection;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import java.util.HashSet;
import java.util.List;
import java.util.Objects;
import java.util.Set;

class StringPermission implements Permission {
    private static final Log LOG = new Log(StringPermission.class);
    private final List<String> mPermissionStrings;

    public StringPermission(List<String> list) {
        List<String> list2 = (List) Collection.EL.stream(list).filter(new Predicate() {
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
                return StringPermission.lambda$new$0((String) obj);
            }
        }).distinct().sorted().collect(Collectors.toList());
        this.mPermissionStrings = list2;
        if (list2.isEmpty()) {
            throw new IllegalArgumentException("There should be at least one non-empty permission argument!");
        }
    }

    static boolean lambda$new$0(String str) {
        return (str == null || str.isEmpty()) ? false : true;
    }

    @Override
    public final String[] getPermissionStrings() {
        return (String[]) this.mPermissionStrings.toArray(new String[0]);
    }

    @Override
    public boolean isGranted() {
        return checkCurrentStatus() == Permission.Status.Granted;
    }

    @Override
    public Permission.Status checkCurrentStatus() {
        List list = (List) Collection.EL.stream(this.mPermissionStrings).filter(new Predicate() {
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
                return StringPermission.lambda$checkCurrentStatus$1((String) obj);
            }
        }).collect(Collectors.toList());
        if (list.isEmpty()) {
            return Permission.Status.Granted;
        }
        if (Collection.EL.stream(list).allMatch(new Predicate() {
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
                return PermissionAPI.isOneTimePermission((String) obj);
            }
        })) {
            return Permission.Status.DeniedForNow;
        }
        Context context = AndroidUtil.getContext();
        if (!(context instanceof Activity)) {
            LOG.warning("There is no Activity context available, permission will be considered DeniedForNow.");
            return Permission.Status.DeniedForNow;
        }
        final Activity activity = (Activity) context;
        return Collection.EL.stream(list).anyMatch(new Predicate() {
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
                return StringPermission.lambda$checkCurrentStatus$2(activity, (String) obj);
            }
        }) ? Permission.Status.DeniedPermanently : Permission.Status.DeniedForNow;
    }

    static boolean lambda$checkCurrentStatus$1(String str) {
        return !PermissionAPI.check(str);
    }

    static boolean lambda$checkCurrentStatus$2(Activity activity, String str) {
        return !Permission.CC.shouldShowPermissionRationale(str, activity);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof StringPermission) {
            return this.mPermissionStrings.equals(((StringPermission) obj).mPermissionStrings);
        }
        return false;
    }

    public int hashCode() {
        return Objects.hash(this.mPermissionStrings);
    }

    public String toString() {
        return (String) Collection.EL.stream(this.mPermissionStrings).collect(Collectors.joining(", ", "StringPermission[", "]"));
    }

    @Override
    public void request(final OnPermissionResult onPermissionResult) {
        final AggregatePermissionResult.Builder builder = new AggregatePermissionResult.Builder();
        final HashSet hashSet = new HashSet();
        for (final String str : this.mPermissionStrings) {
            PermissionAPI.request(str, new OnSinglePermissionResult() {
                @Override
                public final void onPermission(Permission.Status status) {
                    StringPermission.this.m649xcd6eba85(builder, str, hashSet, onPermissionResult, status);
                }
            });
        }
    }

    public void m649xcd6eba85(AggregatePermissionResult.Builder builder, String str, Set set, OnPermissionResult onPermissionResult, Permission.Status status) {
        builder.add(str, status);
        set.add(str);
        if (set.size() != this.mPermissionStrings.size() || onPermissionResult == null) {
            return;
        }
        onPermissionResult.onPermission(builder.build());
    }

    @Override
    public boolean contains(String str) {
        return this.mPermissionStrings.contains(str);
    }
}
