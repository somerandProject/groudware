.class public final Lcz/acrobits/libsoftphone/Instance$DNS;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DNS"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 2186
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native cancelQuery(J)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native querySrv(Ljava/lang/String;)J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
