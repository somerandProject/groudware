.class public final enum Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
.super Ljava/lang/Enum;
.source "AudioRouteManagerApiFactory.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "ApiType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

.field public static final enum API21:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

.field public static final enum API23:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

.field public static final enum API31:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

.field public static final enum CONNECTION_SERVICE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    .line 17
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API21:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API23:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API31:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->CONNECTION_SERVICE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const-string v1, "API21"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API21:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const-string v1, "API23"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API23:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const-string v1, "API31"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->API31:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const-string v1, "CONNECTION_SERVICE"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->CONNECTION_SERVICE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    .line 17
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->$values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 17
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
    .locals 1

    .line 17
    const-class v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
    .locals 1

    .line 17
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object v0
.end method
