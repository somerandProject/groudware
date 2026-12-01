.class public Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;
.super Ljava/lang/Object;
.source "MessageAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "MessageEventViewHolder"
.end annotation


# instance fields
.field mCheckIcon:Landroid/widget/ImageView;

.field mDateView:Landroid/widget/TextView;

.field mMediaIcon:Landroid/widget/ImageView;

.field mMessageItem:Landroid/view/View;

.field mMessageText:Landroid/widget/TextView;

.field mMessageTime:Landroid/widget/TextView;

.field mNewCount:Landroid/widget/TextView;

.field mPosition:I

.field mRootView:Landroid/view/ViewGroup;

.field mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

.field mUserPhotoContainer:Landroid/view/View;

.field mUsername:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$mshowInProgress(Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->showInProgress(Z)V

    return-void
.end method

.method public constructor <init>(Landroid/view/View;)V
    .locals 2

    .line 301
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 302
    sget v0, Lcz/acrobits/gui/softphone/R$id;->root:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mRootView:Landroid/view/ViewGroup;

    .line 303
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_date:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mDateView:Landroid/widget/TextView;

    .line 304
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_text:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageText:Landroid/widget/TextView;

    .line 305
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_name:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUsername:Landroid/widget/TextView;

    .line 306
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_time:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageTime:Landroid/widget/TextView;

    .line 307
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo_cont:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhotoContainer:Landroid/view/View;

    .line 308
    sget v1, Lcz/acrobits/gui/softphone/R$id;->user_photo_check_icon:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mCheckIcon:Landroid/widget/ImageView;

    .line 309
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhotoContainer:Landroid/view/View;

    sget v1, Lcz/acrobits/gui/softphone/R$id;->user_photo_icon:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/MultiImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mUserPhoto:Lcz/acrobits/softphone/widget/MultiImageView;

    .line 310
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_item:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMessageItem:Landroid/view/View;

    .line 311
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mMediaIcon:Landroid/widget/ImageView;

    .line 312
    sget v0, Lcz/acrobits/gui/softphone/R$id;->new_count:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mNewCount:Landroid/widget/TextView;

    return-void
.end method

.method private showInProgress(Z)V
    .locals 1

    .line 319
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$MessageEventViewHolder;->mRootView:Landroid/view/ViewGroup;

    if-eqz p1, :cond_0

    const p1, 0x3e99999a    # 0.3f

    goto :goto_0

    :cond_0
    const/high16 p1, 0x3f800000    # 1.0f

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setAlpha(F)V

    return-void
.end method
