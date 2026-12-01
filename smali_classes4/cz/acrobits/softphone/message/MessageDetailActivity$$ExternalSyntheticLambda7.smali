.class public final synthetic Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/softphone/message/MessageUtil$OnAccountSelected;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/data/DialActionSet;

.field public final synthetic f$2:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageDetailActivity;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;->f$1:Lcz/acrobits/libsoftphone/data/DialActionSet;

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;->f$2:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onSelected(Ljava/lang/String;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;->f$1:Lcz/acrobits/libsoftphone/data/DialActionSet;

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda7;->f$2:Ljava/lang/String;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->lambda$prepareAndSendMessage$10$cz-acrobits-softphone-message-MessageDetailActivity(Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method
