.class public Lcz/acrobits/softphone/call/util/ActionButtonStyler;
.super Ljava/lang/Object;
.source "ActionButtonStyler.java"


# instance fields
.field private final mButtonSize:I

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;


# direct methods
.method public constructor <init>(Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 1

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 30
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->call_action_item_height:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->mButtonSize:I

    .line 31
    iput-object p1, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method private loadIcon(Lcz/acrobits/softphone/call/widget/CallControlButton;Ljava/io/File;)V
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-interface {v0, p2}, Lcz/acrobits/imageloader/ImageLoader;->load(Ljava/io/File;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    iget v0, p0, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->mButtonSize:I

    .line 50
    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestBuilder;->override(I)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    sget-object v0, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->NONE:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 51
    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    .line 52
    invoke-virtual {p2}, Lcom/bumptech/glide/RequestBuilder;->centerCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    new-instance v0, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/call/util/ActionButtonStyler$1;-><init>(Lcz/acrobits/softphone/call/util/ActionButtonStyler;Lcz/acrobits/softphone/call/widget/CallControlButton;)V

    .line 53
    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    return-void
.end method


# virtual methods
.method public apply(Lcz/acrobits/softphone/call/widget/CallControlButton;Lcz/acrobits/actionbutton/ActionButtonItem;)V
    .locals 1

    .line 38
    invoke-virtual {p2}, Lcz/acrobits/actionbutton/ActionButtonItem;->getDrawableFile()Ljava/io/File;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 40
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/call/util/ActionButtonStyler;->loadIcon(Lcz/acrobits/softphone/call/widget/CallControlButton;Ljava/io/File;)V

    .line 42
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/actionbutton/ActionButtonItem;->getDisplayName()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setActionTitle(Ljava/lang/String;)V

    return-void
.end method
