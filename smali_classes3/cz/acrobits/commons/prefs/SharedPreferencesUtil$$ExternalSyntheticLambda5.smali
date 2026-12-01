.class public final synthetic Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;

.field public final synthetic f$1:Lj$/util/function/BiFunction;

.field public final synthetic f$2:Ljava/lang/Object;

.field public final synthetic f$3:Landroid/content/SharedPreferences;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;Lj$/util/function/BiFunction;Ljava/lang/Object;Landroid/content/SharedPreferences;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$0:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$1:Lj$/util/function/BiFunction;

    iput-object p3, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$2:Ljava/lang/Object;

    iput-object p4, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$3:Landroid/content/SharedPreferences;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$0:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$1:Lj$/util/function/BiFunction;

    iget-object v2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$2:Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda5;->f$3:Landroid/content/SharedPreferences;

    check-cast p1, Lcz/acrobits/commons/ref/Last$Acceptor;

    invoke-static {v0, v1, v2, v3, p1}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->lambda$buildSharedPreferenceBinding$16(Ljava/lang/String;Lj$/util/function/BiFunction;Ljava/lang/Object;Landroid/content/SharedPreferences;Lcz/acrobits/commons/ref/Last$Acceptor;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
