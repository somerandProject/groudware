.class public final enum Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;
.super Ljava/lang/Enum;
.source "IPCScope.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

.field public static final enum Acrobits:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

.field public static final enum Legacy:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;


# instance fields
.field private final mScope:Ljava/lang/String;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    .line 7
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->Acrobits:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->Legacy:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 10
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    const-string v1, "Acrobits"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->Acrobits:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    .line 11
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    const-string v1, "Legacy"

    const/4 v2, 0x1

    const-string v3, "IPC"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->Legacy:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    .line 7
    invoke-static {}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->$values()[Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 19
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 20
    iput-object p3, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->mScope:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;
    .locals 1

    .line 7
    const-class v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;
    .locals 1

    .line 7
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->$VALUES:[Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    return-object v0
.end method


# virtual methods
.method public getScope()Ljava/lang/String;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->mScope:Ljava/lang/String;

    return-object v0
.end method
