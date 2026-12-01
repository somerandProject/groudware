.class Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;
.super Lcom/bumptech/glide/request/target/CustomTarget;
.source "RecentConversationAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/RecentConversationAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "RCItemViewHolder"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/bumptech/glide/request/target/CustomTarget<",
        "Landroid/graphics/Bitmap;",
        ">;"
    }
.end annotation


# instance fields
.field checkIcon:Landroid/widget/ImageView;

.field contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

.field contactName:Landroid/widget/TextView;

.field headerView:Landroid/widget/TextView;

.field iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

.field itemView:Landroid/widget/RelativeLayout;

.field messageText:Landroid/widget/TextView;

.field position:I

.field rootView:Landroid/view/View;

.field userPhotoContainer:Landroid/view/View;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;)V
    .locals 3

    .line 353
    invoke-direct {p0}, Lcom/bumptech/glide/request/target/CustomTarget;-><init>()V

    .line 354
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->recent_conversation_item:I

    const/4 v1, 0x0

    const/4 v2, 0x0

    invoke-virtual {p1, v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    .line 355
    invoke-virtual {p1, p0}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 356
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->rc_item_section_name:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->headerView:Landroid/widget/TextView;

    .line 357
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/MultiImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    .line 358
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactName:Landroid/widget/TextView;

    .line 359
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_text:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->messageText:Landroid/widget/TextView;

    .line 360
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->item:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/RelativeLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->itemView:Landroid/widget/RelativeLayout;

    .line 361
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/ContactCircleView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    .line 362
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon_layout:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->userPhotoContainer:Landroid/view/View;

    .line 363
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo_check_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->checkIcon:Landroid/widget/ImageView;

    return-void
.end method


# virtual methods
.method public onLoadCleared(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    return-void
.end method

.method public onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/graphics/Bitmap;",
            "Lcom/bumptech/glide/request/transition/Transition<",
            "-",
            "Landroid/graphics/Bitmap;",
            ">;)V"
        }
    .end annotation

    .line 378
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->setIconBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 335
    check-cast p1, Landroid/graphics/Bitmap;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method

.method public setIconBitmap(Landroid/graphics/Bitmap;)V
    .locals 1

    .line 370
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method
