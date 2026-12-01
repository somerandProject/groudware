.class public final synthetic Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/BiFunction;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;

    invoke-direct {v0}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/call/fragment/BaseCallFragment$$ExternalSyntheticLambda5;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/BiFunction;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiFunction$-CC;->$default$andThen(Lj$/util/function/BiFunction;Lj$/util/function/Function;)Lj$/util/function/BiFunction;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;

    check-cast p2, Lcz/acrobits/libsoftphone/data/Call$State;

    invoke-static {p1, p2}, Lcz/acrobits/softphone/call/fragment/BaseCallFragment;->lambda$onCreate$0(Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;Lcz/acrobits/libsoftphone/data/Call$State;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
