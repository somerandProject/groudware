.class public final synthetic Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;->f$1:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;

    check-cast p1, Ljava/lang/StringBuilder;

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->lambda$createReadMissedCallAction$0(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;Ljava/lang/StringBuilder;)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
