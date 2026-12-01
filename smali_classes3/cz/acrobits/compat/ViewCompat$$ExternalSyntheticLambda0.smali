.class public final synthetic Lcz/acrobits/compat/ViewCompat$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/ToIntFunction;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/compat/ViewCompat$$ExternalSyntheticLambda0;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/compat/ViewCompat$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lcz/acrobits/compat/ViewCompat$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lcz/acrobits/compat/ViewCompat$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/compat/ViewCompat$$ExternalSyntheticLambda0;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final applyAsInt(Ljava/lang/Object;)I
    .locals 0

    check-cast p1, Ljava/lang/Integer;

    invoke-static {p1}, Lcz/acrobits/compat/ViewCompat;->lambda$mapResIds$0(Ljava/lang/Integer;)I

    move-result p1

    return p1
.end method
