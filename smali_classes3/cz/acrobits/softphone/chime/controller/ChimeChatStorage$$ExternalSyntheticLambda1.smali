.class public final synthetic Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Lkotlin/jvm/functions/Function1;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;->f$0:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;->f$2:Lkotlin/jvm/functions/Function1;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;->f$0:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;->f$1:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda1;->f$2:Lkotlin/jvm/functions/Function1;

    check-cast p1, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->$r8$lambda$AQ_NsT4e4Io9EYnN6UcojnA4bVk(Ljava/lang/String;Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method
