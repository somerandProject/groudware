.class public final synthetic Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda11;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/BiFunction;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda11;->f$0:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/BiFunction;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiFunction$-CC;->$default$andThen(Lj$/util/function/BiFunction;Lj$/util/function/Function;)Lj$/util/function/BiFunction;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda11;->f$0:Ljava/lang/String;

    check-cast p1, Landroid/content/SharedPreferences$Editor;

    check-cast p2, Ljava/lang/Integer;

    invoke-static {v0, p1, p2}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->lambda$of$6(Ljava/lang/String;Landroid/content/SharedPreferences$Editor;Ljava/lang/Integer;)Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    return-object p1
.end method
