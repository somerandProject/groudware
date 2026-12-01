.class public final Lcz/acrobits/libsoftphone/data/Call$MediaStatus;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "MediaStatus"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;
    }
.end annotation


# instance fields
.field public audio:Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public video:Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 576
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
