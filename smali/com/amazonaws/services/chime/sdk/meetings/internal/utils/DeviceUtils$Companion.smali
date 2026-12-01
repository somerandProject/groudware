.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;
.super Ljava/lang/Object;
.source "DeviceUtils.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDeviceUtils.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DeviceUtils.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion\n*L\n1#1,47:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u001a\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u001b\u0010\u0003\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u0007\u0010\u0008\u001a\u0004\u0008\u0005\u0010\u0006R\u001b\u0010\t\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u000b\u0010\u0008\u001a\u0004\u0008\n\u0010\u0006R\u001b\u0010\u000c\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u000e\u0010\u0008\u001a\u0004\u0008\r\u0010\u0006R\u001b\u0010\u000f\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u0011\u0010\u0008\u001a\u0004\u0008\u0010\u0010\u0006R\u001b\u0010\u0012\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u0014\u0010\u0008\u001a\u0004\u0008\u0013\u0010\u0006R\u001b\u0010\u0015\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u0017\u0010\u0008\u001a\u0004\u0008\u0016\u0010\u0006R\u001b\u0010\u0018\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u001a\u0010\u0008\u001a\u0004\u0008\u0019\u0010\u0006R\u001b\u0010\u001b\u001a\u00020\u00048FX\u0086\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u001d\u0010\u0008\u001a\u0004\u0008\u001c\u0010\u0006\u00a8\u0006\u001e"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;",
        "",
        "()V",
        "deviceManufacturer",
        "",
        "getDeviceManufacturer",
        "()Ljava/lang/String;",
        "deviceManufacturer$delegate",
        "Lkotlin/Lazy;",
        "deviceModel",
        "getDeviceModel",
        "deviceModel$delegate",
        "deviceName",
        "getDeviceName",
        "deviceName$delegate",
        "mediaSDKVersion",
        "getMediaSDKVersion",
        "mediaSDKVersion$delegate",
        "osName",
        "getOsName",
        "osName$delegate",
        "osVersion",
        "getOsVersion",
        "osVersion$delegate",
        "sdkName",
        "getSdkName",
        "sdkName$delegate",
        "sdkVersion",
        "getSdkVersion",
        "sdkVersion$delegate",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field static final synthetic $$delegatedProperties:[Lkotlin/reflect/KProperty;


# direct methods
.method static constructor <clinit>()V
    .locals 6

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    const/16 v1, 0x8

    new-array v1, v1, [Lkotlin/reflect/KProperty;

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "sdkName"

    const-string v5, "getSdkName()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "sdkVersion"

    const-string v5, "getSdkVersion()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x1

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "deviceModel"

    const-string v5, "getDeviceModel()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x2

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "deviceManufacturer"

    const-string v5, "getDeviceManufacturer()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x3

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "deviceName"

    const-string v5, "getDeviceName()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x4

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "osName"

    const-string v5, "getOsName()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x5

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v3

    const-string v4, "osVersion"

    const-string v5, "getOsVersion()Ljava/lang/String;"

    invoke-direct {v2, v3, v4, v5}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v2

    check-cast v2, Lkotlin/reflect/KProperty;

    const/4 v3, 0x6

    aput-object v2, v1, v3

    new-instance v2, Lkotlin/jvm/internal/PropertyReference1Impl;

    invoke-static {v0}, Lkotlin/jvm/internal/Reflection;->getOrCreateKotlinClass(Ljava/lang/Class;)Lkotlin/reflect/KClass;

    move-result-object v0

    const-string v3, "mediaSDKVersion"

    const-string v4, "getMediaSDKVersion()Ljava/lang/String;"

    invoke-direct {v2, v0, v3, v4}, Lkotlin/jvm/internal/PropertyReference1Impl;-><init>(Lkotlin/reflect/KDeclarationContainer;Ljava/lang/String;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/jvm/internal/Reflection;->property1(Lkotlin/jvm/internal/PropertyReference1;)Lkotlin/reflect/KProperty1;

    move-result-object v0

    check-cast v0, Lkotlin/reflect/KProperty;

    const/4 v2, 0x7

    aput-object v0, v1, v2

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 15
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final getDeviceManufacturer()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getDeviceManufacturer$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x3

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getDeviceModel()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getDeviceModel$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x2

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getDeviceName()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getDeviceName$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x4

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getMediaSDKVersion()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getMediaSDKVersion$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x7

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getOsName()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getOsName$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x5

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getOsVersion()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getOsVersion$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x6

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getSdkName()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getSdkName$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x0

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getSdkVersion()Ljava/lang/String;
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->access$getSdkVersion$cp()Lkotlin/Lazy;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->$$delegatedProperties:[Lkotlin/reflect/KProperty;

    const/4 v2, 0x1

    aget-object v1, v1, v2

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method
