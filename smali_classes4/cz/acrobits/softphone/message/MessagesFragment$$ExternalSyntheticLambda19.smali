.class public final synthetic Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda19;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessagesFragment;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessagesFragment;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda19;->f$0:Lcz/acrobits/softphone/message/MessagesFragment;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagesFragment$$ExternalSyntheticLambda19;->f$0:Lcz/acrobits/softphone/message/MessagesFragment;

    check-cast p1, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/message/MessagesFragment;->$r8$lambda$B0lxTQiXHAGwM7NvKZE_pvDF_50(Lcz/acrobits/softphone/message/MessagesFragment;Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;)V

    return-void
.end method
