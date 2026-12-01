.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
.super Ljava/lang/Enum;
.source "AudioMode.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0008\u0008\u0086\u0001\u0018\u0000 \n2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\nB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\t\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;",
        "",
        "value",
        "",
        "(Ljava/lang/String;II)V",
        "getValue",
        "()I",
        "Mono16K",
        "Mono48K",
        "Stereo48K",
        "Companion",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;

.field public static final enum Mono16K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

.field public static final enum Mono48K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

.field public static final enum Stereo48K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;


# instance fields
.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 6

    const/4 v0, 0x3

    new-array v1, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    const-string v3, "Mono16K"

    const/4 v4, 0x0

    const/4 v5, 0x1

    .line 15
    invoke-direct {v2, v3, v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->Mono16K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    aput-object v2, v1, v4

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    const-string v3, "Mono48K"

    const/4 v4, 0x2

    .line 20
    invoke-direct {v2, v3, v5, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->Mono48K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    aput-object v2, v1, v5

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    const-string v3, "Stereo48K"

    .line 26
    invoke-direct {v2, v3, v4, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;-><init>(Ljava/lang/String;II)V

    sput-object v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->Stereo48K:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    aput-object v2, v1, v4

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;II)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)V"
        }
    .end annotation

    .line 11
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->value:I

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    return-object v0
.end method


# virtual methods
.method public final getValue()I
    .locals 1

    .line 11
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;->value:I

    return v0
.end method
