.class Lcz/acrobits/softphone/media/MediaActivity$1;
.super Lcz/acrobits/util/systemUIcontroller/SystemUIController;
.source "MediaActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/media/MediaActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/media/MediaActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/media/MediaActivity;)V
    .locals 0

    .line 209
    iput-object p1, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-direct {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;-><init>()V

    return-void
.end method


# virtual methods
.method public getContentView()Landroid/view/View;
    .locals 1

    .line 234
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/MediaActivity;->getContentView()Landroid/view/View;

    move-result-object v0

    return-object v0
.end method

.method public hideSystemBars()V
    .locals 2

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/MediaActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, 0x1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity$1;->setSystemBarsOverlay(Landroid/view/Window;Z)V

    .line 216
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/MediaActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->navigationBars()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity$1;->setSystemBarsTransparent(Landroid/view/Window;I)V

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/MediaActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->statusBars()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity$1;->hideSystemBars(Landroid/view/Window;I)V

    return-void
.end method

.method public restoreSystemBars()V
    .locals 2

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/MediaActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-static {}, Landroidx/core/view/WindowInsetsCompat$Type;->statusBars()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity$1;->showSystemBars(Landroid/view/Window;I)V

    .line 226
    iget-object v0, p0, Lcz/acrobits/softphone/media/MediaActivity$1;->this$0:Lcz/acrobits/softphone/media/MediaActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/MediaActivity;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/media/MediaActivity$1;->setSystemBarsOverlay(Landroid/view/Window;Z)V

    return-void
.end method
