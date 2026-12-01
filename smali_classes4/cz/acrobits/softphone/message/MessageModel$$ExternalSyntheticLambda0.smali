.class public final synthetic Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageModel;

.field public final synthetic f$1:Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageModel;Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/MessageModel;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/MessageModel;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageModel$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/MessageModel;->lambda$handleEventsChanged$0$cz-acrobits-softphone-message-MessageModel(Lcz/acrobits/softphone/message/MessageModel$ChangedEventsInfo;)V

    return-void
.end method
