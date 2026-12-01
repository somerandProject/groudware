.class public final synthetic Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

.field public final synthetic f$1:Lcz/acrobits/contact/Contact;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;Lcz/acrobits/contact/Contact;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    iput-object p2, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/contact/Contact;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;

    iget-object v1, p0, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/contact/Contact;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder;->lambda$setUpParticipantView$2$cz-acrobits-softphone-message-CreateManageGroupChatActivity$ParticipantAdapter$ViewHolder(Lcz/acrobits/contact/Contact;Landroid/graphics/Bitmap;)V

    return-void
.end method
