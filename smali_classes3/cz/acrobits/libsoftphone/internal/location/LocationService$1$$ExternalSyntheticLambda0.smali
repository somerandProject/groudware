.class public final synthetic Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/location/LocationService$1;

.field public final synthetic f$1:Landroid/location/Location;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/location/LocationService$1;Landroid/location/Location;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/location/LocationService$1;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;->f$1:Landroid/location/Location;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/location/LocationService$1;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;->f$1:Landroid/location/Location;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;->lambda$onLocationResult$0$cz-acrobits-libsoftphone-internal-location-LocationService$1(Landroid/location/Location;)V

    return-void
.end method
