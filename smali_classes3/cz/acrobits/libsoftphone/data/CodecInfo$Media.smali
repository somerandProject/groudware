.class public final enum Lcz/acrobits/libsoftphone/data/CodecInfo$Media;
.super Ljava/lang/Enum;
.source "CodecInfo.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/CodecInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Media"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/CodecInfo$Media;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

.field public static final enum Audio:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

.field public static final enum Unspecified:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

.field public static final enum Video:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/CodecInfo$Media;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    .line 23
    sget-object v1, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->Unspecified:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->Audio:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->Video:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    const-string v1, "Unspecified"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->Unspecified:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    const-string v1, "Audio"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->Audio:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    const-string v1, "Video"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->Video:Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    .line 23
    invoke-static {}, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->$values()[Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->$VALUES:[Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 24
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/CodecInfo$Media;
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/CodecInfo$Media;
    .locals 1

    .line 23
    sget-object v0, Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->$VALUES:[Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/CodecInfo$Media;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/CodecInfo$Media;

    return-object v0
.end method
