.class public final enum Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;
.super Ljava/lang/Enum;
.source "NetworkChangedCallback.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "NetworkChangeEventType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

.field public static final enum Available:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

.field public static final enum BlockedStatusChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

.field public static final enum CapabilitiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

.field public static final enum LinkPropertiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

.field public static final enum Losing:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

.field public static final enum Lost:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 22
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Available:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->CapabilitiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->LinkPropertiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Losing:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Lost:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->BlockedStatusChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const-string v1, "Available"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Available:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const-string v1, "CapabilitiesChanged"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->CapabilitiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const-string v1, "LinkPropertiesChanged"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->LinkPropertiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const-string v1, "Losing"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Losing:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const-string v1, "Lost"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Lost:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    const-string v1, "BlockedStatusChanged"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->BlockedStatusChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    .line 22
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->$values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 22
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;
    .locals 1

    .line 22
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;
    .locals 1

    .line 22
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    return-object v0
.end method
