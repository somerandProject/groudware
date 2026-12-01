.class public final synthetic Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin$-CC;
.super Ljava/lang/Object;
.source "Subscriber.java"


# direct methods
.method public static create(Ljava/util/List;)Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/StackTraceElement;",
            ">;)",
            "Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;"
        }
    .end annotation

    if-nez p0, :cond_0

    .line 49
    sget-object p0, Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin$$ExternalSyntheticLambda1;

    return-object p0

    .line 50
    :cond_0
    new-instance v0, Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin$$ExternalSyntheticLambda0;-><init>(Ljava/util/List;)V

    return-object v0
.end method

.method public static synthetic lambda$create$0(Ljava/util/List;)Ljava/util/List;
    .locals 0

    .line 0
    return-object p0
.end method
