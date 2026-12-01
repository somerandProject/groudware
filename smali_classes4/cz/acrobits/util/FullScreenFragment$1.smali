.class Lcz/acrobits/util/FullScreenFragment$1;
.super Ljava/lang/Object;
.source "FullScreenFragment.java"

# interfaces
.implements Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/util/FullScreenFragment;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/util/FullScreenFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/util/FullScreenFragment;)V
    .locals 0

    .line 58
    iput-object p1, p0, Lcz/acrobits/util/FullScreenFragment$1;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public closeFullScreen()V
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$1;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-virtual {v0}, Lcz/acrobits/util/FullScreenFragment;->dismiss()V

    return-void
.end method

.method public showFullScreen(Landroid/view/View;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;)V
    .locals 1

    if-eqz p1, :cond_2

    if-nez p2, :cond_0

    goto :goto_0

    .line 67
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/FullScreenFragment$1;->this$0:Lcz/acrobits/util/FullScreenFragment;

    invoke-static {v0, p3}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$fputmCallback(Lcz/acrobits/util/FullScreenFragment;Lcz/acrobits/util/FullScreenFragment$FullScreenCallback;)V

    .line 69
    instance-of p3, p2, Landroidx/appcompat/app/AppCompatActivity;

    if-eqz p3, :cond_1

    .line 70
    iget-object p3, p0, Lcz/acrobits/util/FullScreenFragment$1;->this$0:Lcz/acrobits/util/FullScreenFragment;

    move-object v0, p2

    check-cast v0, Landroidx/appcompat/app/AppCompatActivity;

    invoke-virtual {v0}, Landroidx/appcompat/app/AppCompatActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v0

    invoke-static {p3, p1, v0}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$mshow(Lcz/acrobits/util/FullScreenFragment;Landroid/view/View;Landroidx/fragment/app/FragmentManager;)V

    .line 72
    :cond_1
    instance-of p3, p2, Lcz/acrobits/app/Fragment;

    if-eqz p3, :cond_2

    .line 73
    iget-object p3, p0, Lcz/acrobits/util/FullScreenFragment$1;->this$0:Lcz/acrobits/util/FullScreenFragment;

    check-cast p2, Lcz/acrobits/app/Fragment;

    invoke-virtual {p2}, Lcz/acrobits/app/Fragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    invoke-virtual {p2}, Landroidx/fragment/app/FragmentActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p2

    invoke-static {p3, p1, p2}, Lcz/acrobits/util/FullScreenFragment;->-$$Nest$mshow(Lcz/acrobits/util/FullScreenFragment;Landroid/view/View;Landroidx/fragment/app/FragmentManager;)V

    :cond_2
    :goto_0
    return-void
.end method
