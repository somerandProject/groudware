.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda11;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;

    check-cast p1, Lcz/acrobits/softphone/message/handler/ContentProgressInfo;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->lambda$onContentProgress$15(Lcz/acrobits/libsoftphone/event/AttachmentProgressInfo;Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V

    return-void
.end method
