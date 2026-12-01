.class public final synthetic Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;

    invoke-direct {v0}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;-><init>()V

    sput-object v0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;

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

    check-cast p1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->finishAll()V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
