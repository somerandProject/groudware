.class public final Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;
.super Ljava/lang/Object;
.source "ChimeNotificationHandler.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;",
        "",
        "()V",
        "CHIME_MESSAGE_GROUP_NAME",
        "",
        "getCHIME_MESSAGE_GROUP_NAME",
        "()Ljava/lang/String;",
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
.field static final synthetic $$INSTANCE:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

.field private static final CHIME_MESSAGE_GROUP_NAME:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;->$$INSTANCE:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

    .line 14
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "_CHIME_MESSAGE_GROUP"

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;->CHIME_MESSAGE_GROUP_NAME:Ljava/lang/String;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final getCHIME_MESSAGE_GROUP_NAME()Ljava/lang/String;
    .locals 1

    .line 14
    sget-object v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;->CHIME_MESSAGE_GROUP_NAME:Ljava/lang/String;

    return-object v0
.end method
