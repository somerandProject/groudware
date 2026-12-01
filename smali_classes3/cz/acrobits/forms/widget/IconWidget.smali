.class public Lcz/acrobits/forms/widget/IconWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "IconWidget.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 36
    const-class v0, Lcz/acrobits/forms/widget/IconWidget;

    invoke-static {v0}, Lcz/acrobits/forms/widget/Widget;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/widget/IconWidget;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 47
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private downloadLogo(Landroid/widget/ImageView;)V
    .locals 2

    .line 94
    invoke-virtual {p1}, Landroid/widget/ImageView;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcom/bumptech/glide/Glide;->with(Landroid/content/Context;)Lcom/bumptech/glide/RequestManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/widget/IconWidget;->mIcon:Ljava/lang/String;

    .line 95
    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestManager;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    sget-object v1, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->NONE:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 96
    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    new-instance v1, Lcz/acrobits/forms/widget/IconWidget$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/forms/widget/IconWidget$1;-><init>(Lcz/acrobits/forms/widget/IconWidget;Landroid/widget/ImageView;)V

    .line 97
    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 2

    .line 73
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/IconWidget;->createIconView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    if-nez v0, :cond_0

    .line 77
    sget-object p1, Lcz/acrobits/forms/widget/IconWidget;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "None or invalid icon"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1

    .line 81
    :cond_0
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 p1, 0x0

    .line 82
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/4 p1, 0x1

    .line 83
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 84
    invoke-virtual {v0, p0}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 85
    invoke-virtual {v1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object v1
.end method

.method public load(Lcz/acrobits/forms/storage/Storage;)V
    .locals 2

    .line 55
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/Widget;->load(Lcz/acrobits/forms/storage/Storage;)V

    .line 57
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/IconWidget;->mIsUrl:Z

    if-eqz v0, :cond_2

    .line 59
    instance-of v0, p1, Lcz/acrobits/forms/storage/AccountXmlStorage;

    if-eqz v0, :cond_0

    .line 60
    check-cast p1, Lcz/acrobits/forms/storage/AccountXmlStorage;

    invoke-virtual {p1}, Lcz/acrobits/forms/storage/AccountXmlStorage;->getAccountXml()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    goto :goto_0

    .line 61
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    :goto_0
    if-eqz p1, :cond_1

    .line 62
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/forms/widget/IconWidget;->mIcon:Ljava/lang/String;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/content/GuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->decode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    goto :goto_1

    :cond_1
    iget-object p1, p0, Lcz/acrobits/forms/widget/IconWidget;->mIcon:Ljava/lang/String;

    :goto_1
    iput-object p1, p0, Lcz/acrobits/forms/widget/IconWidget;->mIcon:Ljava/lang/String;

    .line 63
    sget-object p1, Landroid/util/Patterns;->WEB_URL:Ljava/util/regex/Pattern;

    iget-object v0, p0, Lcz/acrobits/forms/widget/IconWidget;->mIcon:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/util/regex/Pattern;->matcher(Ljava/lang/CharSequence;)Ljava/util/regex/Matcher;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/regex/Matcher;->matches()Z

    move-result p1

    if-eqz p1, :cond_2

    const/4 p1, 0x0

    .line 64
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/IconWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroid/view/View;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/IconWidget;->downloadLogo(Landroid/widget/ImageView;)V

    :cond_2
    return-void
.end method
