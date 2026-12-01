.class public final Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DesiredMedia"
.end annotation


# instance fields
.field public incomingVideoEnabled:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public outgoingVideoEnabled:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(ZZ)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 51
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 52
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;->incomingVideoEnabled:Z

    .line 53
    iput-boolean p2, p0, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;->outgoingVideoEnabled:Z

    return-void
.end method

.method public static videoBothWays()Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;
    .locals 2

    .line 80
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    const/4 v1, 0x1

    invoke-direct {v0, v1, v1}, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;-><init>(ZZ)V

    return-object v0
.end method

.method public static voiceOnly()Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;
    .locals 2

    .line 65
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;

    const/4 v1, 0x0

    invoke-direct {v0, v1, v1}, Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;-><init>(ZZ)V

    return-object v0
.end method
