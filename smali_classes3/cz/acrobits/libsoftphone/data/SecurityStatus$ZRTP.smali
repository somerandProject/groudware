.class public final Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;
.super Ljava/lang/Object;
.source "SecurityStatus.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/SecurityStatus;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ZRTP"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Flags;,
        Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;
    }
.end annotation


# instance fields
.field public cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

.field public confirmInfoFromMitmSas:Ljava/lang/String;

.field public confirmInfoFromMitmValid:Z

.field public confirmInfoSas:Ljava/lang/String;

.field public confirmInfoValid:Z

.field public mitm:Z

.field public pbxEnrollment:Z

.field public remoteZid:Ljava/lang/String;

.field public sas:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 87
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
