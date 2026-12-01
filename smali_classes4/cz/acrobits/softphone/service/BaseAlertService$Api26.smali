.class public Lcz/acrobits/softphone/service/BaseAlertService$Api26;
.super Lcz/acrobits/softphone/service/BaseAlertService$Api23;
.source "BaseAlertService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/service/BaseAlertService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api26"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 63
    invoke-direct {p0}, Lcz/acrobits/softphone/service/BaseAlertService$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method public setWindowType(Landroid/view/WindowManager$LayoutParams;)V
    .locals 1

    const/16 v0, 0x7f6

    .line 71
    iput v0, p1, Landroid/view/WindowManager$LayoutParams;->type:I

    return-void
.end method
