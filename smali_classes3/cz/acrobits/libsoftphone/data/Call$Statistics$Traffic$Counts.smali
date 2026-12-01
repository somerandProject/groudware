.class public final Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic$Counts;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Counts"
.end annotation


# instance fields
.field public octetCount:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public packetCount:J
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 492
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
