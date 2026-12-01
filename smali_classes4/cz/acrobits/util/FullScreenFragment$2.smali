.class Lcz/acrobits/util/FullScreenFragment$2;
.super Ljava/lang/Object;
.source "FullScreenFragment.java"

# interfaces
.implements Landroid/view/ViewTreeObserver$OnGlobalLayoutListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/FullScreenFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/FullScreenFragment;

.field final synthetic val$view:Landroid/view/View;


# direct methods
.method constructor <init>(Lcz/acrobits/util/FullScreenFragment;Landroid/view/View;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 193
    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    iput-object p2, p0, Lcz/acrobits/util/FullScreenFragment$2;->val$view:Landroid/view/View;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onGlobalLayout()V
    .locals 4

    .line 199
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2;->val$view:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getViewTreeObserver()Landroid/view/ViewTreeObserver;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/view/ViewTreeObserver;->removeOnGlobalLayoutListener(Landroid/view/ViewTreeObserver$OnGlobalLayoutListener;)V

    .line 201
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    new-instance v1, Lcz/acrobits/util/FullScreenFragment$2$1;

    iget-object v2, p0, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-virtual {v2}, Lcz/acrobits/util/FullScreenFragment;->getContext()Landroid/content/Context;

    move-result-object v2

    const/4 v3, 0x3

    invoke-direct {v1, p0, v2, v3}, Lcz/acrobits/util/FullScreenFragment$2$1;-><init>(Lcz/acrobits/util/FullScreenFragment$2;Landroid/content/Context;I)V

    invoke-static {v0, v1}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$fputmOrientationListener(Lcz/acrobits/util/FullScreenFragment;Landroid/view/OrientationEventListener;)V

    .line 240
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$2;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-static {v0}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$fgetmOrientationListener(Lcz/acrobits/util/FullScreenFragment;)Landroid/view/OrientationEventListener;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/OrientationEventListener;->enable()V

    return-void
.end method
