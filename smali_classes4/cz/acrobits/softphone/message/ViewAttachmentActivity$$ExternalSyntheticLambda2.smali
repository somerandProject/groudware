.class public final synthetic Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;

    check-cast p1, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->onContentProgress(Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V

    return-void
.end method
