.class public final Lcz/acrobits/libsoftphone/data/SecurityStatus;
.super Ljava/lang/Object;
.source "SecurityStatus.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;,
        Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;,
        Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;,
        Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;,
        Lcz/acrobits/libsoftphone/data/SecurityStatus$State;
    }
.end annotation


# instance fields
.field public audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

.field public video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
