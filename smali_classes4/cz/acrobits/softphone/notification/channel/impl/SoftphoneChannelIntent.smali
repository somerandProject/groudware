.class public final enum Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;
.super Ljava/lang/Enum;
.source "SoftphoneChannelIntent.kt"

# interfaces
.implements Lcz/acrobits/softphone/notification/channel/ChannelIntent;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;",
        ">;",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0018\u0002\n\u0002\u0008\t\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u00012\u00020\u0002B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\n\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;",
        "",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "(Ljava/lang/String;I)V",
        "Message",
        "Info",
        "CallIncoming",
        "CallInProgress",
        "CallMissed",
        "CallPush",
        "VoiceMail",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum CallMissed:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum CallPush:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum Info:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

.field public static final enum VoiceMail:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;
    .locals 3

    const/4 v0, 0x7

    new-array v0, v0, [Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Info:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallMissed:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallPush:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->VoiceMail:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 7
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "Message"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 8
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "Info"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Info:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 9
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "CallIncoming"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 10
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "CallInProgress"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 11
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "CallMissed"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallMissed:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 12
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "CallPush"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallPush:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v1, "VoiceMail"

    const/4 v2, 0x6

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->VoiceMail:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->$values()[Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->$VALUES:[Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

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

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->$VALUES:[Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    return-object v0
.end method


# virtual methods
.method public bridge synthetic getName()Ljava/lang/String;
    .locals 1

    .line 5
    invoke-virtual {p0}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->name()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
