.class public final synthetic Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Predicate;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/deeplink/entity/SupportedScheme;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/deeplink/entity/SupportedScheme;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/deeplink/entity/SupportedScheme;

    return-void
.end method


# virtual methods
.method public synthetic and(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$and(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public synthetic negate()Lj$/util/function/Predicate;
    .locals 1

    invoke-static {p0}, Lj$/util/function/Predicate$-CC;->$default$negate(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object v0

    return-object v0
.end method

.method public synthetic or(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$or(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public final test(Ljava/lang/Object;)Z
    .locals 1

    iget-object v0, p0, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/deeplink/entity/SupportedScheme;

    check-cast p1, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;

    invoke-static {v0, p1}, Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;->lambda$fromScheme$0(Lcz/acrobits/deeplink/entity/SupportedScheme;Lcz/acrobits/deeplink/entity/SupportedScheme$SupportedUriFormat;)Z

    move-result p1

    return p1
.end method
