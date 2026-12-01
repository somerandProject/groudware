.class public Lcz/acrobits/softphone/call/widget/InCallDtmfView;
.super Landroid/widget/FrameLayout;
.source "InCallDtmfView.java"


# instance fields
.field private final mDtmfRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

.field private final mMaxHeight:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmDtmfRecyclerView(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)Landroidx/recyclerview/widget/RecyclerView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->mDtmfRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mgetColumnCount(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)I
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->getColumnCount()I

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$mgetItemWidth(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)I
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->getItemWidth()I

    move-result p0

    return p0
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 4

    .line 28
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 22
    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->in_call_dtmf_panel_height:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->mMaxHeight:I

    .line 29
    new-instance p2, Landroidx/recyclerview/widget/RecyclerView;

    invoke-direct {p2, p1}, Landroidx/recyclerview/widget/RecyclerView;-><init>(Landroid/content/Context;)V

    iput-object p2, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->mDtmfRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

    .line 30
    new-instance p1, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v0, -0x2

    const/4 v1, 0x1

    invoke-direct {p1, v0, v0, v1}, Landroid/widget/FrameLayout$LayoutParams;-><init>(III)V

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 32
    new-instance p1, Landroidx/recyclerview/widget/GridLayoutManager;

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->getColumnCount()I

    move-result v2

    const/4 v3, 0x0

    invoke-direct {p1, v0, v2, v1, v3}, Landroidx/recyclerview/widget/GridLayoutManager;-><init>(Landroid/content/Context;IIZ)V

    .line 35
    new-instance v0, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/call/widget/InCallDtmfView$1;-><init>(Lcz/acrobits/softphone/call/widget/InCallDtmfView;)V

    invoke-virtual {p2, v0}, Landroidx/recyclerview/widget/RecyclerView;->addItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    .line 57
    invoke-virtual {p2, p1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    return-void
.end method

.method private getColumnCount()I
    .locals 2

    .line 79
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v0

    invoke-direct {p0}, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->getItemWidth()I

    move-result v1

    div-int/2addr v0, v1

    return v0
.end method

.method private getItemWidth()I
    .locals 2

    .line 71
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->dimen_ab_icon:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getDimension(I)F

    move-result v0

    float-to-int v0, v0

    int-to-float v0, v0

    const v1, 0x3faa3d71    # 1.33f

    mul-float/2addr v0, v1

    const/high16 v1, 0x3f800000    # 1.0f

    add-float/2addr v0, v1

    float-to-int v0, v0

    return v0
.end method


# virtual methods
.method protected onMeasure(II)V
    .locals 1

    .line 87
    iget p2, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->mMaxHeight:I

    const/high16 v0, 0x40000000    # 2.0f

    invoke-static {p2, v0}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p2

    .line 88
    invoke-super {p0, p1, p2}, Landroid/widget/FrameLayout;->onMeasure(II)V

    return-void
.end method

.method public setAdapter(Lcz/acrobits/softphone/call/adapter/InCallDtmfGridAdapter;)V
    .locals 1

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/InCallDtmfView;->mDtmfRecyclerView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0, p1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    return-void
.end method
