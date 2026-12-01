.class public Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
.super Ljava/lang/Object;
.source "HardwareDeviceDescriptor.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private mBrand:Ljava/lang/String;

.field private mDevice:Ljava/lang/String;

.field private mManufacturer:Ljava/lang/String;

.field private mModel:Ljava/lang/String;

.field private mProduct:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$fgetmBrand(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mBrand:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmDevice(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mDevice:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmManufacturer(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mManufacturer:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmModel(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mModel:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmProduct(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mProduct:Ljava/lang/String;

    return-object p0
.end method

.method public constructor <init>()V
    .locals 0

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor;
    .locals 1

    .line 80
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder$1;-><init>(Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;)V

    return-object v0
.end method

.method public setBrand(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
    .locals 0

    .line 56
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mBrand:Ljava/lang/String;

    return-object p0
.end method

.method public setDevice(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
    .locals 0

    .line 64
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mDevice:Ljava/lang/String;

    return-object p0
.end method

.method public setManufacturer(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
    .locals 0

    .line 40
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mManufacturer:Ljava/lang/String;

    return-object p0
.end method

.method public setModel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
    .locals 0

    .line 48
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mModel:Ljava/lang/String;

    return-object p0
.end method

.method public setProduct(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;
    .locals 0

    .line 72
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/device/HardwareDeviceDescriptor$Builder;->mProduct:Ljava/lang/String;

    return-object p0
.end method
