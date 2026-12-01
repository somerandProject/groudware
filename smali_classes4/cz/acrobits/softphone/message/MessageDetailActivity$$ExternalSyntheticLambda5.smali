.class public final synthetic Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

.field public final synthetic f$1:Landroidx/lifecycle/LiveData;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Landroidx/lifecycle/LiveData;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;->f$1:Landroidx/lifecycle/LiveData;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda5;->f$1:Landroidx/lifecycle/LiveData;

    check-cast p1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->lambda$showDraft$11$cz-acrobits-softphone-message-MessageDetailActivity(Landroidx/lifecycle/LiveData;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    return-void
.end method
