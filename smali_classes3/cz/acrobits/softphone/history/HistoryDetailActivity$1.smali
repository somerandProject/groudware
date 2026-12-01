.class Lcz/acrobits/softphone/history/HistoryDetailActivity$1;
.super Ljava/lang/Object;
.source "HistoryDetailActivity.java"

# interfaces
.implements Lcz/acrobits/util/GestureDetector$GestureListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/HistoryDetailActivity;->initializeHeader(Landroid/view/ViewGroup;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/history/HistoryDetailActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/history/HistoryDetailActivity;)V
    .locals 0

    .line 277
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity$1;->this$0:Lcz/acrobits/softphone/history/HistoryDetailActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 1

    .line 283
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity$1;->this$0:Lcz/acrobits/softphone/history/HistoryDetailActivity;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->-$$Nest$mhandleDialAction(Lcz/acrobits/softphone/history/HistoryDetailActivity;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method public onDoubleClick(Landroid/view/View;)V
    .locals 1

    .line 291
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity$1;->this$0:Lcz/acrobits/softphone/history/HistoryDetailActivity;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDoubleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->-$$Nest$mhandleDialAction(Lcz/acrobits/softphone/history/HistoryDetailActivity;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 1

    .line 299
    iget-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailActivity$1;->this$0:Lcz/acrobits/softphone/history/HistoryDetailActivity;

    invoke-static {}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/history/HistoryDetailActivity;->-$$Nest$mhandleDialAction(Lcz/acrobits/softphone/history/HistoryDetailActivity;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    const/4 p1, 0x1

    return p1
.end method
