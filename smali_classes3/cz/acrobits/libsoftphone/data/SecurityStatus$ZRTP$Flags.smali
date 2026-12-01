.class public Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Flags;
.super Ljava/lang/Object;
.source "SecurityStatus.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Flags"
.end annotation


# static fields
.field public static final Aux:I = 0x4

.field public static final LocalSASVerified:I = 0x20

.field public static final PBX:I = 0x8

.field public static final PBXAccepted:I = 0x10

.field public static final RemoteSASVerified:I = 0x40

.field public static final Rs1:I = 0x1

.field public static final Rs2:I = 0x2


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 108
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
