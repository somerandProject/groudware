.class Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;
.super Landroid/widget/FrameLayout;
.source "PermissionWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/PermissionWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "FrameLayout"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/widget/PermissionWidget;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/widget/PermissionWidget;Landroid/content/Context;)V
    .locals 0

    .line 575
    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionWidget;

    .line 576
    invoke-direct {p0, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;)V

    return-void
.end method

.method private onViewVisibilityChanged(I)V
    .locals 1

    if-nez p1, :cond_0

    .line 603
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionWidget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/PermissionWidget;->-$$Nest$msetupButton(Lcz/acrobits/forms/widget/PermissionWidget;)V

    .line 604
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionWidget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/PermissionWidget;->-$$Nest$mcheckPermission(Lcz/acrobits/forms/widget/PermissionWidget;)Z

    move-result p1

    if-eqz p1, :cond_0

    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionWidget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/PermissionWidget;->-$$Nest$fgetmShowIfGranted(Lcz/acrobits/forms/widget/PermissionWidget;)Z

    move-result p1

    if-nez p1, :cond_0

    .line 605
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionWidget;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/PermissionWidget;->showView(Z)V

    :cond_0
    return-void
.end method


# virtual methods
.method protected onVisibilityChanged(Landroid/view/View;I)V
    .locals 0

    .line 584
    invoke-super {p0, p1, p2}, Landroid/widget/FrameLayout;->onVisibilityChanged(Landroid/view/View;I)V

    .line 585
    invoke-direct {p0, p2}, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->onViewVisibilityChanged(I)V

    return-void
.end method

.method protected onWindowVisibilityChanged(I)V
    .locals 0

    .line 593
    invoke-super {p0, p1}, Landroid/widget/FrameLayout;->onWindowVisibilityChanged(I)V

    .line 594
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/PermissionWidget$FrameLayout;->onViewVisibilityChanged(I)V

    return-void
.end method
