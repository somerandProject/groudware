.class Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;
.super Ljava/lang/Object;
.source "DragLinearLayout.java"

# interfaces
.implements Landroid/view/View$OnLongClickListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/widget/DragLinearLayout;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "DragHandleOnTouchListener"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

.field private final view:Landroid/view/View;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/View;)V
    .locals 0

    .line 637
    iput-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 638
    iput-object p2, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;->view:Landroid/view/View;

    return-void
.end method


# virtual methods
.method public onLongClick(Landroid/view/View;)Z
    .locals 1

    .line 646
    iget-object p1, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;->this$0:Lcz/acrobits/softphone/widget/DragLinearLayout;

    iget-object v0, p0, Lcz/acrobits/softphone/widget/DragLinearLayout$DragHandleOnTouchListener;->view:Landroid/view/View;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/widget/DragLinearLayout;->-$$Nest$mstartDetectingDrag(Lcz/acrobits/softphone/widget/DragLinearLayout;Landroid/view/View;)V

    const/4 p1, 0x1

    return p1
.end method
