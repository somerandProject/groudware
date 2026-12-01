.class Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;
.super Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;
.source "ProgressTextView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/ProgressTextView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "LongClickableSpan"
.end annotation


# instance fields
.field private final mSpan:Landroid/text/style/URLSpan;

.field final synthetic this$0:Lcz/acrobits/softphone/message/ProgressTextView;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/ProgressTextView;Landroid/text/style/URLSpan;)V
    .locals 0

    .line 372
    iput-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-direct {p0}, Lcz/acrobits/softphone/message/LinkMovementMethod$LongClickableSpan;-><init>()V

    .line 373
    iput-object p2, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->mSpan:Landroid/text/style/URLSpan;

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 7

    .line 383
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object p1

    if-eqz p1, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/LinkMenuPopup;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_0

    return-void

    .line 385
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->mSpan:Landroid/text/style/URLSpan;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fputmURLSpan(Lcz/acrobits/softphone/message/ProgressTextView;Landroid/text/style/URLSpan;)V

    .line 386
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p1

    .line 387
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.VIEW"

    iget-object v2, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v2}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmURLSpan(Lcz/acrobits/softphone/message/ProgressTextView;)Landroid/text/style/URLSpan;

    move-result-object v2

    invoke-virtual {v2}, Landroid/text/style/URLSpan;->getURL()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    const/4 v1, 0x0

    .line 388
    invoke-virtual {p1, v0, v1}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object p1

    .line 390
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v0

    .line 391
    invoke-interface {p1, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/content/pm/ResolveInfo;

    iget-object p1, p1, Landroid/content/pm/ResolveInfo;->activityInfo:Landroid/content/pm/ActivityInfo;

    iget-object p1, p1, Landroid/content/pm/ActivityInfo;->packageName:Ljava/lang/String;

    invoke-virtual {v0, p1}, Landroid/content/pm/PackageManager;->getApplicationIcon(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 392
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmURLSpan(Lcz/acrobits/softphone/message/ProgressTextView;)Landroid/text/style/URLSpan;

    move-result-object v0

    invoke-virtual {v0}, Landroid/text/style/URLSpan;->getURL()Ljava/lang/String;

    move-result-object v0

    const-string v2, ":"

    .line 393
    invoke-virtual {v0, v2}, Ljava/lang/String;->indexOf(Ljava/lang/String;)I

    move-result v2

    const/4 v3, 0x1

    add-int/2addr v2, v3

    invoke-virtual {v0, v1, v2}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    .line 395
    iget-object v2, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    new-instance v4, Lcz/acrobits/softphone/message/LinkMenuPopup;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$layout;->gallery_popup:I

    invoke-direct {v4, v5, v6}, Lcz/acrobits/softphone/message/LinkMenuPopup;-><init>(Landroid/content/Context;I)V

    invoke-static {v2, v4}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fputmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;Lcz/acrobits/softphone/message/LinkMenuPopup;)V

    .line 396
    iget-object v2, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v2}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object v2

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/message/LinkMenuPopup;->setFocusable(Z)V

    .line 398
    iget-object v2, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v2}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object v2

    iget-object v4, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v4}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmStringMap(Lcz/acrobits/softphone/message/ProgressTextView;)Ljava/util/Map;

    move-result-object v4

    invoke-interface {v4, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {v2, v1, v0, p1}, Lcz/acrobits/softphone/message/LinkMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 399
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object p1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->copy:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {p1, v3, v0, v1}, Lcz/acrobits/softphone/message/LinkMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 400
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object p1

    const/4 v0, 0x2

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->share:I

    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1, v0, v2, v1}, Lcz/acrobits/softphone/message/LinkMenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    .line 402
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v0, v0, Lcz/acrobits/softphone/message/ProgressTextView;->mMenuPopupClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/LinkMenuPopup;->setOnMenuItemClickListener(Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;)V

    .line 403
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmLinkMenuPopup(Lcz/acrobits/softphone/message/ProgressTextView;)Lcz/acrobits/softphone/message/LinkMenuPopup;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmTextView(Lcz/acrobits/softphone/message/ProgressTextView;)Landroid/widget/TextView;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmYOffset(Lcz/acrobits/softphone/message/ProgressTextView;)I

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {v2}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fgetmPopupTopMargin(Lcz/acrobits/softphone/message/ProgressTextView;)I

    move-result v2

    sub-int/2addr v1, v2

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/message/LinkMenuPopup;->show(Landroid/view/View;I)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 407
    invoke-virtual {p1}, Ljava/lang/Exception;->printStackTrace()V

    :goto_0
    return-void
.end method

.method public onLongClick(Landroid/view/View;)V
    .locals 2

    .line 416
    iget-object v0, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    iget-object v1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->mSpan:Landroid/text/style/URLSpan;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$fputmURLSpan(Lcz/acrobits/softphone/message/ProgressTextView;Landroid/text/style/URLSpan;)V

    const/4 v0, 0x0

    .line 417
    invoke-virtual {p1, v0}, Landroid/view/View;->performHapticFeedback(I)Z

    .line 419
    iget-object p1, p0, Lcz/acrobits/softphone/message/ProgressTextView$LongClickableSpan;->this$0:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->-$$Nest$mcopyLink(Lcz/acrobits/softphone/message/ProgressTextView;)V

    .line 420
    sget p1, Lcz/acrobits/gui/softphone/R$string;->lbl_link_copied:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void
.end method
