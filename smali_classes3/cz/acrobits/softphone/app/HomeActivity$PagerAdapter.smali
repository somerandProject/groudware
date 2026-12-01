.class public Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;
.super Landroidx/fragment/app/FragmentStatePagerAdapter;
.source "HomeActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/HomeActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "PagerAdapter"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/HomeActivity;


# direct methods
.method static bridge synthetic -$$Nest$mgetRtlPosition(Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;I)I
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getRtlPosition(I)I

    move-result p0

    return p0
.end method

.method public constructor <init>(Lcz/acrobits/softphone/app/HomeActivity;)V
    .locals 0

    .line 767
    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    .line 768
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/HomeActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    invoke-direct {p0, p1}, Landroidx/fragment/app/FragmentStatePagerAdapter;-><init>(Landroidx/fragment/app/FragmentManager;)V

    return-void
.end method

.method private getRtlPosition(I)I
    .locals 1

    .line 844
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 845
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragmentsCount()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    sub-int/2addr v0, p1

    return v0

    :cond_0
    return p1
.end method


# virtual methods
.method public addFragment(ILcz/acrobits/softphone/app/HomeFragment;)V
    .locals 1

    .line 836
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/app/TabFragmentHandler;->addTabFragment(ILcz/acrobits/softphone/app/HomeFragment;)V

    .line 837
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public addFragment(Lcz/acrobits/softphone/app/HomeFragment;)V
    .locals 1

    .line 828
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragmentsCount()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->addFragment(ILcz/acrobits/softphone/app/HomeFragment;)V

    return-void
.end method

.method public getCount()I
    .locals 1

    .line 793
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragmentsCount()I

    move-result v0

    return v0
.end method

.method public bridge synthetic getItem(I)Landroidx/fragment/app/Fragment;
    .locals 0

    .line 760
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getItem(I)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    return-object p1
.end method

.method public getItem(I)Lcz/acrobits/softphone/app/HomeFragment;
    .locals 1

    .line 776
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->getRtlPosition(I)I

    move-result p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragment(I)Lcz/acrobits/softphone/app/HomeFragment;

    move-result-object p1

    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/app/HomeFragment;

    return-object p1
.end method

.method public getItemPosition(Ljava/lang/Object;)I
    .locals 1

    .line 784
    instance-of v0, p1, Lcz/acrobits/softphone/app/HomeFragment;

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    check-cast p1, Lcz/acrobits/softphone/app/HomeFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getFragmentPos(Lcz/acrobits/softphone/app/HomeFragment;)I

    move-result p1

    goto :goto_0

    :cond_0
    const/4 p1, -0x1

    :goto_0
    if-gez p1, :cond_1

    const/4 p1, -0x2

    :cond_1
    return p1
.end method

.method public getTab(I)Lcz/acrobits/softphone/app/Tab;
    .locals 4

    .line 800
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmCurrentTabOrder(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabOrder;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabOrder;->tabForPosition(I)Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    if-eqz v0, :cond_0

    return-object v0

    .line 802
    :cond_0
    new-instance v0, Ljava/lang/IndexOutOfBoundsException;

    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 804
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v2, v3

    const/4 p1, 0x1

    iget-object v3, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v3}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v3

    .line 805
    invoke-virtual {v3}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabFragmentsCount()I

    move-result v3

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    aput-object v3, v2, p1

    const-string p1, "Wrong tab #%d of %d"

    .line 802
    invoke-static {v1, p1, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/IndexOutOfBoundsException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public getTabPosition(Lcz/acrobits/softphone/app/Tab;)I
    .locals 1

    .line 813
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmCurrentTabOrder(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabOrder;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabOrder;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result p1

    return p1
.end method

.method public removeFragment(Lcz/acrobits/softphone/app/HomeFragment;)V
    .locals 1

    .line 820
    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->this$0:Lcz/acrobits/softphone/app/HomeActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/HomeActivity;->-$$Nest$fgetmTabFragmentHandler(Lcz/acrobits/softphone/app/HomeActivity;)Lcz/acrobits/softphone/app/TabFragmentHandler;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->removeTabFragment(Lcz/acrobits/softphone/app/HomeFragment;)V

    .line 821
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/HomeActivity$PagerAdapter;->notifyDataSetChanged()V

    return-void
.end method
