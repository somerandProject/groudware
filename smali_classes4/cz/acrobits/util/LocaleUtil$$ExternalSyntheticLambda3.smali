.class public final synthetic Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/util/LocaleUtil$$ExternalSyntheticLambda3;

    return-void
.end method

.method private synthetic constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    return-object v0
.end method
