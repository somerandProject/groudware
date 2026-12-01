.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda9;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/softphone/message/FetchMessageCompletionCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/handler/MessageRepository;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/handler/MessageRepository;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda9;->f$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    return-void
.end method


# virtual methods
.method public final onComplete(Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda9;->f$0:Lcz/acrobits/softphone/message/handler/MessageRepository;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->lambda$fetchMessages$8$cz-acrobits-softphone-message-handler-MessageRepository(Lcz/acrobits/softphone/message/FetchMessageCompletionInfo;)V

    return-void
.end method
