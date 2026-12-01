.class public final synthetic Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;

    invoke-direct {v0}, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;-><init>()V

    sput-object v0, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;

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

    check-cast p1, Lkotlin/jvm/functions/Function0;

    invoke-static {p1}, Lcz/acrobits/network/NetworkServiceImpl;->$r8$lambda$qvFC2q2guhCUbnnU-Y9cuvHcTOM(Lkotlin/jvm/functions/Function0;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
