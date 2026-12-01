.class Lcz/acrobits/softphone/call/widget/CallControlsView$1;
.super Ljava/lang/Object;
.source "CallControlsView.java"

# interfaces
.implements Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/widget/CallControlsView;->setUpSeekBars()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/call/widget/CallControlsView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/widget/CallControlsView;)V
    .locals 0

    .line 241
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlsView$1;->this$0:Lcz/acrobits/softphone/call/widget/CallControlsView;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onProgressChanged(Lcz/acrobits/widget/BaseSlider;FZ)V
    .locals 0

    .line 247
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->volumeBoostMicrophone:Lcz/acrobits/libsoftphone/Preferences$Key;

    float-to-int p2, p2

    add-int/lit8 p2, p2, -0x7

    .line 248
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method public onStartTracking(Lcz/acrobits/widget/BaseSlider;)V
    .locals 0

    return-void
.end method

.method public onStopTracking(Lcz/acrobits/widget/BaseSlider;)V
    .locals 0

    return-void
.end method
