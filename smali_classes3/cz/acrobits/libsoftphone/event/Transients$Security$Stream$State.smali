.class public final Lcz/acrobits/libsoftphone/event/Transients$Security$Stream$State;
.super Ljava/lang/Object;
.source "Transients.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/Transients$Security$Stream;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "State"
.end annotation


# static fields
.field public static final ENCRYPTED:Ljava/lang/String; = "Encrypted"

.field public static final KEY_EXCHANGE:Ljava/lang/String; = "KeyExchange"

.field public static final UNENCRYPTED:Ljava/lang/String; = "Unencrypted"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 89
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
