.class public final synthetic Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    return-void
.end method


# virtual methods
.method public final onSelected(Ljava/lang/String;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->setSelectedAccount(Ljava/lang/String;)V

    return-void
.end method
