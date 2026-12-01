.class public final Lcz/acrobits/commons/prefs/SharedPreferencesUtil;
.super Ljava/lang/Object;
.source "SharedPreferencesUtil.java"


# direct methods
.method static bridge synthetic -$$Nest$smbuildSharedPreferenceBinding(Landroid/content/SharedPreferences;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/prefs/SharedPreference;
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->buildSharedPreferenceBinding(Landroid/content/SharedPreferences;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/prefs/SharedPreference;

    move-result-object p0

    return-object p0
.end method

.method private constructor <init>()V
    .locals 0

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static buildSharedPreferenceBinding(Landroid/content/SharedPreferences;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/prefs/SharedPreference;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroid/content/SharedPreferences;",
            "Ljava/lang/String;",
            "TT;",
            "Lj$/util/function/BiFunction<",
            "Landroid/content/SharedPreferences;",
            "TT;TT;>;",
            "Lj$/util/function/BiFunction<",
            "Landroid/content/SharedPreferences$Editor;",
            "TT;",
            "Landroid/content/SharedPreferences$Editor;",
            ">;)",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "TT;>;"
        }
    .end annotation

    .line 260
    new-instance v0, Lcz/acrobits/commons/prefs/SharedPreference;

    new-instance v1, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;

    invoke-direct {v1, p4, p0}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;-><init>(Lj$/util/function/BiFunction;Landroid/content/SharedPreferences;)V

    new-instance p4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;

    invoke-direct {p4, p1, p3, p2, p0}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;-><init>(Ljava/lang/String;Lj$/util/function/BiFunction;Ljava/lang/Object;Landroid/content/SharedPreferences;)V

    .line 277
    invoke-interface {p3, p0, p2}, Lj$/util/function/BiFunction;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    invoke-direct {v0, v1, p4, p0}, Lcz/acrobits/commons/prefs/SharedPreference;-><init>(Lj$/util/function/Consumer;Lj$/util/function/Consumer;Ljava/lang/Object;)V

    return-object v0
.end method

.method public static container(Landroid/content/Context;Ljava/lang/String;)Landroid/content/SharedPreferences;
    .locals 2

    const-string v0, "context is null"

    .line 56
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "name is null"

    .line 57
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 59
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p0, p1, v0}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$buildSharedPreferenceBinding$13(Lj$/util/function/BiFunction;Landroid/content/SharedPreferences;Ljava/lang/Object;)V
    .locals 0

    .line 262
    invoke-interface {p1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    invoke-interface {p0, p1, p2}, Lj$/util/function/BiFunction;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/content/SharedPreferences$Editor;

    invoke-interface {p0}, Landroid/content/SharedPreferences$Editor;->apply()V

    return-void
.end method

.method static synthetic lambda$buildSharedPreferenceBinding$14(Ljava/lang/String;Lcz/acrobits/commons/ref/Last$Acceptor;Lj$/util/function/BiFunction;Ljava/lang/Object;Landroid/content/SharedPreferences;Ljava/lang/String;)V
    .locals 0

    .line 266
    invoke-virtual {p0, p5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    .line 267
    invoke-interface {p2, p4, p3}, Lj$/util/function/BiFunction;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    invoke-interface {p1, p0}, Lcz/acrobits/commons/ref/Last$Acceptor;->onValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$buildSharedPreferenceBinding$15(Landroid/content/SharedPreferences;Landroid/content/SharedPreferences$OnSharedPreferenceChangeListener;)V
    .locals 0

    .line 272
    invoke-interface {p0, p1}, Landroid/content/SharedPreferences;->unregisterOnSharedPreferenceChangeListener(Landroid/content/SharedPreferences$OnSharedPreferenceChangeListener;)V

    return-void
.end method

.method static synthetic lambda$buildSharedPreferenceBinding$16(Ljava/lang/String;Lj$/util/function/BiFunction;Ljava/lang/Object;Landroid/content/SharedPreferences;Lcz/acrobits/commons/ref/Last$Acceptor;)V
    .locals 1

    .line 264
    new-instance v0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p4, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;Lcz/acrobits/commons/ref/Last$Acceptor;Lj$/util/function/BiFunction;Ljava/lang/Object;)V

    .line 271
    new-instance p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda8;

    invoke-direct {p0, p3, v0}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda8;-><init>(Landroid/content/SharedPreferences;Landroid/content/SharedPreferences$OnSharedPreferenceChangeListener;)V

    invoke-interface {p4, p0}, Lcz/acrobits/commons/ref/Last$Acceptor;->onDisposed(Ljava/lang/Runnable;)V

    .line 274
    invoke-interface {p3, v0}, Landroid/content/SharedPreferences;->registerOnSharedPreferenceChangeListener(Landroid/content/SharedPreferences$OnSharedPreferenceChangeListener;)V

    return-void
.end method

.method static synthetic lambda$lazyContainer$0(Lj$/util/function/Supplier;Ljava/lang/String;)Landroid/content/SharedPreferences;
    .locals 0

    .line 42
    invoke-interface {p0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/content/Context;

    invoke-static {p0, p1}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->container(Landroid/content/Context;Ljava/lang/String;)Landroid/content/SharedPreferences;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$1(Ljava/lang/String;Landroid/content/SharedPreferences;Ljava/lang/Boolean;)Ljava/lang/Boolean;
    .locals 0

    .line 80
    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p0

    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$10(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/lang/Float;)Landroid/content/SharedPreferences$Editor;
    .locals 0

    .line 173
    invoke-virtual {p2}, Ljava/lang/Float;->floatValue()F

    move-result p2

    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences$Editor;->putFloat(Ljava/lang/String;F)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$11(Ljava/lang/String;Landroid/content/SharedPreferences;Ljava/util/Set;)Ljava/util/Set;
    .locals 0

    .line 195
    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences;->getStringSet(Ljava/lang/String;Ljava/util/Set;)Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$12(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/util/Set;)Landroid/content/SharedPreferences$Editor;
    .locals 0

    .line 196
    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences$Editor;->putStringSet(Ljava/lang/String;Ljava/util/Set;)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$2(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/lang/Boolean;)Landroid/content/SharedPreferences$Editor;
    .locals 0

    .line 81
    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences$Editor;->putBoolean(Ljava/lang/String;Z)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$3(Ljava/lang/String;Landroid/content/SharedPreferences;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 103
    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$4(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;
    .locals 0

    .line 104
    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$5(Ljava/lang/String;Landroid/content/SharedPreferences;Ljava/lang/Integer;)Ljava/lang/Integer;
    .locals 0

    .line 126
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences;->getInt(Ljava/lang/String;I)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$6(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/lang/Integer;)Landroid/content/SharedPreferences$Editor;
    .locals 0

    .line 127
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences$Editor;->putInt(Ljava/lang/String;I)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$7(Ljava/lang/String;Landroid/content/SharedPreferences;Ljava/lang/Long;)Ljava/lang/Long;
    .locals 2

    .line 149
    invoke-virtual {p2}, Ljava/lang/Long;->longValue()J

    move-result-wide v0

    invoke-interface {p1, p0, v0, v1}, Landroid/content/SharedPreferences;->getLong(Ljava/lang/String;J)J

    move-result-wide p0

    invoke-static {p0, p1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$8(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/lang/Long;)Landroid/content/SharedPreferences$Editor;
    .locals 2

    .line 150
    invoke-virtual {p2}, Ljava/lang/Long;->longValue()J

    move-result-wide v0

    invoke-interface {p1, p0, v0, v1}, Landroid/content/SharedPreferences$Editor;->putLong(Ljava/lang/String;J)Landroid/content/SharedPreferences$Editor;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$of$9(Ljava/lang/String;Landroid/content/SharedPreferences;Ljava/lang/Float;)Ljava/lang/Float;
    .locals 0

    .line 172
    invoke-virtual {p2}, Ljava/lang/Float;->floatValue()F

    move-result p2

    invoke-interface {p1, p0, p2}, Landroid/content/SharedPreferences;->getFloat(Ljava/lang/String;F)F

    move-result p0

    invoke-static {p0}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object p0

    return-object p0
.end method

.method public static lazyContainer(Lj$/util/function/Supplier;Ljava/lang/String;)Lcz/acrobits/commons/prefs/SharedPreferencesContainer;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Ljava/lang/String;",
            ")",
            "Lcz/acrobits/commons/prefs/SharedPreferencesContainer;"
        }
    .end annotation

    .line 42
    new-instance v0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;

    new-instance v1, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda7;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda7;-><init>(Lj$/util/function/Supplier;Ljava/lang/String;)V

    invoke-direct {v0, p0, v1}, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;-><init>(Lj$/util/function/Supplier;Lj$/util/function/Supplier;)V

    return-object v0
.end method

.method public static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;F)Lcz/acrobits/commons/ref/Eventual;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "F)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Float;",
            ">;>;"
        }
    .end annotation

    .line 171
    invoke-static {p3}, Ljava/lang/Float;->valueOf(F)Ljava/lang/Float;

    move-result-object v3

    new-instance v4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda16;

    invoke-direct {v4, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda16;-><init>(Ljava/lang/String;)V

    new-instance v5, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda10;

    invoke-direct {v5, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda10;-><init>(Ljava/lang/String;)V

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    .line 167
    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method

.method public static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;I)Lcz/acrobits/commons/ref/Eventual;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "I)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Integer;",
            ">;>;"
        }
    .end annotation

    .line 125
    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    new-instance v4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda1;

    invoke-direct {v4, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;)V

    new-instance v5, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda11;

    invoke-direct {v5, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda11;-><init>(Ljava/lang/String;)V

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    .line 121
    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method

.method public static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;J)Lcz/acrobits/commons/ref/Eventual;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "J)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Long;",
            ">;>;"
        }
    .end annotation

    .line 148
    invoke-static {p3, p4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    new-instance v4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda2;

    invoke-direct {v4, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    new-instance v5, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda12;

    invoke-direct {v5, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda12;-><init>(Ljava/lang/String;)V

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    .line 144
    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method

.method private static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "TT;",
            "Lj$/util/function/BiFunction<",
            "Landroid/content/SharedPreferences;",
            "TT;TT;>;",
            "Lj$/util/function/BiFunction<",
            "Landroid/content/SharedPreferences$Editor;",
            "TT;",
            "Landroid/content/SharedPreferences$Editor;",
            ">;)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "TT;>;>;"
        }
    .end annotation

    const-string v0, "context is null"

    .line 223
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "key is null"

    .line 224
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "preferences are null"

    .line 225
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "loader is null"

    .line 226
    invoke-static {p4, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "applier is null"

    .line 227
    invoke-static {p5, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 229
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-ge v0, v1, :cond_0

    .line 230
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/content/SharedPreferences;

    invoke-static {p0, p2, p3, p4, p5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->buildSharedPreferenceBinding(Landroid/content/SharedPreferences;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/prefs/SharedPreference;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/commons/ref/Eventual$-CC;->just(Ljava/lang/Object;)Lcz/acrobits/commons/ref/MutableEventual;

    move-result-object p0

    return-object p0

    .line 232
    :cond_0
    invoke-interface {p0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    const-class v1, Landroid/os/UserManager;

    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/os/UserManager;

    .line 233
    invoke-virtual {v0}, Landroid/os/UserManager;->isUserUnlocked()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 234
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/content/SharedPreferences;

    invoke-static {p0, p2, p3, p4, p5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->buildSharedPreferenceBinding(Landroid/content/SharedPreferences;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/prefs/SharedPreference;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/commons/ref/Eventual$-CC;->just(Ljava/lang/Object;)Lcz/acrobits/commons/ref/MutableEventual;

    move-result-object p0

    return-object p0

    .line 236
    :cond_1
    invoke-static {}, Lcz/acrobits/commons/ref/Eventual$-CC;->create()Lcz/acrobits/commons/ref/MutableEventual;

    move-result-object v7

    .line 238
    invoke-interface {p0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/content/Context;

    new-instance v8, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;

    move-object v0, v8

    move-object v1, v7

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move-object v5, p4

    move-object v6, p5

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;-><init>(Lcz/acrobits/commons/ref/MutableEventual;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)V

    new-instance p1, Landroid/content/IntentFilter;

    const-string p2, "android.intent.action.USER_UNLOCKED"

    invoke-direct {p1, p2}, Landroid/content/IntentFilter;-><init>(Ljava/lang/String;)V

    invoke-virtual {p0, v8, p1}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;)Landroid/content/Intent;

    return-object v7
.end method

.method public static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/commons/ref/Eventual;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ")",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 98
    new-instance v4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda3;

    invoke-direct {v4, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda3;-><init>(Ljava/lang/String;)V

    new-instance v5, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda13;

    invoke-direct {v5, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda13;-><init>(Ljava/lang/String;)V

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method

.method public static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/util/Set;)Lcz/acrobits/commons/ref/Eventual;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;>;>;"
        }
    .end annotation

    .line 190
    new-instance v4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda4;

    invoke-direct {v4, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda4;-><init>(Ljava/lang/String;)V

    new-instance v5, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda14;

    invoke-direct {v5, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda14;-><init>(Ljava/lang/String;)V

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method

.method public static of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Z)Lcz/acrobits/commons/ref/Eventual;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;",
            "Ljava/lang/String;",
            "Z)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Boolean;",
            ">;>;"
        }
    .end annotation

    .line 79
    invoke-static {p3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    new-instance v4, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda15;

    invoke-direct {v4, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda15;-><init>(Ljava/lang/String;)V

    new-instance v5, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda9;

    invoke-direct {v5, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda9;-><init>(Ljava/lang/String;)V

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    .line 75
    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    return-object p0
.end method
