.class Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "ViewHolder"
.end annotation


# instance fields
.field final synthetic this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;)V
    .locals 0

    .line 446
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;->this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    .line 447
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 449
    check-cast p2, Landroidx/cardview/widget/CardView;

    const-string p1, "@message_sent_background"

    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p2, p1}, Landroidx/cardview/widget/CardView;->setCardBackgroundColor(I)V

    return-void
.end method
