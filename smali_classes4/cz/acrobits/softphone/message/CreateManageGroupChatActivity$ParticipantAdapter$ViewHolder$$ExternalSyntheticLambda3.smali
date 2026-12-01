.class public final synthetic Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    return-void
.end method


# virtual methods
.method public synthetic afterTextChanged(Landroid/text/Editable;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$afterTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Landroid/text/Editable;)V

    return-void
.end method

.method public synthetic beforeTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$beforeTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V

    return-void
.end method

.method public final onChanged(Ljava/lang/String;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->lambda$setUpGroupNameView$1$cz-acrobits-softphone-message-CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder(Ljava/lang/String;)V

    return-void
.end method

.method public synthetic onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Lcz/acrobits/libsoftphone/internal/util/TextChangedListener$-CC;->$default$onTextChanged(Lcz/acrobits/libsoftphone/internal/util/TextChangedListener;Ljava/lang/CharSequence;III)V

    return-void
.end method
