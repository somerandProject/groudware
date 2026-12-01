.class public final synthetic Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# static fields
.field public static final synthetic INSTANCE:Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;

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

    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;-><init>()V

    return-object v0
.end method
