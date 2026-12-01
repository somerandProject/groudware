.class Lcz/acrobits/softphone/service/InCallOverlayService$1;
.super Landroid/view/GestureDetector$SimpleOnGestureListener;
.source "InCallOverlayService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/service/InCallOverlayService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/service/InCallOverlayService;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/service/InCallOverlayService;)V
    .locals 0

    .line 32
    iput-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService$1;->this$0:Lcz/acrobits/softphone/service/InCallOverlayService;

    invoke-direct {p0}, Landroid/view/GestureDetector$SimpleOnGestureListener;-><init>()V

    return-void
.end method


# virtual methods
.method public onSingleTapUp(Landroid/view/MotionEvent;)Z
    .locals 0

    .line 38
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService$1;->this$0:Lcz/acrobits/softphone/service/InCallOverlayService;

    invoke-virtual {p1}, Lcz/acrobits/softphone/service/InCallOverlayService;->startCallActivity()V

    .line 39
    iget-object p1, p0, Lcz/acrobits/softphone/service/InCallOverlayService$1;->this$0:Lcz/acrobits/softphone/service/InCallOverlayService;

    invoke-virtual {p1}, Lcz/acrobits/softphone/service/InCallOverlayService;->stopSelf()V

    const/4 p1, 0x1

    return p1
.end method
