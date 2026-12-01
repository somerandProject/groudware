.class public Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;
.super Landroid/widget/ArrayAdapter;
.source "MessagesFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessagesFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ChatOptionsAdapter"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroid/widget/ArrayAdapter<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/MessagesFragment;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessagesFragment;Landroid/content/Context;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 913
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;->this$0:Lcz/acrobits/softphone/message/MessagesFragment;

    .line 914
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->chat_type_item:I

    invoke-direct {p0, p2, p1, p3}, Landroid/widget/ArrayAdapter;-><init>(Landroid/content/Context;ILjava/util/List;)V

    return-void
.end method


# virtual methods
.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 1

    if-nez p2, :cond_0

    .line 925
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;->this$0:Lcz/acrobits/softphone/message/MessagesFragment;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessagesFragment;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p2

    sget p3, Lcz/acrobits/gui/softphone/R$layout;->chat_type_item:I

    const/4 v0, 0x0

    invoke-virtual {p2, p3, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p2

    .line 926
    new-instance p3, Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;

    invoke-direct {p3, p2}, Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;-><init>(Landroid/view/View;)V

    .line 927
    invoke-virtual {p2, p3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 931
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;

    .line 934
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessagesFragment$ChatOptionsAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 935
    iget-object p3, p3, Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;->mChatOptionView:Landroid/widget/TextView;

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-object p2
.end method
