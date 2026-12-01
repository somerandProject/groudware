.class public final synthetic Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$-CC;
.super Ljava/lang/Object;
.source "PluralRulesCompat.java"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;
    .locals 1

    .line 129
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;

    return-object v0
.end method

.method public static synthetic lambda$static$0()Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;
    .locals 2

    .line 122
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_0

    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;-><init>()V

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;-><init>()V

    :goto_0
    return-object v0
.end method
