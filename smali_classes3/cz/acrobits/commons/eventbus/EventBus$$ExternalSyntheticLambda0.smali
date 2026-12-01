.class public final synthetic Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/commons/eventbus/EventBus;

.field public final synthetic f$1:Lcz/acrobits/commons/eventbus/Namespace;

.field public final synthetic f$2:Lcz/acrobits/commons/eventbus/Subscriber;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/commons/eventbus/EventBus;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/commons/eventbus/EventBus;

    iput-object p2, p0, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/eventbus/Namespace;

    iput-object p3, p0, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/commons/eventbus/Subscriber;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/commons/eventbus/EventBus;

    iget-object v1, p0, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/eventbus/Namespace;

    iget-object v2, p0, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/commons/eventbus/Subscriber;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/commons/eventbus/EventBus;->lambda$subscribeReal$0$cz-acrobits-commons-eventbus-EventBus(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Subscriber;)V

    return-void
.end method
