.class public final Lcz/acrobits/libsoftphone/event/Transients$Security$Stream;
.super Ljava/lang/Object;
.source "Transients.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/Transients$Security;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Stream"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$ZRTP;,
        Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$CipherSuite;,
        Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$KeyExchange;,
        Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$State;
    }
.end annotation


# static fields
.field public static final ACTIVE:Ljava/lang/String; = "active"

.field public static final CIPHER_SUITE:Ljava/lang/String; = "cipherSuite"

.field public static final KEY_EXCHANGE:Ljava/lang/String; = "keyExchange"

.field public static final STATE:Ljava/lang/String; = "state"

.field public static final ZRTP:Ljava/lang/String; = "zrtp"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
