.class public final synthetic Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/data/nrewrite/Rule;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/data/nrewrite/Rule;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/data/nrewrite/Rule;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/data/nrewrite/NRewriting$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/data/nrewrite/Rule;

    check-cast p1, Lcz/acrobits/ali/Xml;

    invoke-static {v0, p1}, Lcz/acrobits/data/nrewrite/NRewriting;->lambda$new$0(Lcz/acrobits/data/nrewrite/Rule;Lcz/acrobits/ali/Xml;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
