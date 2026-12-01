.class public Lcz/acrobits/commons/prefs/SharedPreferencesContainer;
.super Ljava/lang/Object;
.source "SharedPreferencesContainer.java"


# instance fields
.field private final mContextSupplier:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;"
        }
    .end annotation
.end field

.field private final mSupplier:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lj$/util/function/Supplier;Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Landroid/content/Context;",
            ">;",
            "Lj$/util/function/Supplier<",
            "Landroid/content/SharedPreferences;",
            ">;)V"
        }
    .end annotation

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 19
    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    .line 20
    iput-object p2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    return-void
.end method


# virtual methods
.method public key(Ljava/lang/String;F)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "F)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Float;",
            ">;>;"
        }
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;F)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p1

    return-object p1
.end method

.method public key(Ljava/lang/String;I)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "I)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Integer;",
            ">;>;"
        }
    .end annotation

    .line 35
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;I)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p1

    return-object p1
.end method

.method public key(Ljava/lang/String;J)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Long;",
            ">;>;"
        }
    .end annotation

    .line 40
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    invoke-static {v0, v1, p1, p2, p3}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;J)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p1

    return-object p1
.end method

.method public key(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ")",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation

    .line 30
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p1

    return-object p1
.end method

.method public key(Ljava/lang/String;Ljava/util/Set;)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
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

    .line 50
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/util/Set;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p1

    return-object p1
.end method

.method public key(Ljava/lang/String;Z)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Z)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/commons/prefs/SharedPreference<",
            "Ljava/lang/Boolean;",
            ">;>;"
        }
    .end annotation

    .line 25
    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mContextSupplier:Lj$/util/function/Supplier;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesContainer;->mSupplier:Lj$/util/function/Supplier;

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Z)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p1

    return-object p1
.end method
