.class public final Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "RecordingStatus"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;
    }
.end annotation


# instance fields
.field public duration:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public state:Lcz/acrobits/libsoftphone/data/Call$RecordingStatus$State;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 245
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
