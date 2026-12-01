.class public final synthetic Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/RecentConversationAdapter;

.field public final synthetic f$1:Lcz/acrobits/softphone/message/data/RCItem;

.field public final synthetic f$2:Landroid/view/View;

.field public final synthetic f$3:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/RecentConversationAdapter;Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    iput-object p2, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/message/data/RCItem;

    iput-object p3, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$2:Landroid/view/View;

    iput p4, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$3:I

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 4

    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/message/RecentConversationAdapter;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/softphone/message/data/RCItem;

    iget-object v2, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$2:Landroid/view/View;

    iget v3, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;->f$3:I

    invoke-virtual {v0, v1, v2, v3, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->lambda$getView$1$cz-acrobits-softphone-message-RecentConversationAdapter(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;ILandroid/view/View;)V

    return-void
.end method
