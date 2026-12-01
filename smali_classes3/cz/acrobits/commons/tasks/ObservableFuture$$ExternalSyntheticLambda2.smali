.class public final synthetic Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/util/concurrent/Callable;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;

    invoke-direct {v0}, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;-><init>()V

    sput-object v0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final call()Ljava/lang/Object;
    .locals 1

    invoke-static {}, Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->lambda$canceled$1()Ljava/lang/Object;

    move-result-object v0

    return-object v0
.end method
