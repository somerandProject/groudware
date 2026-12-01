.class public final synthetic Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:I


# direct methods
.method public synthetic constructor <init>(I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda3;->f$0:I

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl$$ExternalSyntheticLambda3;->f$0:I

    check-cast p1, Ljava/util/List;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->lambda$removeChild$11(ILjava/util/List;)V

    return-void
.end method
