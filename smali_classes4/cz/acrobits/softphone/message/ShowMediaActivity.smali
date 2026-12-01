.class public Lcz/acrobits/softphone/message/ShowMediaActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "ShowMediaActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;
    }
.end annotation


# static fields
.field public static final EXTRA_MEDIA_INDEX:Ljava/lang/String; = "media_index"

.field public static final EXTRA_MEDIA_LIST:Ljava/lang/String; = "media_list"

.field public static final EXTRA_MEDIA_TYPE:Ljava/lang/String; = "media_type"

.field public static final EXTRA_MESSAGE:Ljava/lang/String; = "extra_message"

.field public static final EXTRA_TITLE:Ljava/lang/String; = "extra_title"

.field public static final EXTRA_VIDEO_AUTO_RUN:Ljava/lang/String; = "video_auto_run"

.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final MAX_ARRAY_SIZE:I = 0x4


# instance fields
.field private mCurrentSelectedPage:I

.field mOnPageChangeListener:Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;

.field private mPagerAdapter:Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;

.field private mTitleName:Ljava/lang/String;

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;

.field private mViewPager:Landroidx/viewpager/widget/ViewPager;


# direct methods
.method static bridge synthetic -$$Nest$fgetmCurrentSelectedPage(Lcz/acrobits/softphone/message/ShowMediaActivity;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mCurrentSelectedPage:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmPagerAdapter(Lcz/acrobits/softphone/message/ShowMediaActivity;)Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mPagerAdapter:Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmCurrentSelectedPage(Lcz/acrobits/softphone/message/ShowMediaActivity;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mCurrentSelectedPage:I

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 28
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/ShowMediaActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/ShowMediaActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 24
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    const/4 v0, -0x1

    .line 41
    iput v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mCurrentSelectedPage:I

    .line 102
    new-instance v0, Lcz/acrobits/softphone/message/ShowMediaActivity$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/ShowMediaActivity$1;-><init>(Lcz/acrobits/softphone/message/ShowMediaActivity;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mOnPageChangeListener:Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 48
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 49
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->show_media_screen:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity;->setContentView(I)V

    .line 50
    sget p1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/Toolbar;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 51
    sget p1, Lcz/acrobits/gui/softphone/R$id;->content:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/viewpager/widget/ViewPager;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mViewPager:Landroidx/viewpager/widget/ViewPager;

    .line 52
    iget-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v1, "extra_title"

    invoke-virtual {p1, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mTitleName:Ljava/lang/String;

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mTitleName:Ljava/lang/String;

    invoke-virtual {p1, v1}, Landroidx/appcompat/app/ActionBar;->setTitle(Ljava/lang/CharSequence;)V

    .line 58
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v1, "media_list"

    invoke-virtual {p1, v1}, Landroid/content/Intent;->getParcelableArrayListExtra(Ljava/lang/String;)Ljava/util/ArrayList;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 59
    invoke-virtual {p1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 65
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object v1

    const/4 v2, 0x0

    const-string v3, "video_auto_run"

    invoke-virtual {v1, v3, v2}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v1

    .line 66
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->getIntent()Landroid/content/Intent;

    move-result-object v2

    const/4 v3, -0x1

    const-string v4, "media_index"

    invoke-virtual {v2, v4, v3}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result v2

    .line 67
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v3

    .line 68
    new-instance v4, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;

    invoke-direct {v4, p1, v2, v1, v3}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;-><init>(Ljava/util/ArrayList;IZLcz/acrobits/imageloader/ImageLoader;)V

    iput-object v4, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mPagerAdapter:Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;

    .line 69
    iget-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mViewPager:Landroidx/viewpager/widget/ViewPager;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mOnPageChangeListener:Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;

    invoke-virtual {p1, v1}, Landroidx/viewpager/widget/ViewPager;->addOnPageChangeListener(Landroidx/viewpager/widget/ViewPager$OnPageChangeListener;)V

    .line 70
    iget-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mViewPager:Landroidx/viewpager/widget/ViewPager;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mPagerAdapter:Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;

    invoke-virtual {p1, v1}, Landroidx/viewpager/widget/ViewPager;->setAdapter(Landroidx/viewpager/widget/PagerAdapter;)V

    .line 71
    iget-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mViewPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {p1, v0}, Landroidx/viewpager/widget/ViewPager;->setOffscreenPageLimit(I)V

    .line 73
    iput v2, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mCurrentSelectedPage:I

    if-ltz v2, :cond_1

    .line 75
    iget-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mViewPager:Landroidx/viewpager/widget/ViewPager;

    invoke-virtual {p1, v2}, Landroidx/viewpager/widget/ViewPager;->setCurrentItem(I)V

    :cond_1
    return-void

    .line 61
    :cond_2
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->finish()V

    return-void
.end method

.method protected onDestroy()V
    .locals 2

    .line 98
    invoke-super {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onDestroy()V

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mViewPager:Landroidx/viewpager/widget/ViewPager;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity;->mOnPageChangeListener:Landroidx/viewpager/widget/ViewPager$SimpleOnPageChangeListener;

    invoke-virtual {v0, v1}, Landroidx/viewpager/widget/ViewPager;->removeOnPageChangeListener(Landroidx/viewpager/widget/ViewPager$OnPageChangeListener;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 83
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 89
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
