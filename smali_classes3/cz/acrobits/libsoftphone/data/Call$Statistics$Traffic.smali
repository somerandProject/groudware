.class public final Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call$Statistics;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Traffic"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic$Counts;
    }
.end annotation


# instance fields
.field public incoming:Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic$Counts;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public outgoing:Lcz/acrobits/libsoftphone/data/Call$Statistics$Traffic$Counts;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 479
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
