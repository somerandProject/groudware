.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/event/MessageEvent;

.field public final synthetic f$1:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/event/MessageEvent;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;->f$0:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iput p2, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;->f$1:I

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;->f$0:Lcz/acrobits/libsoftphone/event/MessageEvent;

    iget v1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda15;->f$1:I

    check-cast p1, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->lambda$updateContentStatus$11(Lcz/acrobits/libsoftphone/event/MessageEvent;ILcz/acrobits/softphone/message/handler/ContentLoadingInfo;)V

    return-void
.end method
