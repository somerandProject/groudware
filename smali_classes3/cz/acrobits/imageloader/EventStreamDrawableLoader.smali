.class Lcz/acrobits/imageloader/EventStreamDrawableLoader;
.super Ljava/lang/Object;
.source "EventStreamDrawableLoader.java"


# instance fields
.field private mCount:I

.field private final mDrawables:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/graphics/drawable/Drawable;",
            ">;"
        }
    .end annotation
.end field

.field private final mDrawablesLoadListener:Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;

.field private final mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mParties:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/StreamParty;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;)V
    .locals 0

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 28
    iput-object p3, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mDrawablesLoadListener:Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;

    .line 29
    iput-object p2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 30
    iput-object p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    .line 32
    invoke-direct {p0}, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->getParties()Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mParties:Ljava/util/ArrayList;

    .line 34
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mDrawables:Ljava/util/List;

    return-void
.end method

.method private getParties()Ljava/util/ArrayList;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/StreamParty;",
            ">;"
        }
    .end annotation

    .line 41
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v1, 0x0

    .line 42
    :goto_0
    iget-object v2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v2

    if-ge v1, v2, :cond_1

    .line 44
    iget-object v2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mEventStream:Lcz/acrobits/libsoftphone/event/EventStream;

    invoke-virtual {v2, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    const-string v3, "isMe"

    .line 45
    invoke-virtual {v2, v3}, Lcz/acrobits/libsoftphone/event/StreamParty;->hasAttribute(Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_0

    .line 47
    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method private loadDrawable(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 3

    .line 70
    iget-object v0, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v1, Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/imageloader/EventStreamDrawableLoader$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/imageloader/EventStreamDrawableLoader;Lcz/acrobits/libsoftphone/event/StreamParty;)V

    const/4 v2, 0x0

    invoke-interface {v0, p1, v2, v1}, Lcz/acrobits/imageloader/ImageLoader;->loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$loadDrawable$0$cz-acrobits-imageloader-EventStreamDrawableLoader(Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)V
    .locals 1

    .line 71
    invoke-static {p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->applyAvatarFunctions(Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 72
    iget-object p2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mDrawables:Ljava/util/List;

    invoke-interface {p2, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 73
    iget p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mCount:I

    add-int/lit8 p1, p1, 0x1

    iput p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mCount:I

    .line 74
    iget-object p2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mParties:Ljava/util/ArrayList;

    invoke-virtual {p2}, Ljava/util/ArrayList;->size()I

    move-result p2

    if-ne p1, p2, :cond_0

    .line 76
    iget-object p1, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mDrawablesLoadListener:Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;

    iget-object p2, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mDrawables:Ljava/util/List;

    const/4 v0, 0x0

    new-array v0, v0, [Landroid/graphics/drawable/Drawable;

    invoke-interface {p2, v0}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p2

    check-cast p2, [Landroid/graphics/drawable/Drawable;

    invoke-interface {p1, p2}, Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;->onDrawablesLoadingFinished([Landroid/graphics/drawable/Drawable;)V

    :cond_0
    return-void
.end method

.method load()V
    .locals 2

    .line 58
    iget-object v0, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mDrawables:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 60
    iget-object v0, p0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->mParties:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 62
    invoke-direct {p0, v1}, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->loadDrawable(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    goto :goto_0

    :cond_0
    return-void
.end method
