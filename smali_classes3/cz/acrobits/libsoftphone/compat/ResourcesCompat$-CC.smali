.class public final synthetic Lcz/acrobits/libsoftphone/compat/ResourcesCompat$-CC;
.super Ljava/lang/Object;
.source "ResourcesCompat.java"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;
    .locals 1

    .line 117
    sget-object v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;

    return-object v0
.end method

.method public static synthetic lambda$static$0()Lcz/acrobits/libsoftphone/compat/ResourcesCompat;
    .locals 2

    .line 110
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_0

    new-instance v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$Api24;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$Api24;-><init>()V

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$Api1;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$Api1;-><init>()V

    :goto_0
    return-object v0
.end method
