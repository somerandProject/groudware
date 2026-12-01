.class public final synthetic Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/SharedPreferences$OnSharedPreferenceChangeListener;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;

.field public final synthetic f$1:Lcz/acrobits/commons/ref/Last$Acceptor;

.field public final synthetic f$2:Lj$/util/function/BiFunction;

.field public final synthetic f$3:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;Lcz/acrobits/commons/ref/Last$Acceptor;Lj$/util/function/BiFunction;Ljava/lang/Object;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$0:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/ref/Last$Acceptor;

    iput-object p3, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$2:Lj$/util/function/BiFunction;

    iput-object p4, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$3:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final onSharedPreferenceChanged(Landroid/content/SharedPreferences;Ljava/lang/String;)V
    .locals 6

    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$0:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/ref/Last$Acceptor;

    iget-object v2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$2:Lj$/util/function/BiFunction;

    iget-object v3, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$$ExternalSyntheticLambda0;->f$3:Ljava/lang/Object;

    move-object v4, p1

    move-object v5, p2

    invoke-static/range {v0 .. v5}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->lambda$buildSharedPreferenceBinding$14(Ljava/lang/String;Lcz/acrobits/commons/ref/Last$Acceptor;Lj$/util/function/BiFunction;Ljava/lang/Object;Landroid/content/SharedPreferences;Ljava/lang/String;)V

    return-void
.end method
