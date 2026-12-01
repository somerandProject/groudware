.class public Lcz/acrobits/softphone/util/Utils;
.super Ljava/lang/Object;
.source "Utils.java"


# static fields
.field static final synthetic $assertionsDisabled:Z

.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 88
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/util/Utils;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/util/Utils;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 85
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static addActionViews(Landroid/widget/LinearLayout;Ljava/lang/String;ZLjava/util/List;Landroid/view/LayoutInflater;IILjava/lang/String;)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/LinearLayout;",
            "Ljava/lang/String;",
            "Z",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;",
            "Landroid/view/LayoutInflater;",
            "II",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    const/4 v8, 0x0

    move-object v0, p0

    move-object v1, p1

    move v2, p2

    move-object v3, p3

    move-object v4, p4

    move v5, p5

    move v6, p6

    move-object/from16 v7, p7

    .line 270
    invoke-static/range {v0 .. v8}, Lcz/acrobits/softphone/util/Utils;->addActionViews(Landroid/widget/LinearLayout;Ljava/lang/String;ZLjava/util/List;Landroid/view/LayoutInflater;IILjava/lang/String;Landroid/view/ViewGroup;)V

    return-void
.end method

.method public static addActionViews(Landroid/widget/LinearLayout;Ljava/lang/String;ZLjava/util/List;Landroid/view/LayoutInflater;IILjava/lang/String;Landroid/view/ViewGroup;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/LinearLayout;",
            "Ljava/lang/String;",
            "Z",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;",
            "Landroid/view/LayoutInflater;",
            "II",
            "Ljava/lang/String;",
            "Landroid/view/ViewGroup;",
            ")V"
        }
    .end annotation

    .line 286
    invoke-static {p1, p2}, Lcz/acrobits/softphone/util/Utils;->getActionSheetConfig(Ljava/lang/String;Z)Ljava/util/ArrayList;

    move-result-object p2

    .line 288
    invoke-static {p3}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p3

    new-instance v0, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda4;

    invoke-direct {v0, p2}, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda4;-><init>(Ljava/util/ArrayList;)V

    invoke-interface {p3, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p2

    .line 290
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object p3

    invoke-interface {p2, p3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/util/List;

    .line 291
    invoke-interface {p2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p2

    const/4 p3, 0x0

    move v0, p3

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/data/DialAction;

    .line 293
    invoke-virtual {p0}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v2

    if-gt v2, v0, :cond_0

    .line 294
    invoke-virtual {p4, p5, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 296
    :cond_0
    invoke-virtual {p0, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ImageView;

    .line 297
    invoke-virtual {v2, p3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 299
    invoke-static {v1}, Lcz/acrobits/softphone/util/Utils;->getDialActionIconDrawable(Lcz/acrobits/libsoftphone/data/DialAction;)Landroid/graphics/drawable/Drawable;

    move-result-object v3

    .line 300
    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 301
    invoke-virtual {v2}, Landroid/widget/ImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v3

    invoke-static {v3, p6}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 303
    new-instance v3, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda0;

    invoke-direct {v3, v1, p1, p7}, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 312
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->getLabel()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Landroid/widget/ImageView;->setContentDescription(Ljava/lang/CharSequence;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    if-eqz p8, :cond_2

    if-lez v0, :cond_2

    add-int/lit8 p1, v0, -0x1

    .line 318
    invoke-virtual {p0, p1}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object p1

    .line 319
    new-instance p2, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda2;

    invoke-direct {p2, p8}, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda2;-><init>(Landroid/view/ViewGroup;)V

    invoke-virtual {p1, p2}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 336
    :cond_2
    :goto_1
    invoke-virtual {p0}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result p1

    if-ge v0, p1, :cond_3

    .line 337
    invoke-virtual {p0, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object p1

    const/16 p2, 0x8

    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_1

    :cond_3
    return-void
.end method

.method public static adjustViewWeights(Ljava/util/HashMap;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/HashMap<",
            "Lcz/acrobits/softphone/util/ViewWeightHandler;",
            "Ljava/lang/Float;",
            ">;)V"
        }
    .end annotation

    .line 881
    invoke-virtual {p0}, Ljava/util/HashMap;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Float;

    .line 883
    invoke-virtual {v3}, Ljava/lang/Float;->floatValue()F

    move-result v3

    add-float/2addr v2, v3

    goto :goto_0

    :cond_0
    cmpl-float v0, v2, v1

    if-lez v0, :cond_1

    .line 887
    invoke-virtual {p0}, Ljava/util/HashMap;->keySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/util/ViewWeightHandler;

    .line 889
    invoke-virtual {p0, v1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Float;

    invoke-virtual {v3}, Ljava/lang/Float;->floatValue()F

    move-result v3

    div-float/2addr v3, v2

    .line 890
    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/util/ViewWeightHandler;->handle(F)V

    goto :goto_1

    :cond_1
    return-void
.end method

.method public static canSendSms()Z
    .locals 2

    .line 818
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    const-string v1, "android.hardware.telephony"

    .line 819
    invoke-virtual {v0, v1}, Landroid/content/pm/PackageManager;->hasSystemFeature(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_1

    const-string v1, "android.hardware.telephony.cdma"

    .line 820
    invoke-virtual {v0, v1}, Landroid/content/pm/PackageManager;->hasSystemFeature(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method public static createBrowserFragment(Lcz/acrobits/softphone/app/Tab;Ljava/lang/String;)Lcz/acrobits/softphone/browser/BrowserFragment;
    .locals 1

    .line 785
    new-instance v0, Lcz/acrobits/softphone/browser/BrowserFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/browser/BrowserFragment;-><init>()V

    .line 786
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->setManagedTab(Lcz/acrobits/softphone/app/Tab;)V

    .line 787
    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->replaceUrlParameters(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->setUrl(Ljava/lang/String;)V

    return-object v0
.end method

.method public static createDummyRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 3

    .line 844
    new-instance v0, Lcz/acrobits/libsoftphone/event/RemoteUser;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;-><init>()V

    .line 845
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->unknown:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->setDisplayName(Ljava/lang/String;)V

    .line 846
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->transport_uri_unknown:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->setTransportUri(Ljava/lang/String;)V

    return-object v0
.end method

.method public static createDummyStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 3

    .line 854
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 855
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->unknown:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 856
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->transport_uri_unknown:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    return-object v0
.end method

.method public static displayNoAccountToast()V
    .locals 1

    .line 351
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    if-gtz v0, :cond_0

    .line 352
    sget v0, Lcz/acrobits/gui/softphone/R$string;->no_account:I

    goto :goto_0

    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$string;->no_enabled_account:I

    .line 353
    :goto_0
    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method

.method public static getActionSheetConfig(Ljava/lang/String;Z)Ljava/util/ArrayList;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Z)",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation

    .line 221
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 222
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-object v0

    .line 224
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_1

    return-object v0

    .line 227
    :cond_1
    new-instance v2, Lcz/acrobits/libsoftphone/event/RemoteUser;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/event/RemoteUser;-><init>()V

    .line 228
    invoke-virtual {v2, p0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->setTransportUri(Ljava/lang/String;)V

    .line 229
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/content/GuiContext;->getCallHandler()Lcz/acrobits/content/CallHandler;

    move-result-object p0

    const/4 v3, 0x0

    .line 232
    invoke-virtual {p0, v1, v2, v3, p1}, Lcz/acrobits/content/CallHandler;->callActionSheetConfig(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/RemoteUser;ZZ)Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;

    move-result-object p0

    .line 233
    iget-object p0, p0, Lcz/acrobits/libsoftphone/data/CallActionSheetConfig;->entries:[Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;

    array-length p1, p0

    :goto_0
    if-ge v3, p1, :cond_2

    aget-object v1, p0, v3

    .line 234
    iget-object v1, v1, Lcz/acrobits/libsoftphone/data/CallActionSheetConfigEntry;->action:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    return-object v0
.end method

.method public static getCountryCode(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const-string v0, "|"

    .line 974
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 976
    invoke-virtual {p0, v0}, Ljava/lang/String;->indexOf(Ljava/lang/String;)I

    move-result v0

    const/4 v1, 0x0

    .line 977
    invoke-virtual {p0, v1, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p0

    :cond_0
    return-object p0
.end method

.method public static getDescendantCoordRelativeToAncestor(Landroid/view/View;Landroid/view/View;[IZ)F
    .locals 7

    const/4 v0, 0x2

    new-array v0, v0, [F

    const/4 v1, 0x0

    .line 656
    aget v2, p2, v1

    int-to-float v2, v2

    aput v2, v0, v1

    const/4 v2, 0x1

    aget v3, p2, v2

    int-to-float v3, v3

    aput v3, v0, v2

    const/high16 v3, 0x3f800000    # 1.0f

    move-object v4, p0

    :goto_0
    if-eq v4, p1, :cond_2

    if-eqz v4, :cond_2

    if-ne v4, p0, :cond_0

    if-eqz p3, :cond_1

    .line 663
    :cond_0
    aget v5, v0, v1

    invoke-virtual {v4}, Landroid/view/View;->getScrollX()I

    move-result v6

    int-to-float v6, v6

    sub-float/2addr v5, v6

    aput v5, v0, v1

    .line 664
    aget v5, v0, v2

    invoke-virtual {v4}, Landroid/view/View;->getScrollY()I

    move-result v6

    int-to-float v6, v6

    sub-float/2addr v5, v6

    aput v5, v0, v2

    .line 667
    :cond_1
    invoke-virtual {v4}, Landroid/view/View;->getMatrix()Landroid/graphics/Matrix;

    move-result-object v5

    invoke-virtual {v5, v0}, Landroid/graphics/Matrix;->mapPoints([F)V

    .line 668
    aget v5, v0, v1

    invoke-virtual {v4}, Landroid/view/View;->getLeft()I

    move-result v6

    int-to-float v6, v6

    add-float/2addr v5, v6

    aput v5, v0, v1

    .line 669
    aget v5, v0, v2

    invoke-virtual {v4}, Landroid/view/View;->getTop()I

    move-result v6

    int-to-float v6, v6

    add-float/2addr v5, v6

    aput v5, v0, v2

    .line 670
    invoke-virtual {v4}, Landroid/view/View;->getScaleX()F

    move-result v5

    mul-float/2addr v3, v5

    .line 672
    invoke-virtual {v4}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object v4

    check-cast v4, Landroid/view/View;

    goto :goto_0

    .line 675
    :cond_2
    aget p0, v0, v1

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    aput p0, p2, v1

    .line 676
    aget p0, v0, v2

    invoke-static {p0}, Ljava/lang/Math;->round(F)I

    move-result p0

    aput p0, p2, v2

    return v3
.end method

.method public static getDialActionIconDrawable(Lcz/acrobits/libsoftphone/data/DialAction;)Landroid/graphics/drawable/Drawable;
    .locals 2

    .line 864
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->VIDEO_CALL:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const-string p0, "@ic_videocam_light"

    .line 865
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p0

    check-cast v0, Landroid/graphics/drawable/Drawable;

    return-object p0

    .line 866
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->TEXT:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const-string p0, "@ic_message_light"

    .line 867
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p0

    check-cast v0, Landroid/graphics/drawable/Drawable;

    return-object p0

    .line 868
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_CUSTOM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 869
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_3

    iget-object p0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 870
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/DialAction;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_2

    goto :goto_0

    :cond_2
    const-string p0, "@ic_phone_light"

    .line 873
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p0

    check-cast v0, Landroid/graphics/drawable/Drawable;

    return-object p0

    :cond_3
    :goto_0
    const-string p0, "@ic_more_vert_white_24px"

    .line 871
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p0

    check-cast v0, Landroid/graphics/drawable/Drawable;

    return-object p0
.end method

.method public static getEventStream(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 1

    .line 377
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->useLegacyStream:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 378
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p0

    return-object p0

    :cond_0
    const/4 v0, 0x1

    .line 380
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p0

    return-object p0
.end method

.method public static getFirstContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 2

    .line 828
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    const/4 v1, 0x0

    aget-object v0, v0, v1

    return-object v0
.end method

.method public static getRegistrationStateColorArray(Lcz/acrobits/libsoftphone/data/RegistrationState;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/data/RegistrationState;",
            ")",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 173
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 174
    sget-object v1, Lcz/acrobits/softphone/util/Utils$1;->$SwitchMap$cz$acrobits$libsoftphone$data$RegistrationState:[I

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/RegistrationState;->ordinal()I

    move-result p0

    aget p0, v1, p0

    const-string v1, "@status_idle"

    const-string v2, "@status_registered"

    packed-switch p0, :pswitch_data_0

    .line 194
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 187
    :pswitch_0
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 188
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :pswitch_1
    const-string p0, "@status_error"

    .line 181
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 177
    :pswitch_2
    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_0
    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_2
        :pswitch_1
        :pswitch_1
        :pswitch_0
        :pswitch_0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method

.method public static getRegistrationStateIcon(Lcz/acrobits/libsoftphone/data/RegistrationState;)I
    .locals 2

    const/4 v0, 0x0

    .line 160
    :try_start_0
    sget v1, Lcz/acrobits/gui/softphone/R$array;->account_states:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getTypedArray(I)Landroid/content/res/TypedArray;

    move-result-object v0

    .line 161
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/RegistrationState;->ordinal()I

    move-result p0

    const/4 v1, 0x0

    invoke-virtual {v0, p0, v1}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v0, :cond_0

    .line 164
    invoke-virtual {v0}, Landroid/content/res/TypedArray;->recycle()V

    :cond_0
    return p0

    :catchall_0
    move-exception p0

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/content/res/TypedArray;->recycle()V

    .line 165
    :cond_1
    throw p0
.end method

.method public static getRegistrationStateLabel(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/data/RegistrationState;)Ljava/lang/String;
    .locals 1

    .line 530
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->hasNetworkForCalls()Z

    move-result v0

    if-nez v0, :cond_1

    .line 532
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->hasAnyNetwork()Z

    move-result p0

    if-eqz p0, :cond_0

    .line 533
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->registration_state_no_wifi:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 535
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->registration_state_no_network:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 537
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->None:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-ne p1, v0, :cond_2

    .line 538
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->registration_state_no_account:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 539
    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/data/RegistrationState;->NotRegistered:Lcz/acrobits/libsoftphone/data/RegistrationState;

    if-ne p1, v0, :cond_4

    .line 541
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/AccountUtil;->getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "push"

    .line 543
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 544
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->registration_state_push:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    :cond_3
    const-string v0, "off"

    .line 545
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_4

    .line 546
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget p1, Lcz/acrobits/gui/softphone/R$string;->registration_state_idle:I

    invoke-virtual {p0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 548
    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/RegistrationState;->getLabel()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getSmartContactDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;
    .locals 4

    const-string v0, "|"

    .line 953
    invoke-virtual {p0, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_0

    .line 955
    invoke-virtual {p0, v0}, Ljava/lang/String;->indexOf(Ljava/lang/String;)I

    move-result v0

    add-int/2addr v0, v3

    .line 957
    invoke-virtual {p0, v0}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/util/Utils;->stripExtension(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    new-array v0, v3, [Ljava/lang/Object;

    aput-object p0, v0, v2

    const-string p0, "@%s"

    .line 958
    invoke-static {p0, v0}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    goto :goto_0

    .line 962
    :cond_0
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    new-array v1, v3, [Ljava/lang/Object;

    sget-object v3, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    .line 964
    invoke-virtual {p0, v3}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v1, v2

    const-string p0, "flag_%s"

    .line 963
    invoke-static {v0, p0, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    .line 962
    invoke-static {p0}, Lcz/acrobits/reflect/Resourceflector;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    :goto_0
    return-object p0
.end method

.method public static getStatusBarHeight(Landroid/content/res/Resources;)I
    .locals 3

    const-string v0, "status_bar_height"

    const-string v1, "dimen"

    const-string v2, "android"

    .line 145
    invoke-virtual {p0, v0, v1, v2}, Landroid/content/res/Resources;->getIdentifier(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)I

    move-result v0

    if-lez v0, :cond_0

    .line 149
    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getDimensionPixelSize(I)I

    move-result p0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static getStreamParty(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 1

    .line 1017
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 1018
    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 1019
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 1020
    iget-object p1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 1021
    iput-object p0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    :cond_0
    return-object v0
.end method

.method public static getTabUrl()Ljava/lang/String;
    .locals 1

    .line 765
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->customTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/softphone/util/Utils;->replaceUrlParameters(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public static getTextWidth(Landroid/graphics/Paint;Ljava/lang/String;F)I
    .locals 7

    .line 491
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    const-string v1, "line.separator"

    .line 492
    invoke-static {v1}, Ljava/lang/System;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p1

    .line 494
    array-length v1, p1

    const/4 v2, 0x0

    const/4 v3, -0x1

    move v4, v2

    :goto_0
    if-ge v4, v1, :cond_1

    aget-object v5, p1, v4

    .line 496
    invoke-virtual {p0, p2}, Landroid/graphics/Paint;->setTextSize(F)V

    .line 497
    invoke-virtual {v5}, Ljava/lang/String;->length()I

    move-result v6

    invoke-virtual {p0, v5, v2, v6, v0}, Landroid/graphics/Paint;->getTextBounds(Ljava/lang/String;IILandroid/graphics/Rect;)V

    .line 499
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v5

    if-ge v3, v5, :cond_0

    .line 500
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v3

    :cond_0
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_1
    return v3
.end method

.method public static getViewBitmap(Landroid/view/View;)Landroid/graphics/Bitmap;
    .locals 3

    .line 731
    invoke-virtual {p0}, Landroid/view/View;->clearFocus()V

    const/4 v0, 0x0

    .line 732
    invoke-virtual {p0, v0}, Landroid/view/View;->setPressed(Z)V

    .line 734
    invoke-virtual {p0}, Landroid/view/View;->willNotCacheDrawing()Z

    move-result v1

    .line 735
    invoke-virtual {p0, v0}, Landroid/view/View;->setWillNotCacheDrawing(Z)V

    .line 739
    invoke-virtual {p0}, Landroid/view/View;->getDrawingCacheBackgroundColor()I

    move-result v2

    .line 740
    invoke-virtual {p0, v0}, Landroid/view/View;->setDrawingCacheBackgroundColor(I)V

    if-eqz v2, :cond_0

    .line 743
    invoke-virtual {p0}, Landroid/view/View;->destroyDrawingCache()V

    .line 745
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->buildDrawingCache()V

    .line 746
    invoke-virtual {p0}, Landroid/view/View;->getDrawingCache()Landroid/graphics/Bitmap;

    move-result-object v0

    if-nez v0, :cond_1

    const/4 p0, 0x0

    return-object p0

    .line 751
    :cond_1
    invoke-static {v0}, Landroid/graphics/Bitmap;->createBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 754
    invoke-virtual {p0}, Landroid/view/View;->destroyDrawingCache()V

    .line 755
    invoke-virtual {p0, v1}, Landroid/view/View;->setWillNotCacheDrawing(Z)V

    .line 756
    invoke-virtual {p0, v2}, Landroid/view/View;->setDrawingCacheBackgroundColor(I)V

    return-object v0
.end method

.method private static handlePostResult(I)V
    .locals 1

    const/16 v0, 0x3e9

    if-ne p0, v0, :cond_0

    .line 214
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->displayNoAccountToast()V

    :cond_0
    return-void
.end method

.method public static hasAnyNetwork()Z
    .locals 2

    .line 510
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static hasNetworkForCalls()Z
    .locals 3

    .line 517
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->networkUse:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "on"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    .line 519
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v1

    .line 521
    sget-object v2, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v1, v2, :cond_1

    sget-object v2, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v1, v2, :cond_0

    if-nez v0, :cond_1

    :cond_0
    const/4 v0, 0x1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static highlightSearchString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/CharSequence;
    .locals 3

    .line 988
    sget-object v0, Ljava/text/Normalizer$Form;->NFD:Ljava/text/Normalizer$Form;

    invoke-static {p1, v0}, Ljava/text/Normalizer;->normalize(Ljava/lang/CharSequence;Ljava/text/Normalizer$Form;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "[\\p{InCombiningDiacriticalMarks}\\p{Lm}\\p{Sk}]+"

    const-string v2, ""

    .line 989
    invoke-virtual {v0, v1, v2}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "\u0141"

    const-string v2, "L"

    .line 990
    invoke-virtual {v0, v1, v2}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "\u0142"

    const-string v2, "l"

    .line 991
    invoke-virtual {v0, v1, v2}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 992
    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v0

    .line 994
    invoke-virtual {v0, p0}, Ljava/lang/String;->indexOf(Ljava/lang/String;)I

    move-result v0

    .line 995
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result p0

    add-int/2addr p0, v0

    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v1

    invoke-static {p0, v1}, Ljava/lang/Math;->min(II)I

    move-result p0

    if-ltz v0, :cond_1

    if-nez p0, :cond_0

    goto :goto_0

    .line 1002
    :cond_0
    new-instance v1, Landroid/text/SpannableStringBuilder;

    invoke-direct {v1, p1}, Landroid/text/SpannableStringBuilder;-><init>(Ljava/lang/CharSequence;)V

    .line 1003
    new-instance p1, Landroid/text/style/StyleSpan;

    const/4 v2, 0x1

    invoke-direct {p1, v2}, Landroid/text/style/StyleSpan;-><init>(I)V

    const/16 v2, 0x21

    invoke-virtual {v1, p1, v0, p0, v2}, Landroid/text/SpannableStringBuilder;->setSpan(Ljava/lang/Object;III)V

    return-object v1

    :cond_1
    :goto_0
    return-object p1
.end method

.method public static isAppInBackground()Z
    .locals 9

    .line 94
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "activity"

    .line 96
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/ActivityManager;

    .line 98
    invoke-virtual {v1}, Landroid/app/ActivityManager;->getRunningAppProcesses()Ljava/util/List;

    move-result-object v1

    const/4 v2, 0x1

    if-nez v1, :cond_0

    return v2

    .line 102
    :cond_0
    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Landroid/app/ActivityManager$RunningAppProcessInfo;

    .line 104
    iget v4, v3, Landroid/app/ActivityManager$RunningAppProcessInfo;->importance:I

    const/16 v5, 0x64

    if-ne v4, v5, :cond_1

    .line 106
    iget-object v3, v3, Landroid/app/ActivityManager$RunningAppProcessInfo;->pkgList:[Ljava/lang/String;

    array-length v4, v3

    const/4 v5, 0x0

    move v6, v5

    :goto_0
    if-ge v6, v4, :cond_1

    aget-object v7, v3, v6

    .line 107
    invoke-virtual {v0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_2

    return v5

    :cond_2
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    :cond_3
    return v2
.end method

.method public static isConfigurableDialAction(Ljava/util/ArrayList;Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ")Z"
        }
    .end annotation

    .line 344
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    new-instance v0, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda3;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/data/DialAction;)V

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result p0

    return p0
.end method

.method public static isDndEnabled()Z
    .locals 3

    .line 1054
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    .line 1056
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 1057
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->isDndActive(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1

    .line 1059
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->immediateDnd:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    return v0
.end method

.method public static isOptionDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 1

    .line 254
    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v0

    if-nez v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 255
    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v0

    if-nez v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_CUSTOM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 256
    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method public static isPowerButtonEndsCallEnabled()Z
    .locals 3

    .line 806
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 807
    invoke-virtual {v0}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v0

    const-string v1, "incall_power_button_behavior"

    const/4 v2, 0x1

    .line 806
    invoke-static {v0, v1, v2}, Landroid/provider/Settings$Secure;->getInt(Landroid/content/ContentResolver;Ljava/lang/String;I)I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    return v2
.end method

.method public static isRtl(Landroid/content/res/Resources;)Z
    .locals 1

    .line 635
    invoke-virtual {p0}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object p0

    invoke-virtual {p0}, Landroid/content/res/Configuration;->getLayoutDirection()I

    move-result p0

    const/4 v0, 0x1

    if-ne p0, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isSmartContact(Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 4

    const/4 v0, 0x0

    if-eqz p0, :cond_2

    .line 468
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    if-eqz v1, :cond_2

    .line 469
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    const/4 v2, 0x1

    if-le v1, v2, :cond_0

    goto :goto_0

    .line 472
    :cond_0
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    .line 473
    iget-object v3, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v3, :cond_1

    .line 474
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Events;->matchStreamParties(Ljava/lang/String;)Ljava/lang/String;

    .line 476
    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p0

    if-eqz p0, :cond_2

    .line 478
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    if-eqz p0, :cond_2

    move v0, v2

    :cond_2
    :goto_0
    return v0
.end method

.method public static isTalkBackEnabled()Z
    .locals 1

    .line 795
    invoke-static {}, Lcz/acrobits/util/Util;->isTalkBackEnabled()Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$addActionViews$0(Ljava/util/ArrayList;Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 0

    .line 289
    invoke-static {p0, p1}, Lcz/acrobits/softphone/util/Utils;->isConfigurableDialAction(Ljava/util/ArrayList;Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p0

    if-nez p0, :cond_1

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->isOptionDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method

.method static synthetic lambda$addActionViews$1(Lcz/acrobits/libsoftphone/data/DialAction;Ljava/lang/String;Ljava/lang/String;Landroid/view/View;)V
    .locals 0

    .line 306
    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p0

    const/4 p3, 0x0

    .line 307
    invoke-static {p1, p0, p2, p3}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method static synthetic lambda$addActionViews$2(Landroid/view/ViewGroup;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 2

    .line 321
    check-cast p0, Landroid/widget/ListView;

    .line 322
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    const/4 p2, 0x0

    if-eqz p1, :cond_1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    const/4 v1, 0x3

    if-eq p1, v1, :cond_0

    goto :goto_0

    .line 329
    :cond_0
    invoke-virtual {p0, v0}, Landroid/widget/ListView;->setFastScrollEnabled(Z)V

    goto :goto_0

    .line 325
    :cond_1
    invoke-virtual {p0, p2}, Landroid/widget/ListView;->setFastScrollEnabled(Z)V

    :goto_0
    return p2
.end method

.method static synthetic lambda$isConfigurableDialAction$3(Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 0

    .line 344
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    iget-object p0, p0, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {p1, p0}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$showPermissionDeniedSnack$4(Ljava/lang/Runnable;ZLandroid/view/View;)V
    .locals 0

    if-eqz p0, :cond_0

    .line 592
    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    :cond_0
    if-eqz p1, :cond_1

    .line 594
    invoke-static {}, Lcz/acrobits/util/Util;->showAppSettings()V

    :cond_1
    return-void
.end method

.method public static loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation

    .line 243
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 244
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    const-string v1, ","

    invoke-virtual {p0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    array-length v1, p0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, p0, v2

    .line 245
    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_0

    .line 246
    invoke-static {v3}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object v3

    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method public static mapCoordInSelfToDescendent(Landroid/view/View;Landroid/view/View;[I)F
    .locals 9

    .line 688
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v1, 0x2

    new-array v1, v1, [F

    const/4 v2, 0x0

    .line 690
    aget v3, p2, v2

    int-to-float v3, v3

    aput v3, v1, v2

    const/4 v3, 0x1

    aget v4, p2, v3

    int-to-float v4, v4

    aput v4, v1, v3

    :goto_0
    if-eq p0, p1, :cond_0

    .line 694
    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 695
    invoke-virtual {p0}, Landroid/view/View;->getParent()Landroid/view/ViewParent;

    move-result-object p0

    check-cast p0, Landroid/view/View;

    goto :goto_0

    .line 697
    :cond_0
    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    const/high16 p0, 0x3f800000    # 1.0f

    .line 700
    new-instance p1, Landroid/graphics/Matrix;

    invoke-direct {p1}, Landroid/graphics/Matrix;-><init>()V

    .line 701
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v4

    sub-int/2addr v4, v3

    :goto_1
    if-ltz v4, :cond_3

    .line 704
    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Landroid/view/View;

    if-lez v4, :cond_1

    add-int/lit8 v6, v4, -0x1

    .line 705
    invoke-virtual {v0, v6}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Landroid/view/View;

    goto :goto_2

    :cond_1
    const/4 v6, 0x0

    .line 707
    :goto_2
    aget v7, v1, v2

    invoke-virtual {v5}, Landroid/view/View;->getScrollX()I

    move-result v8

    int-to-float v8, v8

    add-float/2addr v7, v8

    aput v7, v1, v2

    .line 708
    aget v7, v1, v3

    invoke-virtual {v5}, Landroid/view/View;->getScrollY()I

    move-result v5

    int-to-float v5, v5

    add-float/2addr v7, v5

    aput v7, v1, v3

    if-eqz v6, :cond_2

    .line 711
    aget v5, v1, v2

    invoke-virtual {v6}, Landroid/view/View;->getLeft()I

    move-result v7

    int-to-float v7, v7

    sub-float/2addr v5, v7

    aput v5, v1, v2

    .line 712
    aget v5, v1, v3

    invoke-virtual {v6}, Landroid/view/View;->getTop()I

    move-result v7

    int-to-float v7, v7

    sub-float/2addr v5, v7

    aput v5, v1, v3

    .line 713
    invoke-virtual {v6}, Landroid/view/View;->getMatrix()Landroid/graphics/Matrix;

    move-result-object v5

    invoke-virtual {v5, p1}, Landroid/graphics/Matrix;->invert(Landroid/graphics/Matrix;)Z

    .line 714
    invoke-virtual {p1, v1}, Landroid/graphics/Matrix;->mapPoints([F)V

    .line 715
    invoke-virtual {v6}, Landroid/view/View;->getScaleX()F

    move-result v5

    mul-float/2addr p0, v5

    :cond_2
    add-int/lit8 v4, v4, -0x1

    goto :goto_1

    .line 719
    :cond_3
    aget p1, v1, v2

    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result p1

    aput p1, p2, v2

    .line 720
    aget p1, v1, v3

    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result p1

    aput p1, p2, v3

    return p0
.end method

.method public static performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z
    .locals 1

    .line 206
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p0, p1, p2, p3, v0}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Z
    .locals 2

    .line 391
    new-instance v0, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;-><init>()V

    .line 392
    invoke-static {p0}, Lcz/acrobits/softphone/util/Utils;->getEventStream(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setStream(Lcz/acrobits/libsoftphone/event/EventStream;)V

    const/4 v1, 0x2

    .line 393
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setDirection(I)V

    const-string v1, "gui"

    .line 394
    invoke-virtual {v0, v1, p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    .line 395
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/event/CallEvent;->addRemoteUser(Lcz/acrobits/libsoftphone/event/RemoteUser;)V

    .line 396
    invoke-virtual {v0, p4}, Lcz/acrobits/libsoftphone/event/CallEvent;->setAccount(Ljava/lang/String;)V

    .line 397
    iget-object p0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->asJson()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const-string p2, "dialAction"

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;

    if-eqz p3, :cond_0

    .line 400
    iget-object p0, v0, Lcz/acrobits/libsoftphone/event/CallEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    invoke-virtual {p0, p3}, Lcz/acrobits/ali/Json$Dict;->putAll(Ljava/util/Map;)V

    .line 402
    :cond_0
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->post(Lcz/acrobits/libsoftphone/event/Event;)I

    move-result p0

    .line 403
    sget-object p1, Lcz/acrobits/softphone/util/Utils;->LOG:Lcz/acrobits/ali/Log;

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string p3, "Perform call action result: "

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 404
    invoke-static {p0}, Lcz/acrobits/softphone/util/Utils;->handlePostResult(I)V

    if-nez p0, :cond_1

    const/4 p0, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z
    .locals 2

    .line 362
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 363
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 365
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->displayNoAccountToast()V

    const/4 p0, 0x0

    return p0

    .line 369
    :cond_0
    invoke-static {p0, v0}, Lcz/acrobits/softphone/util/Utils;->getStreamParty(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p0

    .line 370
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    move-result p0

    return p0
.end method

.method public static pointInView(Landroid/view/View;FFF)Z
    .locals 2

    neg-float v0, p3

    cmpl-float v1, p1, v0

    if-ltz v1, :cond_0

    cmpl-float v0, p2, v0

    if-ltz v0, :cond_0

    .line 627
    invoke-virtual {p0}, Landroid/view/View;->getWidth()I

    move-result v0

    int-to-float v0, v0

    add-float/2addr v0, p3

    cmpg-float p1, p1, v0

    if-gez p1, :cond_0

    .line 628
    invoke-virtual {p0}, Landroid/view/View;->getHeight()I

    move-result p0

    int-to-float p0, p0

    add-float/2addr p0, p3

    cmpg-float p0, p2, p0

    if-gez p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static replaceUrlParameters(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 772
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 773
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 775
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    .line 776
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    .line 775
    invoke-virtual {v1, p0, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;

    move-result-object p0

    :cond_0
    return-object p0
.end method

.method public static setExcludeFromRecents(Lcz/acrobits/app/Activity;Z)V
    .locals 6

    .line 118
    const-class v0, Landroid/app/ActivityManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/ActivityManager;

    .line 120
    invoke-virtual {v0}, Landroid/app/ActivityManager;->getAppTasks()Ljava/util/List;

    move-result-object v0

    .line 121
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getTaskId()I

    move-result p0

    const/4 v1, 0x0

    move v2, v1

    .line 122
    :goto_0
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v3

    if-ge v2, v3, :cond_1

    .line 124
    invoke-interface {v0, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Landroid/app/ActivityManager$AppTask;

    .line 127
    :try_start_0
    invoke-virtual {v3}, Landroid/app/ActivityManager$AppTask;->getTaskInfo()Landroid/app/ActivityManager$RecentTaskInfo;

    move-result-object v4

    iget v4, v4, Landroid/app/ActivityManager$RecentTaskInfo;->id:I

    if-ne v4, p0, :cond_0

    .line 129
    invoke-virtual {v3, p1}, Landroid/app/ActivityManager$AppTask;->setExcludeFromRecents(Z)V
    :try_end_0
    .catch Ljava/lang/RuntimeException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v3

    .line 135
    sget-object v4, Lcz/acrobits/softphone/util/Utils;->LOG:Lcz/acrobits/ali/Log;

    const/4 v5, 0x1

    new-array v5, v5, [Ljava/lang/Object;

    invoke-virtual {v3}, Ljava/lang/RuntimeException;->toString()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v5, v1

    const-string v3, "Exception when removing activity from recents: %s"

    invoke-virtual {v4, v3, v5}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    :goto_1
    return-void
.end method

.method public static setOnKeyListenerToAll(Landroid/view/View;Landroid/view/View$OnKeyListener;Ljava/lang/Object;)V
    .locals 4

    .line 414
    invoke-virtual {p0, p2}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 416
    :cond_0
    invoke-virtual {p0, p1}, Landroid/view/View;->setOnKeyListener(Landroid/view/View$OnKeyListener;)V

    .line 417
    instance-of v0, p0, Landroid/view/ViewGroup;

    if-eqz v0, :cond_1

    .line 419
    check-cast p0, Landroid/view/ViewGroup;

    .line 420
    invoke-virtual {p0}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_1

    .line 423
    invoke-virtual {p0, v2}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    invoke-virtual {v3, v1}, Landroid/view/View;->setSoundEffectsEnabled(Z)V

    .line 424
    invoke-virtual {p0, v2}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    invoke-static {v3, p1, p2}, Lcz/acrobits/softphone/util/Utils;->setOnKeyListenerToAll(Landroid/view/View;Landroid/view/View$OnKeyListener;Ljava/lang/Object;)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public static setupEventStreams(Ljava/util/ArrayList;Ljava/util/List;Ljava/util/List;Ljava/lang/String;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ">;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 1032
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 1034
    invoke-static {v0, p3}, Lcz/acrobits/softphone/util/Utils;->getStreamParty(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    .line 1035
    invoke-virtual {p0, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1038
    :cond_0
    invoke-interface {p2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    .line 1040
    invoke-static {p2}, Lcz/acrobits/libsoftphone/event/EventStream;->load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    if-nez p2, :cond_1

    .line 1043
    sget-object p2, Lcz/acrobits/softphone/util/Utils;->LOG:Lcz/acrobits/ali/Log;

    const-string p3, "Failed to load stream from streamKey!"

    invoke-virtual {p2, p3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_1

    .line 1046
    :cond_1
    invoke-virtual {p0, p2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    :cond_2
    return-void
.end method

.method public static setupTooltipForCloseIcon(Landroidx/appcompat/widget/Toolbar;)V
    .locals 3

    .line 609
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 610
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->close:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x2

    .line 611
    invoke-virtual {p0, v0, v1, v2}, Landroidx/appcompat/widget/Toolbar;->findViewsWithText(Ljava/util/ArrayList;Ljava/lang/CharSequence;I)V

    .line 613
    invoke-virtual {v0}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    .line 614
    invoke-virtual {v0, p0}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/view/View;

    invoke-static {p0}, Lcz/acrobits/softphone/util/CheatSheet;->setup(Landroid/view/View;)V

    :cond_0
    return-void
.end method

.method public static shouldShowPermissionDeniedSnack(Ljava/lang/String;)Z
    .locals 0

    .line 556
    invoke-static {p0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method public static showPermissionDeniedSnack(Ljava/lang/String;ILjava/lang/Runnable;Landroid/view/View;ZLjava/lang/String;)Lcom/google/android/material/snackbar/Snackbar;
    .locals 0

    .line 583
    invoke-static {p0}, Lcz/acrobits/softphone/util/Utils;->shouldShowPermissionDeniedSnack(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, -0x2

    .line 585
    invoke-static {p3, p1, p0}, Lcom/google/android/material/snackbar/Snackbar;->make(Landroid/view/View;II)Lcom/google/android/material/snackbar/Snackbar;

    move-result-object p0

    .line 586
    invoke-virtual {p0}, Lcom/google/android/material/snackbar/Snackbar;->getView()Landroid/view/View;

    move-result-object p1

    .line 587
    sget p3, Lcz/acrobits/gui/softphone/R$color;->permission_snackbar:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p3

    invoke-virtual {p1, p3}, Landroid/view/View;->setBackgroundColor(I)V

    .line 588
    sget p1, Lcz/acrobits/gui/softphone/R$color;->call_overlay_name_color:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    invoke-virtual {p0, p1}, Lcom/google/android/material/snackbar/Snackbar;->setActionTextColor(I)Lcom/google/android/material/snackbar/Snackbar;

    .line 589
    new-instance p1, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;

    invoke-direct {p1, p2, p4}, Lcz/acrobits/softphone/util/Utils$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Runnable;Z)V

    invoke-virtual {p0, p5, p1}, Lcom/google/android/material/snackbar/Snackbar;->setAction(Ljava/lang/CharSequence;Landroid/view/View$OnClickListener;)Lcom/google/android/material/snackbar/Snackbar;

    .line 597
    invoke-static {p0}, Lcz/acrobits/util/ViewUtil;->applyFontToSnackbar(Lcom/google/android/material/snackbar/Snackbar;)V

    .line 598
    invoke-virtual {p0}, Lcom/google/android/material/snackbar/Snackbar;->show()V

    return-object p0

    :cond_0
    const/4 p0, 0x0

    return-object p0
.end method

.method public static shutdownThreadPool(Ljava/util/concurrent/ExecutorService;)V
    .locals 3

    .line 901
    invoke-interface {p0}, Ljava/util/concurrent/ExecutorService;->shutdown()V

    .line 905
    :try_start_0
    sget-object v0, Ljava/util/concurrent/TimeUnit;->SECONDS:Ljava/util/concurrent/TimeUnit;

    const-wide/16 v1, 0x1

    invoke-interface {p0, v1, v2, v0}, Ljava/util/concurrent/ExecutorService;->awaitTermination(JLjava/util/concurrent/TimeUnit;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 908
    invoke-interface {p0}, Ljava/util/concurrent/ExecutorService;->shutdownNow()Ljava/util/List;

    .line 910
    sget-object v0, Ljava/util/concurrent/TimeUnit;->SECONDS:Ljava/util/concurrent/TimeUnit;

    invoke-interface {p0, v1, v2, v0}, Ljava/util/concurrent/ExecutorService;->awaitTermination(JLjava/util/concurrent/TimeUnit;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 911
    sget-object v0, Lcz/acrobits/softphone/util/Utils;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Thread pool did not terminate"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/lang/InterruptedException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 917
    :catch_0
    invoke-interface {p0}, Ljava/util/concurrent/ExecutorService;->shutdownNow()Ljava/util/List;

    .line 919
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object p0

    invoke-virtual {p0}, Ljava/lang/Thread;->interrupt()V

    :cond_0
    :goto_0
    return-void
.end method

.method public static stripExtension(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const-string v0, "file.separator"

    .line 927
    invoke-static {v0}, Ljava/lang/System;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 930
    invoke-virtual {p0, v0}, Ljava/lang/String;->lastIndexOf(Ljava/lang/String;)I

    move-result v0

    const/4 v1, -0x1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    .line 937
    invoke-virtual {p0, v0}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p0

    :goto_0
    const-string v0, "."

    .line 941
    invoke-virtual {p0, v0}, Ljava/lang/String;->lastIndexOf(Ljava/lang/String;)I

    move-result v0

    if-ne v0, v1, :cond_1

    return-object p0

    :cond_1
    const/4 v1, 0x0

    .line 945
    invoke-virtual {p0, v1, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static stripNumber(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    .line 441
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/lang/StringBuilder;-><init>(I)V

    const/4 v1, 0x0

    .line 442
    :goto_0
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v2

    if-ge v1, v2, :cond_3

    .line 444
    invoke-virtual {p0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v2

    const/16 v3, 0x2b

    if-eq v2, v3, :cond_1

    const/16 v3, 0x30

    if-lt v2, v3, :cond_0

    const/16 v3, 0x39

    if-gt v2, v3, :cond_0

    goto :goto_1

    .line 449
    :cond_0
    invoke-static {v2}, Ljava/lang/Character;->isWhitespace(C)Z

    move-result v3

    if-nez v3, :cond_2

    const/16 v3, 0x28

    if-eq v2, v3, :cond_2

    const/16 v3, 0x29

    if-eq v2, v3, :cond_2

    const/16 v3, 0x2d

    if-eq v2, v3, :cond_2

    const/16 v3, 0x2e

    if-eq v2, v3, :cond_2

    const/4 p0, 0x0

    return-object p0

    .line 446
    :cond_1
    :goto_1
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    :cond_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 459
    :cond_3
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static stripNumber(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 433
    invoke-static {p0}, Lcz/acrobits/softphone/util/Utils;->stripNumber(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    .line 434
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    move-object p1, p0

    :goto_0
    return-object p1
.end method

.method public static toUpperCase(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 835
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 836
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    :cond_0
    return-object p0
.end method
