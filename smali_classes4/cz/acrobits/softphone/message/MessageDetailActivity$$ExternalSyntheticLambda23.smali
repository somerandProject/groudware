.class public final synthetic Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda23;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageDetailActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda23;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageDetailActivity$$ExternalSyntheticLambda23;->f$0:Lcz/acrobits/softphone/message/MessageDetailActivity;

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/MessageDetailActivity;->onEventsUpdated(Z)V

    return-void
.end method
