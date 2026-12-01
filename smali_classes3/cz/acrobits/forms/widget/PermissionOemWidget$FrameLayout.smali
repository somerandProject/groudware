.class Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;
.super Landroid/widget/FrameLayout;
.source "PermissionOemWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/PermissionOemWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "FrameLayout"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;


# direct methods
.method public constructor <init>(Lcz/acrobits/forms/widget/PermissionOemWidget;Landroid/content/Context;)V
    .locals 0

    .line 390
    iput-object p1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    .line 391
    invoke-direct {p0, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;)V

    return-void
.end method


# virtual methods
.method protected onVisibilityChanged(Landroid/view/View;I)V
    .locals 0

    .line 399
    invoke-super {p0, p1, p2}, Landroid/widget/FrameLayout;->onVisibilityChanged(Landroid/view/View;I)V

    if-nez p2, :cond_0

    .line 401
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->-$$Nest$msetupButton(Lcz/acrobits/forms/widget/PermissionOemWidget;)V

    :cond_0
    return-void
.end method

.method protected onWindowVisibilityChanged(I)V
    .locals 0

    .line 409
    invoke-super {p0, p1}, Landroid/widget/FrameLayout;->onWindowVisibilityChanged(I)V

    if-nez p1, :cond_0

    .line 411
    iget-object p1, p0, Lcz/acrobits/forms/widget/PermissionOemWidget$FrameLayout;->this$0:Lcz/acrobits/forms/widget/PermissionOemWidget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/PermissionOemWidget;->-$$Nest$msetupButton(Lcz/acrobits/forms/widget/PermissionOemWidget;)V

    :cond_0
    return-void
.end method
