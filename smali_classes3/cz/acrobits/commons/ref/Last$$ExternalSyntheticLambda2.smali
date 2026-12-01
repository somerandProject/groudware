.class public final synthetic Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/commons/ref/Last;

.field public final synthetic f$1:Lj$/util/function/Consumer;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/commons/ref/Last;Lj$/util/function/Consumer;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/commons/ref/Last;

    iput-object p2, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;->f$1:Lj$/util/function/Consumer;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/commons/ref/Last;

    iget-object v1, p0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;->f$1:Lj$/util/function/Consumer;

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/ref/Last;->lambda$observe$5$cz-acrobits-commons-ref-Last(Lj$/util/function/Consumer;)V

    return-void
.end method
