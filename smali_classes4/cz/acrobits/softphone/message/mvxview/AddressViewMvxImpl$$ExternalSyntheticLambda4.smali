.class public final synthetic Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Ljava/lang/String;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda4;->f$0:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda4;->f$0:Ljava/lang/String;

    check-cast p1, Ljava/util/List;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->lambda$addNumberToRecipientsList$10(Ljava/lang/String;Ljava/util/List;)V

    return-void
.end method
