.class public final synthetic Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;

    invoke-direct {v0}, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;-><init>()V

    sput-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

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
    .locals 0

    check-cast p1, Lcz/acrobits/util/AccountExt$AccountInfo;

    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->lambda$isAccountLevelDiversionHeaderEnabled$4(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
