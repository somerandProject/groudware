.class public final Lcz/acrobits/ali/NetworkInterface$Transport;
.super Ljava/lang/Object;
.source "NetworkInterface.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/NetworkInterface;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Transport"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/NetworkInterface$Transport$Value;
    }
.end annotation


# static fields
.field public static final ACCESS_POINT:I = 0x3

.field public static final CABLE:I = 0x5

.field public static final CELLULAR:I = 0x4

.field public static final LOOPBACK:I = 0x1

.field public static final TUNNEL:I = 0x7

.field public static final UNKNOWN:I = 0x0

.field public static final VPN:I = 0x6

.field public static final WIFI:I = 0x2


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 101
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
