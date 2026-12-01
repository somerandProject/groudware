.class public Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;
.super Ljava/lang/Object;
.source "MessagesFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessagesFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "ChatTypeViewHolder"
.end annotation


# instance fields
.field mChatOptionView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 950
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 951
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chat_option:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment$ChatTypeViewHolder;->mChatOptionView:Landroid/widget/TextView;

    return-void
.end method
