.class public final enum Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;
.super Ljava/lang/Enum;
.source "MessageStreamType.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

.field public static final enum Direct:Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

.field public static final enum Group:Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    .line 6
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->Direct:Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->Group:Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 11
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    const-string v1, "Direct"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->Direct:Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    const-string v1, "Group"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->Group:Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    .line 6
    invoke-static {}, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->$values()[Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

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

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;
    .locals 1

    .line 6
    const-class v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;
    .locals 1

    .line 6
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/browser/ipc/data/MessageStreamType;

    return-object v0
.end method
