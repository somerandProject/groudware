.class public final Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;
.super Ljava/lang/Object;
.source "SecurityStatus.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/SecurityStatus;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Stream"
.end annotation


# instance fields
.field public active:Z

.field public cipherSuite:Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;

.field public keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

.field public state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

.field public zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 180
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
