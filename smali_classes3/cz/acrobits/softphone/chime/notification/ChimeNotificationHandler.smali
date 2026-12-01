.class public interface abstract Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;
.super Ljava/lang/Object;
.source "ChimeNotificationHandler.kt"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u0000 \u000c2\u00020\u0001:\u0001\u000cJ\u0008\u0010\u0002\u001a\u00020\u0003H&J&\u0010\u0004\u001a\u00020\u00032\u000c\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u00062\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH&\u00a8\u0006\r"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;",
        "Lcz/acrobits/app/Application$Service;",
        "cancelAllChimeMessageNotifications",
        "",
        "showChimeChatMessageNotification",
        "messages",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "meetingId",
        "",
        "type",
        "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;->$$INSTANCE:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

    sput-object v0, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;->Companion:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

    return-void
.end method


# virtual methods
.method public abstract cancelAllChimeMessageNotifications()V
.end method

.method public abstract showChimeChatMessageNotification(Ljava/util/List;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
            ")V"
        }
    .end annotation
.end method
