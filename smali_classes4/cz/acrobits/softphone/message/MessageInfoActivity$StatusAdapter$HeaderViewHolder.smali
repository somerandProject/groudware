.class Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;
.super Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "HeaderViewHolder"
.end annotation


# instance fields
.field mHeaderView:Landroid/widget/TextView;

.field mStatusIcon:Landroid/widget/ImageView;

.field final synthetic this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;Ljava/lang/String;I)V
    .locals 0

    .line 463
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;->this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    .line 464
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;)V

    .line 465
    sget p1, Lcz/acrobits/gui/softphone/R$id;->status_icon:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;->mStatusIcon:Landroid/widget/ImageView;

    .line 466
    sget p1, Lcz/acrobits/gui/softphone/R$id;->header_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;->mHeaderView:Landroid/widget/TextView;

    .line 467
    invoke-virtual {p1, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 468
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_all_black_18px:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    if-lez p4, :cond_0

    .line 470
    invoke-static {p1, p4}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 471
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;->mStatusIcon:Landroid/widget/ImageView;

    invoke-virtual {p2, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method
