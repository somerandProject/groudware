.class public final synthetic Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Ljava/util/List;

.field public final synthetic f$1:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;


# direct methods
.method public synthetic constructor <init>(Ljava/util/List;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;->f$0:Ljava/util/List;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;->f$0:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    check-cast p1, Lcz/acrobits/softphone/chime/controller/ChatMessages;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->$r8$lambda$K2kKzeJZhYCrUA9ssQE08bP3ShQ(Ljava/util/List;Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;Lcz/acrobits/softphone/chime/controller/ChatMessages;)V

    return-void
.end method
