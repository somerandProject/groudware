.class public final enum Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;
.super Ljava/lang/Enum;
.source "NetworkCapability.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$NetworkCapabilityConstant;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum BIP:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum CBS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum CaptivePortal:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum DUN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum EIMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum Enterprise:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum FOTA:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum Foreground:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum HeadUnit:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum IA:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum IMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum Internet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum MCX:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum MMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum MMTEL:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotCongested:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotMetered:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotRestricted:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotRoaming:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotSuspended:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotVCNManaged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum NotVPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum OEMPaid:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum OEMPrivate:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum PartialConnectivity:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum PrioritizeBandwidth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum PrioritizeLatency:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum RCS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum SUPL:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum TemporarilyNotMetered:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum Trusted:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum VSIM:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum Validated:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum VehicleInternal:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum WiFiP2P:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

.field public static final enum XCAP:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;


# instance fields
.field private final mNetworkCapabilitiesConstant:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;
    .locals 3

    const/16 v0, 0x24

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 16
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->MMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->SUPL:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->DUN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->FOTA:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->IMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->CBS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->WiFiP2P:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->IA:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->RCS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x8

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->XCAP:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x9

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->EIMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0xa

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotMetered:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0xb

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Internet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0xc

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotRestricted:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0xd

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Trusted:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0xe

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotVPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0xf

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Validated:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x10

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->CaptivePortal:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x11

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotRoaming:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x12

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Foreground:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x13

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotCongested:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x14

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotSuspended:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x15

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->OEMPaid:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x16

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->MCX:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x17

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->PartialConnectivity:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x18

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->TemporarilyNotMetered:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x19

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->OEMPrivate:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x1a

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->VehicleInternal:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x1b

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotVCNManaged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x1c

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Enterprise:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x1d

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->VSIM:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x1e

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->BIP:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x1f

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->HeadUnit:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x20

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->MMTEL:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x21

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->PrioritizeLatency:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x22

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->PrioritizeBandwidth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const/16 v2, 0x23

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 7

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "MMS"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->MMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "SUPL"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->SUPL:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "DUN"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->DUN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "FOTA"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->FOTA:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "IMS"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->IMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "CBS"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->CBS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "WiFiP2P"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->WiFiP2P:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "IA"

    const/4 v2, 0x7

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->IA:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "RCS"

    const/16 v2, 0x8

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->RCS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "XCAP"

    const/16 v2, 0x9

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->XCAP:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "EIMS"

    const/16 v2, 0xa

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->EIMS:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "NotMetered"

    const/16 v2, 0xb

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotMetered:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "Internet"

    const/16 v2, 0xc

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Internet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "NotRestricted"

    const/16 v2, 0xd

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotRestricted:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 33
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "Trusted"

    const/16 v2, 0xe

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Trusted:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 34
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "NotVPN"

    const/16 v2, 0xf

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotVPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 35
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda0;

    const/16 v2, 0x10

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v3, 0x17

    invoke-static {v3, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "Validated"

    const/16 v4, 0x10

    invoke-direct {v0, v2, v4, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Validated:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda4;

    const/16 v2, 0x11

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v3, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "CaptivePortal"

    const/16 v4, 0x11

    invoke-direct {v0, v2, v4, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->CaptivePortal:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda8;

    const/16 v2, 0x12

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v4, 0x1c

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "NotRoaming"

    const/16 v5, 0x12

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotRoaming:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 38
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda9;

    const/16 v2, 0x13

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "Foreground"

    const/16 v5, 0x13

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Foreground:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda10;

    const/16 v2, 0x14

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "NotCongested"

    const/16 v5, 0x14

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotCongested:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 40
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda11;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda11;

    const/16 v2, 0x15

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "NotSuspended"

    const/16 v5, 0x15

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotSuspended:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 41
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "OEMPaid"

    const/16 v2, 0x16

    const/16 v5, 0x16

    invoke-direct {v0, v1, v2, v5}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->OEMPaid:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 42
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda12;

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v5, 0x1d

    invoke-static {v5, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "MCX"

    invoke-direct {v0, v2, v3, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->MCX:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "PartialConnectivity"

    const/16 v2, 0x18

    const/16 v3, 0x18

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->PartialConnectivity:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 44
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda1;

    const/16 v2, 0x19

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v3, 0x1e

    invoke-static {v3, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "TemporarilyNotMetered"

    const/16 v6, 0x19

    invoke-direct {v0, v2, v6, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->TemporarilyNotMetered:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 45
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "OEMPrivate"

    const/16 v2, 0x1a

    const/16 v6, 0x1a

    invoke-direct {v0, v1, v2, v6}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->OEMPrivate:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 46
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "VehicleInternal"

    const/16 v2, 0x1b

    const/16 v6, 0x1b

    invoke-direct {v0, v1, v2, v6}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->VehicleInternal:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 47
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "NotVCNManaged"

    invoke-direct {v0, v1, v4, v4}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->NotVCNManaged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 48
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda2;

    invoke-static {v5}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    const/16 v4, 0x1f

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "Enterprise"

    invoke-direct {v0, v2, v5, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Enterprise:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 49
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "VSIM"

    invoke-direct {v0, v1, v3, v3}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->VSIM:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 50
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    const-string v1, "BIP"

    invoke-direct {v0, v1, v4, v4}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->BIP:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 51
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda3;

    const/16 v2, 0x20

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v4, v1, v2}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "HeadUnit"

    const/16 v3, 0x20

    invoke-direct {v0, v2, v3, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->HeadUnit:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 52
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda5;

    const/16 v2, 0x21

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-static {v2, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "MMTEL"

    invoke-direct {v0, v3, v2, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->MMTEL:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 53
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda6;

    const/16 v3, 0x22

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-static {v2, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v3, "PrioritizeLatency"

    const/16 v4, 0x22

    invoke-direct {v0, v3, v4, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->PrioritizeLatency:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 54
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability$$ExternalSyntheticLambda7;

    const/16 v3, 0x23

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-static {v2, v1, v3}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    const-string v2, "PrioritizeBandwidth"

    const/16 v3, 0x23

    invoke-direct {v0, v2, v3, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->PrioritizeBandwidth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 16
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->$values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 100
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 101
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->mNetworkCapabilitiesConstant:I

    return-void
.end method

.method public static fromNetworkCapabilities(Landroid/net/NetworkCapabilities;)Ljava/util/EnumSet;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/NetworkCapabilities;",
            ")",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;",
            ">;"
        }
    .end annotation

    .line 129
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-static {v0}, Ljava/util/EnumSet;->noneOf(Ljava/lang/Class;)Ljava/util/EnumSet;

    move-result-object v0

    .line 130
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_1

    aget-object v4, v1, v3

    .line 132
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->toNetworkCapabilitiesConstant()I

    move-result v5

    invoke-virtual {p0, v5}, Landroid/net/NetworkCapabilities;->hasCapability(I)Z

    move-result v5

    if-eqz v5, :cond_0

    .line 133
    invoke-virtual {v0, v4}, Ljava/util/EnumSet;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method public static fromNetworkCapabilitiesConstant(I)Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;
    .locals 5

    .line 116
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 118
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->mNetworkCapabilitiesConstant:I

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method

.method static synthetic lambda$static$0()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x10

    .line 35
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$1()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x11

    .line 36
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$10()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x21

    .line 52
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$11()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x22

    .line 53
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$12()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x23

    .line 54
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$2()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x12

    .line 37
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$3()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x13

    .line 38
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$4()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x14

    .line 39
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$5()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x15

    .line 40
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$6()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x17

    .line 42
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$7()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x19

    .line 44
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$8()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x1d

    .line 48
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$static$9()Ljava/lang/Integer;
    .locals 1

    const/16 v0, 0x20

    .line 51
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    return-object v0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;
    .locals 1

    .line 16
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    return-object v0
.end method


# virtual methods
.method public toNetworkCapabilitiesConstant()I
    .locals 1

    .line 109
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->mNetworkCapabilitiesConstant:I

    return v0
.end method
