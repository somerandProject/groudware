.class public Lcz/acrobits/libsoftphone/internal/location/LocationData;
.super Ljava/lang/Object;
.source "LocationData.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;


# instance fields
.field public final mAccuracy:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public final mLatitude:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public final mLongitude:D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>(DDD)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    iput-wide p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationData;->mLatitude:D

    .line 22
    iput-wide p3, p0, Lcz/acrobits/libsoftphone/internal/location/LocationData;->mLongitude:D

    .line 23
    iput-wide p5, p0, Lcz/acrobits/libsoftphone/internal/location/LocationData;->mAccuracy:D

    return-void
.end method
