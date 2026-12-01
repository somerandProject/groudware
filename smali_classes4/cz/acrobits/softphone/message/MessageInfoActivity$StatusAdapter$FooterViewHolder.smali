.class Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$FooterViewHolder;
.super Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "FooterViewHolder"
.end annotation


# instance fields
.field mFooterView:Landroid/widget/TextView;

.field final synthetic this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;Ljava/lang/String;)V
    .locals 0

    .line 484
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$FooterViewHolder;->this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    .line 485
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;)V

    .line 486
    sget p1, Lcz/acrobits/gui/softphone/R$id;->footer_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$FooterViewHolder;->mFooterView:Landroid/widget/TextView;

    .line 487
    invoke-virtual {p1, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method
