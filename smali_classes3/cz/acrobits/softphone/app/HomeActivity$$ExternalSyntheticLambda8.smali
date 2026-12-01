.class public final synthetic Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/data/RegistrationState;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/data/RegistrationState;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/libsoftphone/data/RegistrationState;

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
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/libsoftphone/data/RegistrationState;

    check-cast p1, Lcz/acrobits/util/AccountExt$AccountInfo;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/app/HomeActivity;->lambda$setRegistrationState$8(Lcz/acrobits/libsoftphone/data/RegistrationState;Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
