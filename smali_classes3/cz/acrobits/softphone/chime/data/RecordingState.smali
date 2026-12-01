.class public final enum Lcz/acrobits/softphone/chime/data/RecordingState;
.super Ljava/lang/Enum;
.source "RecordingState.kt"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/data/RecordingState;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0007\u0008\u0087\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\t\u0010\u0003\u001a\u00020\u0004H\u0087 j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\n\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/RecordingState;",
        "",
        "(Ljava/lang/String;I)V",
        "displayName",
        "",
        "Available",
        "Starting",
        "Started",
        "Processing",
        "Error",
        "Unknown",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/data/RecordingState;

.field public static final enum Available:Lcz/acrobits/softphone/chime/data/RecordingState;

.field public static final enum Error:Lcz/acrobits/softphone/chime/data/RecordingState;

.field public static final enum Processing:Lcz/acrobits/softphone/chime/data/RecordingState;

.field public static final enum Started:Lcz/acrobits/softphone/chime/data/RecordingState;

.field public static final enum Starting:Lcz/acrobits/softphone/chime/data/RecordingState;

.field public static final enum Unknown:Lcz/acrobits/softphone/chime/data/RecordingState;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/data/RecordingState;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/softphone/chime/data/RecordingState;

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingState;->Available:Lcz/acrobits/softphone/chime/data/RecordingState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingState;->Starting:Lcz/acrobits/softphone/chime/data/RecordingState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingState;->Started:Lcz/acrobits/softphone/chime/data/RecordingState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingState;->Processing:Lcz/acrobits/softphone/chime/data/RecordingState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingState;->Error:Lcz/acrobits/softphone/chime/data/RecordingState;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingState;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingState;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    const-string v1, "Available"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RecordingState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->Available:Lcz/acrobits/softphone/chime/data/RecordingState;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    const-string v1, "Starting"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RecordingState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->Starting:Lcz/acrobits/softphone/chime/data/RecordingState;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    const-string v1, "Started"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RecordingState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->Started:Lcz/acrobits/softphone/chime/data/RecordingState;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    const-string v1, "Processing"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RecordingState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->Processing:Lcz/acrobits/softphone/chime/data/RecordingState;

    .line 15
    new-instance v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    const-string v1, "Error"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RecordingState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->Error:Lcz/acrobits/softphone/chime/data/RecordingState;

    .line 16
    new-instance v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    const-string v1, "Unknown"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RecordingState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingState;

    invoke-static {}, Lcz/acrobits/softphone/chime/data/RecordingState;->$values()[Lcz/acrobits/softphone/chime/data/RecordingState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->$VALUES:[Lcz/acrobits/softphone/chime/data/RecordingState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 6
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/RecordingState;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/data/RecordingState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/data/RecordingState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/data/RecordingState;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/data/RecordingState;->$VALUES:[Lcz/acrobits/softphone/chime/data/RecordingState;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/data/RecordingState;

    return-object v0
.end method


# virtual methods
.method public final native displayName()Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
