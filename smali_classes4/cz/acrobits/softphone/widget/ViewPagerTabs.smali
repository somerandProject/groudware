.class public Lcz/acrobits/softphone/widget/ViewPagerTabs;
.super Landroid/widget/HorizontalScrollView;
.source "ViewPagerTabs.java"

# interfaces
.implements Landroidx/viewpager/widget/ViewPager$OnPageChangeListener;
.implements Landroidx/lifecycle/LifecycleOwner;


# instance fields
.field private final mBadgeService:Lcz/acrobits/libsoftphone/badge/BadgeService;

.field mCurrent:I

.field private final mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

.field private mPager:Landroidx/viewpager/widget/ViewPager;

.field mPrevSelected:I

.field private final mTabRecycler:Landroidx/recyclerview/widget/RecyclerView;

.field private final mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 48
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 55
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    .line 62
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/HorizontalScrollView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 p2, -0x1

    .line 38
    iput p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPrevSelected:I

    .line 39
    iput p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mCurrent:I

    .line 42
    new-instance p3, Landroidx/lifecycle/LifecycleRegistry;

    invoke-direct {p3, p0}, Landroidx/lifecycle/LifecycleRegistry;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p3, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    .line 63
    const-class p3, Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-static {p3}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p3

    check-cast p3, Lcz/acrobits/libsoftphone/badge/BadgeService;

    iput-object p3, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mBadgeService:Lcz/acrobits/libsoftphone/badge/BadgeService;

    const/4 p3, 0x1

    .line 64
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setFillViewport(Z)V

    .line 65
    new-instance p3, Landroidx/recyclerview/widget/RecyclerView;

    invoke-direct {p3, p1}, Landroidx/recyclerview/widget/RecyclerView;-><init>(Landroid/content/Context;)V

    iput-object p3, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabRecycler:Landroidx/recyclerview/widget/RecyclerView;

    .line 66
    new-instance v0, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    .line 67
    sget p1, Lcz/acrobits/gui/softphone/R$id;->tab_strip:I

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setId(I)V

    .line 68
    sget p1, Lcz/acrobits/gui/softphone/R$id;->tab_recycler:I

    invoke-virtual {p3, p1}, Landroidx/recyclerview/widget/RecyclerView;->setId(I)V

    .line 69
    new-instance p1, Landroid/widget/FrameLayout$LayoutParams;

    const/4 p3, -0x2

    invoke-direct {p1, p3, p2}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    const/4 p1, 0x0

    .line 70
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setSaveEnabled(Z)V

    return-void
.end method

.method private addTab(ILcz/acrobits/softphone/app/Tab;)V
    .locals 5

    .line 126
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v0

    div-int/2addr v0, p1

    .line 127
    new-instance p1, Lcz/acrobits/softphone/widget/TabView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {p1, v1, v0}, Lcz/acrobits/softphone/widget/TabView;-><init>(Landroid/content/Context;I)V

    .line 128
    invoke-static {p2}, Lcz/acrobits/softphone/app/Tab;->getTabNameRes(Lcz/acrobits/softphone/app/Tab;)I

    move-result v1

    invoke-direct {p0, p1, v1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->setTabContentDescription(Lcz/acrobits/softphone/widget/TabView;I)V

    .line 129
    invoke-static {p1}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    .line 130
    iget-object v1, p2, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/widget/TabView;->setTag(Ljava/lang/Object;)V

    .line 134
    invoke-static {p2}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabUrl(Lcz/acrobits/softphone/app/Tab;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 135
    invoke-virtual {p2}, Lcz/acrobits/softphone/app/Tab;->toChannel()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda2;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/widget/ViewPagerTabs;Lcz/acrobits/softphone/widget/TabView;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 138
    :cond_0
    new-instance v1, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/ViewPagerTabs;Lcz/acrobits/softphone/app/Tab;)V

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/widget/TabView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 144
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v3, -0x1

    const/high16 v4, 0x3f800000    # 1.0f

    invoke-direct {v2, v0, v3, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(IIF)V

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 145
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {v0}, Landroidx/viewpager/widget/ViewPager;->getAdapter()Landroidx/viewpager/widget/PagerAdapter;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result p2

    if-nez p2, :cond_1

    const/4 p2, 0x0

    .line 147
    iput p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPrevSelected:I

    const/4 p2, 0x1

    .line 148
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/TabView;->setSelected(Z)V

    :cond_1
    return-void
.end method

.method private addTabs(Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;)V
    .locals 4

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->removeAllViews()V

    .line 116
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getCount()I

    move-result v0

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    .line 118
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getCount()I

    move-result v2

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getTab(I)Lcz/acrobits/softphone/app/Tab;

    move-result-object v3

    invoke-direct {p0, v2, v3}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->addTab(ILcz/acrobits/softphone/app/Tab;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 119
    :cond_0
    invoke-static {}, Lcz/acrobits/theme/Theme;->instance()Lcz/acrobits/theme/Theme;

    move-result-object p1

    invoke-virtual {p1, p0}, Lcz/acrobits/theme/Theme;->apply(Landroid/view/View;)V

    return-void
.end method

.method private setTabContentDescription(Lcz/acrobits/softphone/widget/TabView;I)V
    .locals 1

    .line 157
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/TabView;->setContentDescription(Ljava/lang/CharSequence;)V

    return-void
.end method


# virtual methods
.method public getCurrentTab()I
    .locals 1

    .line 228
    iget v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mCurrent:I

    return v0
.end method

.method public getLifecycle()Landroidx/lifecycle/Lifecycle;
    .locals 1

    .line 246
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    return-object v0
.end method

.method public getRtlPosition(I)I
    .locals 1

    .line 235
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    sub-int/2addr v0, p1

    return v0

    :cond_0
    return p1
.end method

.method public getTabView(Lcz/acrobits/softphone/app/Tab;)Lcz/acrobits/softphone/widget/TabView;
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    iget-object p1, p1, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/TabView;

    return-object p1
.end method

.method public synthetic lambda$addTab$0$cz-acrobits-softphone-widget-ViewPagerTabs(Lcz/acrobits/softphone/widget/TabView;Lcz/acrobits/libsoftphone/badge/BadgeChannel;)V
    .locals 1

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mBadgeService:Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-interface {p2}, Lcz/acrobits/libsoftphone/badge/BadgeChannel;->getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object p2

    invoke-interface {v0, p2}, Lcz/acrobits/libsoftphone/badge/BadgeService;->getBadgeCountLiveData(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Landroidx/lifecycle/LiveData;

    move-result-object p2

    .line 136
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v0, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda1;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/TabView;)V

    invoke-virtual {p2, p0, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method public synthetic lambda$addTab$1$cz-acrobits-softphone-widget-ViewPagerTabs(Lcz/acrobits/softphone/app/Tab;Landroid/view/View;)V
    .locals 0

    .line 140
    iget-object p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {p2}, Landroidx/viewpager/widget/ViewPager;->getAdapter()Landroidx/viewpager/widget/PagerAdapter;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getRtlPosition(I)I

    move-result p1

    .line 141
    iget-object p2, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {p2, p1}, Landroidx/viewpager/widget/ViewPager;->setCurrentItem(I)V

    return-void
.end method

.method protected onAttachedToWindow()V
    .locals 2

    .line 78
    invoke-super {p0}, Landroid/widget/HorizontalScrollView;->onAttachedToWindow()V

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->setCurrentState(Landroidx/lifecycle/Lifecycle$State;)V

    return-void
.end method

.method protected onDetachedFromWindow()V
    .locals 2

    .line 87
    invoke-super {p0}, Landroid/widget/HorizontalScrollView;->onDetachedFromWindow()V

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->setCurrentState(Landroidx/lifecycle/Lifecycle$State;)V

    return-void
.end method

.method public onPageScrollStateChanged(I)V
    .locals 0

    return-void
.end method

.method public onPageScrolled(IFI)V
    .locals 1

    .line 185
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getRtlPosition(I)I

    move-result p1

    .line 186
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v0

    if-ltz p1, :cond_2

    if-lt p1, v0, :cond_0

    goto :goto_0

    .line 190
    :cond_0
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {v0}, Landroidx/viewpager/widget/ViewPager;->getCurrentItem()I

    move-result v0

    if-nez v0, :cond_1

    .line 191
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {v0}, Landroidx/viewpager/widget/ViewPager;->getCurrentItem()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->onPageSelected(I)V

    .line 193
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->onPageScrolled(IFI)V

    :cond_2
    :goto_0
    return-void
.end method

.method public onPageSelected(I)V
    .locals 4

    .line 201
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getRtlPosition(I)I

    move-result p1

    .line 202
    iput p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mCurrent:I

    .line 203
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v0

    if-ltz p1, :cond_2

    if-lt p1, v0, :cond_0

    goto :goto_0

    .line 207
    :cond_0
    iget v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPrevSelected:I

    const/4 v2, 0x0

    if-ltz v1, :cond_1

    if-ge v1, v0, :cond_1

    .line 208
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, v2}, Landroid/view/View;->setSelected(Z)V

    .line 210
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    iget v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mCurrent:I

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x1

    .line 211
    invoke-virtual {v0, v1}, Landroid/view/View;->setSelected(Z)V

    .line 212
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    iget v3, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mCurrent:I

    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setSelected(I)V

    .line 213
    invoke-virtual {v0}, Landroid/view/View;->getLeft()I

    move-result v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->getWidth()I

    move-result v3

    invoke-virtual {v0}, Landroid/view/View;->getWidth()I

    move-result v0

    sub-int/2addr v3, v0

    div-int/lit8 v3, v3, 0x2

    sub-int/2addr v1, v3

    .line 214
    invoke-virtual {p0, v1, v2}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->smoothScrollTo(II)V

    .line 215
    iput p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPrevSelected:I

    :cond_2
    :goto_0
    return-void
.end method

.method public setTabOrderListener(Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;)V
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setListener(Lcz/acrobits/softphone/widget/ViewPagerTabStrip$onUpdateTabOrder;)V

    return-void
.end method

.method public setTabTitles()V
    .locals 3

    const/4 v0, 0x0

    .line 164
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 166
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/TabView;

    .line 167
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showTabTitles:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/TabView;->setTabTitle(Z)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method public setViewPager(Landroidx/viewpager/widget/ViewPager;)V
    .locals 1

    .line 103
    iput-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    .line 104
    invoke-virtual {p1}, Landroidx/viewpager/widget/ViewPager;->getAdapter()Landroidx/viewpager/widget/PagerAdapter;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/ViewPagerTabs;->addTabs(Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;)V

    .line 105
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {p1, p0}, Landroidx/viewpager/widget/ViewPager;->addOnPageChangeListener(Landroidx/viewpager/widget/ViewPager$OnPageChangeListener;)V

    .line 106
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {v0}, Landroidx/viewpager/widget/ViewPager;->getCurrentItem()I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->setSelected(I)V

    .line 107
    iget-object p1, p0, Lcz/acrobits/softphone/widget/ViewPagerTabs;->mTabStrip:Lcz/acrobits/softphone/widget/ViewPagerTabStrip;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/ViewPagerTabStrip;->initDragListener()V

    return-void
.end method
