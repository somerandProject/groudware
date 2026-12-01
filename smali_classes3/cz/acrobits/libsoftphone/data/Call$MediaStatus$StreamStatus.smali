.class public Lcz/acrobits/libsoftphone/data/Call$MediaStatus$StreamStatus;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call$MediaStatus;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "StreamStatus"
.end annotation


# instance fields
.field public incomingActive:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public incomingPayloadFriendlyName:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public incomingPayloadNumber:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public outgoingActive:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public outgoingPayloadFriendlyName:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public outgoingPayloadNumber:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 589
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
