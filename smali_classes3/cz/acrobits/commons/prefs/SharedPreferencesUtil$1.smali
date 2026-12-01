.class Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;
.super Landroid/content/BroadcastReceiver;
.source "SharedPreferencesUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->of(Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/ref/Eventual;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$applier:Lj$/util/function/BiFunction;

.field final synthetic val$defValue:Ljava/lang/Object;

.field final synthetic val$key:Ljava/lang/String;

.field final synthetic val$loader:Lj$/util/function/BiFunction;

.field final synthetic val$preferences:Lj$/util/function/Supplier;

.field final synthetic val$sharedPreferenceEventual:Lcz/acrobits/commons/ref/MutableEventual;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/ref/MutableEventual;Lj$/util/function/Supplier;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)V
    .locals 0

    .line 239
    iput-object p1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$sharedPreferenceEventual:Lcz/acrobits/commons/ref/MutableEventual;

    iput-object p2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$preferences:Lj$/util/function/Supplier;

    iput-object p3, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$key:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$defValue:Ljava/lang/Object;

    iput-object p5, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$loader:Lj$/util/function/BiFunction;

    iput-object p6, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$applier:Lj$/util/function/BiFunction;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 5

    .line 243
    iget-object p2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$sharedPreferenceEventual:Lcz/acrobits/commons/ref/MutableEventual;

    iget-object v0, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$preferences:Lj$/util/function/Supplier;

    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/SharedPreferences;

    iget-object v1, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$key:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$defValue:Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$loader:Lj$/util/function/BiFunction;

    iget-object v4, p0, Lcz/acrobits/commons/prefs/SharedPreferencesUtil$1;->val$applier:Lj$/util/function/BiFunction;

    invoke-static {v0, v1, v2, v3, v4}, Lcz/acrobits/commons/prefs/SharedPreferencesUtil;->-$$Nest$smbuildSharedPreferenceBinding(Landroid/content/SharedPreferences;Ljava/lang/String;Ljava/lang/Object;Lj$/util/function/BiFunction;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/prefs/SharedPreference;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/commons/ref/MutableEventual;->accept(Ljava/lang/Object;)V

    .line 244
    invoke-virtual {p1, p0}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    return-void
.end method
