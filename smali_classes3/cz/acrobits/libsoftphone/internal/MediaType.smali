.class public final enum Lcz/acrobits/libsoftphone/internal/MediaType;
.super Ljava/lang/Enum;
.source "MediaType.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/MediaType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/MediaType;

.field public static final enum APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

.field public static final enum AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

.field public static final enum IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MEDIA_TYPE_TEXT:I = 0x4

.field private static final MIME_TYPE_APPLICATION:Ljava/lang/String; = "application"

.field private static final MIME_TYPE_AUDIO:Ljava/lang/String; = "audio"

.field private static final MIME_TYPE_IMAGE:Ljava/lang/String; = "image"

.field private static final MIME_TYPE_TEXT:Ljava/lang/String; = "text"

.field private static final MIME_TYPE_VIDEO:Ljava/lang/String; = "video"

.field public static final enum TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

.field public static final enum UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

.field public static final enum VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 8
    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    const-string v1, "UNKNOWN"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/MediaType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    const-string v1, "VIDEO"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/MediaType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    const-string v1, "IMAGE"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/MediaType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    const-string v1, "AUDIO"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/MediaType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    const-string v1, "TEXT"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/MediaType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    const-string v1, "APPLICATION"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/MediaType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 8
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/MediaType;->$values()[Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 13
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 1

    if-nez p0, :cond_0

    .line 27
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0

    :cond_0
    const-string v0, "text"

    .line 29
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 30
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0

    :cond_1
    const-string v0, "image"

    .line 31
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 32
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0

    :cond_2
    const-string v0, "video"

    .line 33
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 34
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0

    :cond_3
    const-string v0, "audio"

    .line 35
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 36
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0

    :cond_4
    const-string v0, "application"

    .line 37
    invoke-virtual {p0, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_5

    .line 38
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0

    .line 40
    :cond_5
    sget-object p0, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 1

    .line 8
    const-class v0, Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/MediaType;
    .locals 1

    .line 8
    sget-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/MediaType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/MediaType;

    return-object v0
.end method
