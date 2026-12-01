.class public final enum Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;
.super Ljava/lang/Enum;
.source "LinkupMessagingChannelIntent.kt"

# interfaces
.implements Lcz/acrobits/softphone/notification/channel/ChannelIntent;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;",
        ">;",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u00012\u00020\u0002B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0003j\u0002\u0008\u0004\u00a8\u0006\u0005"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;",
        "",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "(Ljava/lang/String;I)V",
        "Message",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

.field public static final enum Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;
    .locals 3

    const/4 v0, 0x1

    new-array v0, v0, [Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    sget-object v1, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 7
    new-instance v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    const-string v1, "Message"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->$values()[Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->$VALUES:[Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 5
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->$VALUES:[Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    return-object v0
.end method


# virtual methods
.method public bridge synthetic getName()Ljava/lang/String;
    .locals 1

    .line 5
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->name()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
