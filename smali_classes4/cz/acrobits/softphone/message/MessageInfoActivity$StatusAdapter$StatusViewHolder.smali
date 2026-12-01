.class Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;
.super Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "StatusViewHolder"
.end annotation


# instance fields
.field mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

.field final synthetic this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;)V
    .locals 0

    .line 500
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->this$1:Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;

    .line 501
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;)V

    .line 502
    sget p1, Lcz/acrobits/gui/softphone/R$id;->msg_info_view:I

    invoke-virtual {p2, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/MessageInfoItemView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    return-void
.end method
