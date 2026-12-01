.class public Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;
.super Landroidx/viewpager/widget/PagerAdapter;
.source "ShowMediaActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/ShowMediaActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "PagerAdapter"
.end annotation


# instance fields
.field private final mCurrentMediaAutoRun:Z

.field private final mCurrentMediaIndex:I

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mMediaList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;"
        }
    .end annotation
.end field

.field private final mMediaViews:[Lcz/acrobits/softphone/message/MediaView;


# direct methods
.method static bridge synthetic -$$Nest$mpauseViewAtPosition(Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;I)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->pauseViewAtPosition(I)V

    return-void
.end method

.method public constructor <init>(Ljava/util/ArrayList;IZLcz/acrobits/imageloader/ImageLoader;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Landroid/net/Uri;",
            ">;IZ",
            "Lcz/acrobits/imageloader/ImageLoader;",
            ")V"
        }
    .end annotation

    .line 130
    invoke-direct {p0}, Landroidx/viewpager/widget/PagerAdapter;-><init>()V

    .line 131
    iput-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaList:Ljava/util/List;

    .line 132
    iput p2, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mCurrentMediaIndex:I

    .line 133
    iput-boolean p3, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mCurrentMediaAutoRun:Z

    .line 141
    invoke-virtual {p1}, Ljava/util/ArrayList;->size()I

    move-result p1

    const/4 p2, 0x4

    invoke-static {p1, p2}, Ljava/lang/Math;->min(II)I

    move-result p1

    .line 142
    new-array p1, p1, [Lcz/acrobits/softphone/message/MediaView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    .line 143
    iput-object p4, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method private getAvailableArraySlot()I
    .locals 3

    const/4 v0, 0x0

    .line 256
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    array-length v2, v1

    if-ge v0, v2, :cond_1

    .line 258
    aget-object v1, v1, v0

    if-nez v1, :cond_0

    return v0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, -0x1

    return v0
.end method

.method private getAvailableViewSlot()I
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    .line 236
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    array-length v3, v2

    if-ge v1, v3, :cond_1

    .line 238
    aget-object v2, v2, v1

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/MediaView;->isViewAvailable()Z

    move-result v2

    if-eqz v2, :cond_0

    move v0, v1

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    :goto_1
    return v0
.end method

.method private getIndexFromPosition(I)I
    .locals 3

    const/4 v0, 0x0

    .line 218
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    array-length v2, v1

    if-ge v0, v2, :cond_1

    .line 220
    aget-object v2, v1, v0

    if-eqz v2, :cond_0

    aget-object v1, v1, v0

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/MediaView;->getPosition()I

    move-result v1

    if-ne v1, p1, :cond_0

    return v0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, -0x1

    return p1
.end method

.method private pauseViewAtPosition(I)V
    .locals 1

    .line 274
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->getIndexFromPosition(I)I

    move-result p1

    if-ltz p1, :cond_0

    .line 277
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    aget-object p1, v0, p1

    if-eqz p1, :cond_0

    .line 279
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/MediaView;->pausePlayer()V

    :cond_0
    return-void
.end method


# virtual methods
.method public destroyItem(Landroid/view/ViewGroup;ILjava/lang/Object;)V
    .locals 1

    .line 188
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->getIndexFromPosition(I)I

    move-result p2

    if-ltz p2, :cond_0

    .line 192
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    aget-object p2, v0, p2

    const/4 v0, 0x1

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/message/MediaView;->setViewAvailable(Z)V

    .line 196
    :cond_0
    check-cast p3, Landroid/view/View;

    invoke-virtual {p1, p3}, Landroid/view/ViewGroup;->removeView(Landroid/view/View;)V

    return-void
.end method

.method public getCount()I
    .locals 1

    .line 204
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public instantiateItem(Landroid/view/ViewGroup;I)Ljava/lang/Object;
    .locals 4

    .line 153
    invoke-direct {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->getAvailableArraySlot()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, -0x1

    if-eq v0, v2, :cond_0

    .line 157
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-static {v2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$layout;->media_item:I

    invoke-virtual {v2, v3, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/message/MediaView;

    .line 158
    iget-object v3, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/message/MediaView;->setImageLoader(Lcz/acrobits/imageloader/ImageLoader;)V

    .line 159
    iget-object v3, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    aput-object v2, v3, v0

    goto :goto_0

    .line 164
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaViews:[Lcz/acrobits/softphone/message/MediaView;

    invoke-direct {p0}, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->getAvailableViewSlot()I

    move-result v2

    aget-object v2, v0, v2

    .line 168
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mMediaList:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/net/Uri;

    iget-boolean v3, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mCurrentMediaAutoRun:Z

    if-eqz v3, :cond_1

    iget v3, p0, Lcz/acrobits/softphone/message/ShowMediaActivity$PagerAdapter;->mCurrentMediaIndex:I

    if-ne p2, v3, :cond_1

    const/4 v1, 0x1

    :cond_1
    invoke-virtual {v2, v0, v1, p2}, Lcz/acrobits/softphone/message/MediaView;->updateView(Landroid/net/Uri;ZI)V

    .line 170
    invoke-virtual {p1, v2}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    return-object v2
.end method

.method public isViewFromObject(Landroid/view/View;Ljava/lang/Object;)Z
    .locals 0

    if-ne p1, p2, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
