.class public final synthetic Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;

    invoke-direct {v0}, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;-><init>()V

    sput-object v0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda1;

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

    check-cast p1, Lcz/acrobits/forms/widget/Widget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/RadioWidget;->lambda$getRadioOptions$3(Lcz/acrobits/forms/widget/Widget;)Lcz/acrobits/forms/widget/RadioOptionWidget;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
