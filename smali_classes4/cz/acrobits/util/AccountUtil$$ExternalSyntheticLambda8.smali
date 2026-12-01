.class public final synthetic Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;

    invoke-direct {v0}, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;-><init>()V

    sput-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 0

    check-cast p1, Lcz/acrobits/util/AccountExt$AccountInfo;

    invoke-static {p1}, Lcz/acrobits/util/AccountUtil;->lambda$deleteAllAccounts$0(Lcz/acrobits/util/AccountExt$AccountInfo;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
