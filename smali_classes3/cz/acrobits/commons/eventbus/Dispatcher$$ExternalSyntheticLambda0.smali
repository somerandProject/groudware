.class public final synthetic Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Ljava/util/Set;

.field public final synthetic f$1:Lcz/acrobits/commons/eventbus/Event;

.field public final synthetic f$2:Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;


# direct methods
.method public synthetic constructor <init>(Ljava/util/Set;Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;->f$0:Ljava/util/Set;

    iput-object p2, p0, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/eventbus/Event;

    iput-object p3, p0, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;->f$0:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/commons/eventbus/Event;

    iget-object v2, p0, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;

    invoke-static {v0, v1, v2}, Lcz/acrobits/commons/eventbus/Dispatcher;->lambda$emit$0(Ljava/util/Set;Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    return-void
.end method
