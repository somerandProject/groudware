.class Lcz/acrobits/util/systemUIcontroller/SystemUIController$1;
.super Ljava/lang/Object;
.source "SystemUIController.java"

# interfaces
.implements Landroid/view/View$OnAttachStateChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/systemUIcontroller/SystemUIController;->initializeInsets()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/systemUIcontroller/SystemUIController;


# direct methods
.method constructor <init>(Lcz/acrobits/util/systemUIcontroller/SystemUIController;)V
    .locals 0

    .line 61
    iput-object p1, p0, Lcz/acrobits/util/systemUIcontroller/SystemUIController$1;->this$0:Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onViewAttachedToWindow(Landroid/view/View;)V
    .locals 0

    .line 67
    invoke-virtual {p1, p0}, Landroid/view/View;->removeOnAttachStateChangeListener(Landroid/view/View$OnAttachStateChangeListener;)V

    .line 68
    invoke-static {p1}, Landroidx/core/view/ViewCompat;->requestApplyInsets(Landroid/view/View;)V

    return-void
.end method

.method public onViewDetachedFromWindow(Landroid/view/View;)V
    .locals 0

    return-void
.end method
