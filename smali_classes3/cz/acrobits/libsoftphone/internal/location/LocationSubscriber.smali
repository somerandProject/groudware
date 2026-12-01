.class Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;
.super Lcz/acrobits/ali/Pointer;
.source "LocationSubscriber.java"


# instance fields
.field private mUpdateIntervalSeconds:I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private mUseCase:Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 22
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    return-void
.end method


# virtual methods
.method public getUpdateIntervalSeconds()I
    .locals 1

    .line 28
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;->mUpdateIntervalSeconds:I

    return v0
.end method

.method public getUseCase()Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;->mUseCase:Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;

    return-object v0
.end method

.method public native onLocationUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationData;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
