.class public final Lcz/acrobits/libsoftphone/Instance$Network;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Network"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Network$Certificates;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 2999
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native get()Lcz/acrobits/libsoftphone/network/Network;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getConditions()Lcz/acrobits/libsoftphone/network/NetworkConditions;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native rescan()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
