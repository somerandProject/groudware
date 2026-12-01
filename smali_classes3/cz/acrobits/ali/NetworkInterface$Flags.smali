.class public final Lcz/acrobits/ali/NetworkInterface$Flags;
.super Ljava/lang/Object;
.source "NetworkInterface.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/ali/NetworkInterface;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Flags"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/NetworkInterface$Flags$Mask;
    }
.end annotation


# static fields
.field public static final ALL:I = 0xf

.field public static final LOOPBACK:I = 0x2

.field public static final MULTICAST:I = 0x8

.field public static final POINT_TO_POINT:I = 0x4

.field public static final UP:I = 0x1


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 65
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
