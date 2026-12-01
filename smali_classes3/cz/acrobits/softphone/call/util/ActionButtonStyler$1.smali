.class Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;
.super Lcom/bumptech/glide/request/target/CustomTarget;
.source "ActionButtonStyler.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/util/ActionButtonStyler;->loadIcon(Lcz/acrobits/softphone/call/widget/CallControlButton;Ljava/io/File;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/bumptech/glide/request/target/CustomTarget<",
        "Landroid/graphics/drawable/Drawable;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/call/util/ActionButtonStyler;

.field final synthetic val$actionButton:Lcz/acrobits/softphone/call/widget/CallControlButton;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/util/ActionButtonStyler;Lcz/acrobits/softphone/call/widget/CallControlButton;)V
    .locals 0

    .line 54
    iput-object p1, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;->this$0:Lcz/acrobits/softphone/call/util/ActionButtonStyler;

    iput-object p2, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;->val$actionButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-direct {p0}, Lcom/bumptech/glide/request/target/CustomTarget;-><init>()V

    return-void
.end method


# virtual methods
.method public onLoadCleared(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    return-void
.end method

.method public onLoadFailed(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 75
    iget-object p1, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;->val$actionButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_dtmf_commands:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setActionDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public onResourceReady(Landroid/graphics/drawable/Drawable;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/graphics/drawable/Drawable;",
            "Lcom/bumptech/glide/request/transition/Transition<",
            "-",
            "Landroid/graphics/drawable/Drawable;",
            ">;)V"
        }
    .end annotation

    .line 60
    iget-object p2, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;->val$actionButton:Lcz/acrobits/softphone/call/widget/CallControlButton;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setActionDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 54
    check-cast p1, Landroid/graphics/drawable/Drawable;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;->onResourceReady(Landroid/graphics/drawable/Drawable;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method
