.class public final Lcz/acrobits/libsoftphone/Instance$Security;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Security"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;,
        Lcz/acrobits/libsoftphone/Instance$Security$TLS;,
        Lcz/acrobits/libsoftphone/Instance$Security$SDES;,
        Lcz/acrobits/libsoftphone/Instance$Security$DTLS;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4532
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
