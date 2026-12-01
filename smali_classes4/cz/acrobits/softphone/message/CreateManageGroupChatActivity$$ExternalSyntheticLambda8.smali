.class public final synthetic Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/messaging/ModifyGroupChatResultCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    iput-boolean p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;->f$1:Z

    return-void
.end method


# virtual methods
.method public final onResult(Z)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;

    iget-boolean v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$$ExternalSyntheticLambda8;->f$1:Z

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity;->lambda$removeMember$7$cz-acrobits-softphone-message-CreateManageGroupChatActivity(ZZ)V

    return-void
.end method
