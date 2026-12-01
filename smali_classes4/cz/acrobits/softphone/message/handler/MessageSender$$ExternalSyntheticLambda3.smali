.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/event/MessageEvent;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;->f$0:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;->f$1:Lcz/acrobits/libsoftphone/event/MessageEvent;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;->f$0:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda3;->f$1:Lcz/acrobits/libsoftphone/event/MessageEvent;

    check-cast p1, Lcz/acrobits/softphone/message/handler/ProcessingInfo;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->lambda$removeMessageProcessing$1(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    return-void
.end method
