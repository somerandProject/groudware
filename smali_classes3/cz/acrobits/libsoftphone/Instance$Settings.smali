.class public final Lcz/acrobits/libsoftphone/Instance$Settings;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Settings"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4700
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getPrivateValue(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static isAddonEnabled(Lcz/acrobits/libsoftphone/data/Addon;)Z
    .locals 0

    .line 4736
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Settings;->getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;

    move-result-object p0

    if-eqz p0, :cond_0

    .line 4737
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Settings;->isAddonEnabled(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static native isAddonEnabled(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static setAddonEnabled(Lcz/acrobits/libsoftphone/data/Addon;Z)V
    .locals 0

    .line 4771
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Settings;->getAddonId(Lcz/acrobits/libsoftphone/data/Addon;)Ljava/lang/String;

    move-result-object p0

    if-eqz p0, :cond_0

    .line 4773
    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/Instance$Settings;->setAddonEnabled(Ljava/lang/String;Z)V

    :cond_0
    return-void
.end method

.method public static native setAddonEnabled(Ljava/lang/String;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setPrivateValue(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
