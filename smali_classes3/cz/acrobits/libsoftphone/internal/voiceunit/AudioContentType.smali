.class public final enum Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;
.super Ljava/lang/Enum;
.source "AudioContentType.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType$AudioContentTypeConstant;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

.field public static final enum Movie:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

.field public static final enum Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

.field public static final enum Sonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

.field public static final enum Speech:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

.field public static final enum Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;


# instance fields
.field private final mAudioContentTypeConstant:I


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    .line 12
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Speech:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Movie:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Sonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const-string v1, "Unknown"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Unknown:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const-string v1, "Speech"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Speech:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const-string v1, "Music"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Music:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const-string v1, "Movie"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Movie:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    .line 19
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    const-string v1, "Sonification"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;-><init>(Ljava/lang/String;II)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->Sonification:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    .line 12
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->$values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 41
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 42
    iput p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->mAudioContentTypeConstant:I

    return-void
.end method

.method public static fromAudioContentTypeConstant(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;
    .locals 5

    .line 57
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    .line 59
    iget v4, v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->mAudioContentTypeConstant:I

    if-ne v4, p0, :cond_0

    return-object v3

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;
    .locals 1

    .line 12
    const-class v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;
    .locals 1

    .line 12
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->$VALUES:[Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;

    return-object v0
.end method


# virtual methods
.method public toAudioContentTypeConstant()I
    .locals 1

    .line 50
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioContentType;->mAudioContentTypeConstant:I

    return v0
.end method
