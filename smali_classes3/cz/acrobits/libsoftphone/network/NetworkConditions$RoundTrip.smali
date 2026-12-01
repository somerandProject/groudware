.class public Lcz/acrobits/libsoftphone/network/NetworkConditions$RoundTrip;
.super Ljava/lang/Object;
.source "NetworkConditions.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/network/NetworkConditions;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "RoundTrip"
.end annotation


# instance fields
.field public timeMean:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public timeStdDev:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 24
    iput v0, p0, Lcz/acrobits/libsoftphone/network/NetworkConditions$RoundTrip;->timeMean:I

    .line 26
    iput v0, p0, Lcz/acrobits/libsoftphone/network/NetworkConditions$RoundTrip;->timeStdDev:I

    return-void
.end method
