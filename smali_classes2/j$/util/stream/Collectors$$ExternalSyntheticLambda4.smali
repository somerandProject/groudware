.class public final synthetic Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/BiConsumer;
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic $r8$classId:I

.field public final synthetic f$0:Ljava/lang/Object;

.field public final synthetic f$1:Ljava/lang/Object;

.field public final synthetic f$2:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;I)V
    .locals 0

    .line 1
    iput p4, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->$r8$classId:I

    iput-object p1, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$0:Ljava/lang/Object;

    iput-object p2, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$1:Ljava/lang/Object;

    iput-object p3, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$2:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public accept(Ljava/lang/Object;Ljava/lang/Object;)V
    .locals 5

    iget v0, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->$r8$classId:I

    packed-switch v0, :pswitch_data_0

    goto :goto_0

    .line 1
    :pswitch_0
    iget-object v0, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$0:Ljava/lang/Object;

    check-cast v0, Lj$/util/function/Function;

    iget-object v1, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$1:Ljava/lang/Object;

    check-cast v1, Lj$/util/function/Function;

    iget-object v2, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$2:Ljava/lang/Object;

    check-cast v2, Lj$/util/function/BinaryOperator;

    check-cast p1, Ljava/util/Map;

    sget-object v3, Lj$/util/stream/Collectors;->CH_ID:Ljava/util/Set;

    .line 2
    invoke-interface {v0, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    invoke-interface {v1, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    invoke-static {p1, v0, p2, v2}, Lj$/util/Map$-EL;->merge(Ljava/util/Map;Ljava/lang/Object;Ljava/lang/Object;Lj$/util/function/BiFunction;)Ljava/lang/Object;

    return-void

    .line 3
    :goto_0
    iget-object v0, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$0:Ljava/lang/Object;

    check-cast v0, Lj$/util/function/Function;

    iget-object v1, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$1:Ljava/lang/Object;

    check-cast v1, Lj$/util/function/Supplier;

    iget-object v2, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$2:Ljava/lang/Object;

    check-cast v2, Lj$/util/function/BiConsumer;

    check-cast p1, Ljava/util/Map;

    sget-object v3, Lj$/util/stream/Collectors;->CH_ID:Ljava/util/Set;

    .line 4
    invoke-interface {v0, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    const-string v3, "element cannot be mapped to a null key"

    .line 5
    invoke-static {v0, v3}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 6
    new-instance v3, Lj$/util/stream/Collectors$$ExternalSyntheticLambda26;

    const/4 v4, 0x3

    invoke-direct {v3, v1, v4}, Lj$/util/stream/Collectors$$ExternalSyntheticLambda26;-><init>(Ljava/lang/Object;I)V

    invoke-static {p1, v0, v3}, Lj$/util/Map$-EL;->computeIfAbsent(Ljava/util/Map;Ljava/lang/Object;Lj$/util/function/Function;)Ljava/lang/Object;

    move-result-object p1

    invoke-interface {v2, p1, p2}, Lj$/util/function/BiConsumer;->accept(Ljava/lang/Object;Ljava/lang/Object;)V

    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method

.method public synthetic andThen(Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;
    .locals 1

    iget v0, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->$r8$classId:I

    packed-switch v0, :pswitch_data_0

    goto :goto_0

    .line 1
    :pswitch_0
    invoke-static {p0, p1}, Lj$/util/function/BiConsumer$-CC;->$default$andThen(Lj$/util/function/BiConsumer;Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;

    move-result-object p1

    return-object p1

    .line 2
    :goto_0
    invoke-static {p0, p1}, Lj$/util/function/BiConsumer$-CC;->$default$andThen(Lj$/util/function/BiConsumer;Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;

    move-result-object p1

    return-object p1

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_0
    .end packed-switch
.end method

.method public get()Ljava/lang/Object;
    .locals 4

    iget-object v0, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$0:Ljava/lang/Object;

    check-cast v0, Ljava/lang/CharSequence;

    iget-object v1, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$1:Ljava/lang/Object;

    check-cast v1, Ljava/lang/CharSequence;

    iget-object v2, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda4;->f$2:Ljava/lang/Object;

    check-cast v2, Ljava/lang/CharSequence;

    sget-object v3, Lj$/util/stream/Collectors;->CH_ID:Ljava/util/Set;

    .line 1
    new-instance v3, Lj$/util/StringJoiner;

    invoke-direct {v3, v0, v1, v2}, Lj$/util/StringJoiner;-><init>(Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;)V

    return-object v3
.end method
