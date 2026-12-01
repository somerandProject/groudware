.class Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;
.super Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;
.source "InCallDtmfView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/call/widget/InCallDtmfView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)V
    .locals 0

    .line 36
    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;->this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;-><init>()V

    return-void
.end method


# virtual methods
.method public getItemOffsets(Landroid/graphics/Rect;Landroid/view/View;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$State;)V
    .locals 2

    .line 43
    invoke-super {p0, p1, p2, p3, p4}, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;->getItemOffsets(Landroid/graphics/Rect;Landroid/view/View;Landroidx/recyclerview/widget/RecyclerView;Landroidx/recyclerview/widget/RecyclerView$State;)V

    .line 44
    iget-object p3, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;->this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    invoke-static {p3}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->-$$Nest$fgetmDtmfRecyclerView(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)Landroidx/recyclerview/widget/RecyclerView;

    move-result-object p3

    invoke-virtual {p3}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object p3

    invoke-virtual {p3}, Landroidx/recyclerview/widget/RecyclerView$Adapter;->getItemCount()I

    move-result p3

    .line 45
    iget-object p4, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;->this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    invoke-static {p4}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->-$$Nest$fgetmDtmfRecyclerView(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)Landroidx/recyclerview/widget/RecyclerView;

    move-result-object p4

    invoke-virtual {p4, p2}, Landroidx/recyclerview/widget/RecyclerView;->getChildAdapterPosition(Landroid/view/View;)I

    move-result p2

    .line 46
    iget-object p4, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;->this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    invoke-static {p4}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->-$$Nest$mgetColumnCount(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)I

    move-result p4

    .line 47
    div-int v0, p3, p4

    .line 48
    iget-object v1, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;->this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    invoke-static {v1}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->-$$Nest$mgetColumnCount(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)I

    move-result v1

    rem-int/2addr p3, v1

    if-lez p3, :cond_0

    add-int/lit8 p2, p2, 0x1

    mul-int/2addr v0, p4

    add-int/lit8 v0, v0, 0x1

    if-lt p2, v0, :cond_0

    sub-int/2addr p4, p3

    int-to-float p2, p4

    const/high16 p3, 0x40000000    # 2.0f

    div-float/2addr p2, p3

    .line 51
    iget-object p3, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;->this$0:Lcz/acrobits/softphone/call/widget/InCallDtmfView;

    invoke-static {p3}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->-$$Nest$mgetItemWidth(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)I

    move-result p3

    int-to-float p3, p3

    mul-float/2addr p2, p3

    float-to-int p2, p2

    .line 52
    iget p3, p1, Landroid/graphics/Rect;->top:I

    neg-int p4, p2

    iget v0, p1, Landroid/graphics/Rect;->bottom:I

    invoke-virtual {p1, p2, p3, p4, v0}, Landroid/graphics/Rect;->set(IIII)V

    :cond_0
    return-void
.end method
