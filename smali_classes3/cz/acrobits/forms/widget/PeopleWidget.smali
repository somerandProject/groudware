.class public Lcz/acrobits/forms/widget/PeopleWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "PeopleWidget.java"


# instance fields
.field private mContactListView:Landroidx/recyclerview/widget/RecyclerView;

.field private mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

.field private mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;


# direct methods
.method public static synthetic $r8$lambda$HFdJD1B4ION7RD3Movgs3A_pEqA(Lcz/acrobits/forms/widget/PeopleWidget;Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/PeopleWidget;->displayStreamParties(Lcz/acrobits/libsoftphone/event/EventStream;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 51
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private displayStreamParties(Lcz/acrobits/libsoftphone/event/EventStream;)V
    .locals 2

    .line 109
    iget-object v0, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mContactListView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 113
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    invoke-static {v0, v1}, Lj$/util/stream/IntStream$-CC;->range(II)Lj$/util/stream/IntStream;

    move-result-object v0

    .line 114
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;)V

    invoke-interface {v0, v1}, Lj$/util/stream/IntStream;->mapToObj(Lj$/util/function/IntFunction;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 115
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    .line 117
    iget-object v0, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mContactListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->setStreamParties(Ljava/util/List;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 6

    .line 60
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PeopleWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v0

    const/4 v1, 0x1

    .line 61
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 62
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/PeopleWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 65
    invoke-virtual {v1}, Landroid/view/View;->getPaddingLeft()I

    move-result v2

    .line 66
    invoke-virtual {v1}, Landroid/view/View;->getPaddingTop()I

    move-result v3

    .line 67
    invoke-virtual {v1}, Landroid/view/View;->getPaddingRight()I

    move-result v4

    const/4 v5, 0x0

    .line 65
    invoke-virtual {v1, v2, v3, v4, v5}, Landroid/view/View;->setPadding(IIII)V

    .line 69
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 71
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$layout;->people_list_view_layout:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 72
    sget v2, Lcz/acrobits/gui/softphone/R$id;->contact_list:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroidx/recyclerview/widget/RecyclerView;

    iput-object v2, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mContactListView:Landroidx/recyclerview/widget/RecyclerView;

    .line 73
    new-instance v3, Landroidx/recyclerview/widget/LinearLayoutManager;

    invoke-direct {v3, p1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;)V

    invoke-virtual {v2, v3}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 74
    iget-object v2, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mContactListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v2, p0}, Landroidx/recyclerview/widget/RecyclerView;->setTag(Ljava/lang/Object;)V

    .line 75
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v2

    .line 76
    iget-object v3, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mContactListView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v4, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;

    invoke-virtual {p1}, Lcz/acrobits/app/Activity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v5

    invoke-direct {v4, v5, v2}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;-><init>(Landroid/view/LayoutInflater;Lcz/acrobits/imageloader/ImageLoader;)V

    invoke-virtual {v3, v4}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 78
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 80
    iput-object p1, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    .line 81
    iget-object v1, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;

    if-eqz v1, :cond_1

    .line 82
    invoke-virtual {v1}, Lcz/acrobits/forms/storage/EventStreamStorage;->getEventStreamLiveData()Landroidx/lifecycle/LiveData;

    move-result-object v1

    new-instance v2, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/PeopleWidget;)V

    invoke-virtual {v1, p1, v2}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    :cond_1
    return-object v0
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 92
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 93
    instance-of v0, p1, Lcz/acrobits/forms/storage/EventStreamStorage;

    if-nez v0, :cond_0

    return-void

    .line 100
    :cond_0
    check-cast p1, Lcz/acrobits/forms/storage/EventStreamStorage;

    iput-object p1, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mStorage:Lcz/acrobits/forms/storage/EventStreamStorage;

    .line 101
    iget-object v0, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    if-eqz v0, :cond_1

    .line 102
    invoke-virtual {p1}, Lcz/acrobits/forms/storage/EventStreamStorage;->getEventStreamLiveData()Landroidx/lifecycle/LiveData;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/forms/widget/PeopleWidget;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    new-instance v1, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/widget/PeopleWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/widget/PeopleWidget;)V

    invoke-virtual {p1, v0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    :cond_1
    return-void
.end method
