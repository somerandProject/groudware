.class public final synthetic Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/network/Network;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/libsoftphone/network/Network;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/libsoftphone/network/Network;

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-static {v0, p1}, Lcz/acrobits/network/NetworkServiceImpl;->$r8$lambda$wOGuV5CvCb-Lx_IzXxmsWfSJxW4(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
