.class public final Lcz/acrobits/softphone/app/PushAlert;
.super Ljava/lang/Object;
.source "PushAlert.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/PushAlert$AlertType;,
        Lcz/acrobits/softphone/app/PushAlert$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\r\u0018\u0000 \u00152\u00020\u0001:\u0002\u0014\u0015B3\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0005R\u001d\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00050\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/app/PushAlert;",
        "",
        "type",
        "Lcz/acrobits/softphone/app/PushAlert$AlertType;",
        "message",
        "",
        "data",
        "",
        "priority",
        "",
        "(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;I)V",
        "getData",
        "()Ljava/util/Map;",
        "getMessage",
        "()Ljava/lang/String;",
        "getPriority",
        "()I",
        "getType",
        "()Lcz/acrobits/softphone/app/PushAlert$AlertType;",
        "getSelector",
        "AlertType",
        "Companion",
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
.field public static final Companion:Lcz/acrobits/softphone/app/PushAlert$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final data:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final message:Ljava/lang/String;

.field private final priority:I

.field private final type:Lcz/acrobits/softphone/app/PushAlert$AlertType;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/app/PushAlert$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/app/PushAlert$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert;->Companion:Lcz/acrobits/softphone/app/PushAlert$Companion;

    .line 27
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/PushAlert;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/PushAlert;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/app/PushAlert$AlertType;",
            "Ljava/lang/String;",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;I)V"
        }
    .end annotation

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/PushAlert;->type:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    iput-object p2, p0, Lcz/acrobits/softphone/app/PushAlert;->message:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/app/PushAlert;->data:Ljava/util/Map;

    iput p4, p0, Lcz/acrobits/softphone/app/PushAlert;->priority:I

    return-void
.end method

.method public synthetic constructor <init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/app/PushAlert;-><init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;I)V

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 10
    sget-object v0, Lcz/acrobits/softphone/app/PushAlert;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final parse(Landroid/content/Context;Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)Lcz/acrobits/softphone/app/PushAlert;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/softphone/app/PushAlert;->Companion:Lcz/acrobits/softphone/app/PushAlert$Companion;

    invoke-virtual {v0, p0, p1, p2}, Lcz/acrobits/softphone/app/PushAlert$Companion;->parse(Landroid/content/Context;Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)Lcz/acrobits/softphone/app/PushAlert;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final getData()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert;->data:Ljava/util/Map;

    return-object v0
.end method

.method public final getMessage()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert;->message:Ljava/lang/String;

    return-object v0
.end method

.method public final getPriority()I
    .locals 1

    .line 10
    iget v0, p0, Lcz/acrobits/softphone/app/PushAlert;->priority:I

    return v0
.end method

.method public final getSelector()Ljava/lang/String;
    .locals 2

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert;->data:Ljava/util/Map;

    const-string v1, "s"

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert;->data:Ljava/util/Map;

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert;->data:Ljava/util/Map;

    const-string v1, "s_elsewhere"

    :goto_0
    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final getType()Lcz/acrobits/softphone/app/PushAlert$AlertType;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/app/PushAlert;->type:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    return-object v0
.end method
