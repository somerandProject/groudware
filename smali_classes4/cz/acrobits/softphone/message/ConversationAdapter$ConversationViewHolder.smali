.class public Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;
.super Ljava/lang/Object;
.source "ConversationAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/ConversationAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ConversationViewHolder"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder$ViewHolderClickListener;
    }
.end annotation


# instance fields
.field mDateView:Lcz/acrobits/softphone/widget/DateView;

.field mHeaderLayout:Landroid/widget/LinearLayout;

.field mMessageLayout:Landroid/view/ViewGroup;

.field mMyChatEvent:Landroid/widget/RelativeLayout;

.field mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

.field mMyTimeView:Landroid/widget/TextView;

.field mRootView:Landroid/view/ViewGroup;

.field mSelectionCheckBox:Landroid/widget/CheckBox;

.field mUnreadMessageView:Landroid/widget/TextView;

.field mUserChatEvent:Landroid/widget/RelativeLayout;

.field mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

.field mUserPhoto:Landroid/widget/ImageView;

.field mUserTimeView:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$mshowInProgress(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->showInProgress(Z)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mshowSelected(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;ZZ)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->showSelected(ZZ)V

    return-void
.end method

.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 532
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 533
    move-object v0, p1

    check-cast v0, Landroid/view/ViewGroup;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mRootView:Landroid/view/ViewGroup;

    .line 534
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_item_layout:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMessageLayout:Landroid/view/ViewGroup;

    .line 535
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_dateview:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/widget/DateView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mDateView:Lcz/acrobits/softphone/widget/DateView;

    .line 536
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_chat:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatEvent:Landroid/widget/RelativeLayout;

    .line 537
    sget v0, Lcz/acrobits/gui/softphone/R$id;->my_chat_event:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatEvent:Landroid/widget/RelativeLayout;

    .line 538
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_chat_text:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/ProgressTextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    .line 539
    sget v0, Lcz/acrobits/gui/softphone/R$id;->my_chat_text:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/ProgressTextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    .line 540
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserPhoto:Landroid/widget/ImageView;

    .line 541
    sget v0, Lcz/acrobits/gui/softphone/R$id;->my_time_view:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyTimeView:Landroid/widget/TextView;

    .line 542
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_time_view:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserTimeView:Landroid/widget/TextView;

    .line 543
    sget v0, Lcz/acrobits/gui/softphone/R$id;->header_layout:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mHeaderLayout:Landroid/widget/LinearLayout;

    .line 544
    sget v0, Lcz/acrobits/gui/softphone/R$id;->header_message_count:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUnreadMessageView:Landroid/widget/TextView;

    .line 545
    sget v0, Lcz/acrobits/gui/softphone/R$id;->selection_checkbox:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/CheckBox;

    iput-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mSelectionCheckBox:Landroid/widget/CheckBox;

    return-void
.end method

.method private showInProgress(Z)V
    .locals 4

    .line 584
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatEvent:Landroid/widget/RelativeLayout;

    const v1, 0x3e99999a    # 0.3f

    const/high16 v2, 0x3f800000    # 1.0f

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Landroid/widget/RelativeLayout;->setAlpha(F)V

    .line 585
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatEvent:Landroid/widget/RelativeLayout;

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setAlpha(F)V

    if-eqz p1, :cond_2

    .line 589
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->deletion:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->showInProgress(Ljava/lang/String;)V

    .line 590
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->deletion:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/ProgressTextView;->showInProgress(Ljava/lang/String;)V

    goto :goto_2

    .line 594
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->hideInProgress()V

    .line 595
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/ProgressTextView;->hideInProgress()V

    :goto_2
    return-void
.end method

.method private showSelected(ZZ)V
    .locals 2

    const-string v0, "@toolbar_background"

    .line 564
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    .line 566
    iget-object v1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mSelectionCheckBox:Landroid/widget/CheckBox;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v1, p1}, Landroid/widget/CheckBox;->setVisibility(I)V

    .line 567
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mSelectionCheckBox:Landroid/widget/CheckBox;

    invoke-virtual {p1, p2}, Landroid/widget/CheckBox;->setChecked(Z)V

    .line 568
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mSelectionCheckBox:Landroid/widget/CheckBox;

    invoke-static {v0}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/CheckBox;->setButtonTintList(Landroid/content/res/ColorStateList;)V

    if-eqz p2, :cond_1

    .line 572
    new-instance p1, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {p1, v0}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    const/16 p2, 0x19

    .line 573
    invoke-virtual {p1, p2}, Landroid/graphics/drawable/Drawable;->setAlpha(I)V

    .line 574
    iget-object p2, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mRootView:Landroid/view/ViewGroup;

    invoke-virtual {p2, p1}, Landroid/view/ViewGroup;->setForeground(Landroid/graphics/drawable/Drawable;)V

    goto :goto_1

    .line 577
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mRootView:Landroid/view/ViewGroup;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/view/ViewGroup;->setForeground(Landroid/graphics/drawable/Drawable;)V

    :goto_1
    return-void
.end method


# virtual methods
.method setOnClickListener(Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder$ViewHolderClickListener;)V
    .locals 1

    .line 552
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mRootView:Landroid/view/ViewGroup;

    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 553
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mRootView:Landroid/view/ViewGroup;

    invoke-virtual {v0, p1}, Landroid/view/ViewGroup;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 554
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ProgressTextView;->getAttachmentView()Lcz/acrobits/softphone/message/AttachmentView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 555
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ProgressTextView;->getAttachmentView()Lcz/acrobits/softphone/message/AttachmentView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 556
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mUserChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ProgressTextView;->getAttachmentView()Lcz/acrobits/softphone/message/AttachmentView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 557
    iget-object v0, p0, Lcz/acrobits/softphone/message/ConversationAdapter$ConversationViewHolder;->mMyChatText:Lcz/acrobits/softphone/message/ProgressTextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ProgressTextView;->getAttachmentView()Lcz/acrobits/softphone/message/AttachmentView;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/AttachmentView;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method
