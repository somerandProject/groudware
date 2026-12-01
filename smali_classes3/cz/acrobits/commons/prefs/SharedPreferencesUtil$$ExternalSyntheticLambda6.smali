.class public final synthetic Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lj$/util/function/BiFunction;

.field public final synthetic f$1:Landroid/content/SharedPreferences;


# direct methods
.method public synthetic constructor <init>(Lj$/util/function/BiFunction;Landroid/content/SharedPreferences;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;->f$0:Lj$/util/function/BiFunction;

    iput-object p2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;->f$1:Landroid/content/SharedPreferences;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;->f$0:Lj$/util/function/BiFunction;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda6;->f$1:Landroid/content/SharedPreferences;

    invoke-static {v0, v1, p1}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->lambda$buildSharedPreferenceBinding$13(Lj$/util/function/BiFunction;Landroid/content/SharedPreferences;Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
