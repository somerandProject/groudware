.class public Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;
.super Ljava/lang/Object;
.source "GuiCallHandler.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/GuiCallHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "CallEnergy"
.end annotation


# instance fields
.field public final incoming:F

.field public final outgoing:F


# direct methods
.method public constructor <init>(FF)V
    .locals 0

    .line 560
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 561
    iput p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;->incoming:F

    .line 562
    iput p2, p0, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;->outgoing:F

    return-void
.end method

.method public static empty()Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;
    .locals 2

    .line 569
    new-instance v0, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;

    const/4 v1, 0x0

    invoke-direct {v0, v1, v1}, Lcz/acrobits/softphone/call/GuiCallHandler$CallEnergy;-><init>(FF)V

    return-object v0
.end method
