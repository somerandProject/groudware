.class public final Lcz/acrobits/softphone/chime/handler/DataMessageHandler;
.super Ljava/lang/Object;
.source "DataMessageHandler.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Companion;,
        Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;,
        Lcz/acrobits/softphone/chime/handler/DataMessageHandler$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDataMessageHandler.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DataMessageHandler.kt\ncz/acrobits/softphone/chime/handler/DataMessageHandler\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,220:1\n1#2:221\n1851#3,2:222\n1851#3,2:224\n1851#3,2:226\n*S KotlinDebug\n*F\n+ 1 DataMessageHandler.kt\ncz/acrobits/softphone/chime/handler/DataMessageHandler\n*L\n123#1:222,2\n183#1:224,2\n203#1:226,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0000\n\u0002\u0010 \n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u001d\u0018\u0000 ?2\u00020\u0001:\u0002?@Bu\u0012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012P\u0010\t\u001aL\u0012\u0004\u0012\u00020\u000b\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0015\u0012\u0013\u0018\u00010\u000c\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u000f\u0012\u0015\u0012\u0013\u0018\u00010\u0010\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u0011\u0012\u0004\u0012\u00020\u00120\n\u00a2\u0006\u0002\u0010\u0013J \u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u00192\u0010\u0008\u0002\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\u0008\u0018\u00010\u001bH\u0002J8\u0010\u001c\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\u0008\u0010\u001e\u001a\u0004\u0018\u00010\u00042\u0008\u0010\u001f\u001a\u0004\u0018\u00010\u00042\u0008\u0010\u0011\u001a\u0004\u0018\u00010\u00102\u0008\u0010\u000f\u001a\u0004\u0018\u00010\u000cH\u0002J\u0010\u0010 \u001a\u00020\u00122\u0006\u0010!\u001a\u00020\"H\u0016J\u000e\u0010#\u001a\u00020$2\u0006\u0010%\u001a\u00020\u0016J\u000e\u0010&\u001a\u00020\u00122\u0006\u0010\'\u001a\u00020\u0010J\u001c\u0010&\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\n\u0008\u0002\u0010\'\u001a\u0004\u0018\u00010\u0010H\u0002J\"\u0010(\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\u0010\u0008\u0002\u0010\u001a\u001a\n\u0012\u0004\u0012\u00020\u0008\u0018\u00010\u001bH\u0002J\u0010\u0010(\u001a\u00020\u00122\u0006\u0010)\u001a\u00020\u0008H\u0002J\u000e\u0010*\u001a\u00020\u00122\u0006\u0010+\u001a\u00020\u0008J\u0018\u0010,\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\u0006\u0010-\u001a\u00020\u0010H\u0002J\u0018\u0010.\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\u0006\u0010/\u001a\u00020\u0010H\u0002J\u000e\u0010.\u001a\u00020\u00122\u0006\u00100\u001a\u00020$J\u000e\u00101\u001a\u00020\u00122\u0006\u0010\u000f\u001a\u00020\u000cJ\u001c\u00101\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\n\u0008\u0002\u0010\u000f\u001a\u0004\u0018\u00010\u000cH\u0002J\u000e\u00102\u001a\u00020\u00122\u0006\u0010+\u001a\u00020\u0008J\u0006\u00103\u001a\u00020\u0012J\u000e\u00104\u001a\u00020\u00122\u0006\u00100\u001a\u00020$J\u0018\u00105\u001a\u00020\u00122\u0006\u0010\u001d\u001a\u00020\u000b2\u0006\u00106\u001a\u00020\u0010H\u0002J\u0006\u00107\u001a\u00020\u0012J\u0006\u00108\u001a\u00020\u0012J\u0006\u00109\u001a\u00020\u0012J\u0012\u0010:\u001a\u00020\u00122\n\u0008\u0002\u0010+\u001a\u0004\u0018\u00010\u0008J\u000e\u0010;\u001a\u00020\u00122\u0006\u0010+\u001a\u00020\u0008J\u0006\u0010<\u001a\u00020\u0012J\u000e\u0010=\u001a\u00020$2\u0006\u0010%\u001a\u00020\u0016J\u0006\u0010>\u001a\u00020\u0012R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000RX\u0010\t\u001aL\u0012\u0004\u0012\u00020\u000b\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0006\u0012\u0004\u0018\u00010\u0004\u0012\u0015\u0012\u0013\u0018\u00010\u000c\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u000f\u0012\u0015\u0012\u0013\u0018\u00010\u0010\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u0011\u0012\u0004\u0012\u00020\u00120\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001e\u0010\u0014\u001a\u0012\u0012\u0004\u0012\u00020\u00160\u0015j\u0008\u0012\u0004\u0012\u00020\u0016`\u0017X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006A"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/handler/DataMessageHandler;",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
        "currentRoaster",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "audioVideo",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
        "meetingTopic",
        "",
        "handleAction",
        "Lkotlin/Function5;",
        "Lcz/acrobits/softphone/chime/utils/MessageType;",
        "Lcz/acrobits/ali/Json$Array;",
        "Lkotlin/ParameterName;",
        "name",
        "moderators",
        "Lcz/acrobits/ali/Json$Dict;",
        "body",
        "",
        "(Ljava/util/Collection;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Ljava/lang/String;Lkotlin/jvm/functions/Function5;)V",
        "mListeners",
        "Ljava/util/HashSet;",
        "Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;",
        "Lkotlin/collections/HashSet;",
        "gerReceiverIds",
        "",
        "attendeeIds",
        "",
        "handleMessage",
        "messageType",
        "attendee",
        "senderAttendee",
        "onDataMessageReceived",
        "dataMessage",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;",
        "registerListener",
        "",
        "listener",
        "sendChatMessage",
        "chatMessage",
        "sendInternalMessage",
        "message",
        "sendKickAttendeeMessage",
        "attendeeId",
        "sendLockedSessionMessage",
        "lockedSession",
        "sendMeetingLockedMessage",
        "lockedMeeting",
        "locked",
        "sendPermissionChangedMessage",
        "sendPlayRecordingStarted",
        "sendPlayRecordingStartedLocally",
        "sendScreenSharingLockedMessage",
        "sendScreenSharingSessionLockedMessage",
        "lockedScreenSharingSession",
        "sendStartRecordingMessage",
        "sendStopRecordingMessage",
        "sendTerminateMeetingMessage",
        "sendToggleMicMessage",
        "sendToggleVideoMessage",
        "subscribeToDataMessage",
        "unregisterListener",
        "unsubscribeFromDataMessage",
        "Companion",
        "Listener",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Companion;

.field private static final DATA_MESSAGE_LIFETIME_MS:I = 0x4e20

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

.field private final currentRoaster:Ljava/util/Collection;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation
.end field

.field private final handleAction:Lkotlin/jvm/functions/Function5;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function5<",
            "Lcz/acrobits/softphone/chime/utils/MessageType;",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            "Lcz/acrobits/ali/Json$Array;",
            "Lcz/acrobits/ali/Json$Dict;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final mListeners:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;",
            ">;"
        }
    .end annotation
.end field

.field private final meetingTopic:Ljava/lang/String;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->Companion:Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Companion;

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Ljava/util/Collection;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Ljava/lang/String;Lkotlin/jvm/functions/Function5;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function5<",
            "-",
            "Lcz/acrobits/softphone/chime/utils/MessageType;",
            "-",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            "-",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            "-",
            "Lcz/acrobits/ali/Json$Array;",
            "-",
            "Lcz/acrobits/ali/Json$Dict;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "currentRoaster"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioVideo"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingTopic"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "handleAction"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    .line 17
    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    .line 18
    iput-object p3, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->meetingTopic:Ljava/lang/String;

    .line 19
    iput-object p4, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->handleAction:Lkotlin/jvm/functions/Function5;

    .line 28
    new-instance p1, Ljava/util/HashSet;

    invoke-direct {p1}, Ljava/util/HashSet;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->mListeners:Ljava/util/HashSet;

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method private final gerReceiverIds(Ljava/util/List;)Ljava/util/List;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 122
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    if-eqz p1, :cond_3

    .line 123
    check-cast p1, Ljava/lang/Iterable;

    .line 222
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 124
    iget-object v2, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v2, Ljava/lang/Iterable;

    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    goto :goto_1

    :cond_2
    const/4 v3, 0x0

    :goto_1
    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v3, :cond_0

    .line 125
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v1

    if-eqz v1, :cond_0

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_3
    return-object v0
.end method

.method static synthetic gerReceiverIds$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Ljava/util/List;ILjava/lang/Object;)Ljava/util/List;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 119
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->gerReceiverIds(Ljava/util/List;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method private final handleMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/ali/Json$Array;)V
    .locals 6

    .line 181
    sget-object v0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    .line 183
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->mListeners:Ljava/util/HashSet;

    check-cast p1, Ljava/lang/Iterable;

    .line 224
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;

    if-eqz p3, :cond_0

    .line 183
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object p5

    goto :goto_1

    :cond_0
    const/4 p5, 0x0

    :goto_1
    invoke-interface {p2, p5, p4}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;->onMessageReceived(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_0

    .line 184
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->handleAction:Lkotlin/jvm/functions/Function5;

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p5

    move-object v5, p4

    invoke-interface/range {v0 .. v5}, Lkotlin/jvm/functions/Function5;->invoke(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_2
    return-void
.end method

.method private final sendChatMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_2

    .line 172
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    invoke-static {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;

    move-result-object p1

    .line 173
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method static synthetic sendChatMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 166
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendChatMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private final sendInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/utils/MessageType;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_2

    .line 101
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->gerReceiverIds(Ljava/util/List;)Ljava/util/List;

    move-result-object p2

    invoke-static {p1, v0, p2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const/4 p2, 0x0

    .line 102
    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Json$Dict;->toString(Z)Ljava/lang/String;

    move-result-object p1

    const-string p2, "message.toString(false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method private final sendInternalMessage(Ljava/lang/String;)V
    .locals 3

    .line 110
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Lkotlin/text/StringsKt;->isBlank(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 111
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    .line 112
    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->meetingTopic:Ljava/lang/String;

    const/16 v2, 0x4e20

    .line 111
    invoke-interface {v0, v1, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->realtimeSendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V

    return-void
.end method

.method static synthetic sendInternalMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 95
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;)V

    return-void
.end method

.method private final sendLockedSessionMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_2

    .line 160
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    invoke-static {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;

    move-result-object p1

    .line 161
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method private final sendMeetingLockedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 145
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendLockedSessionMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method private final sendPermissionChangedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Array;)V
    .locals 3

    .line 135
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_2

    .line 138
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    invoke-static {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalPermissionChangedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Array;)Ljava/lang/String;

    move-result-object p1

    .line 139
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Ljava/lang/String;)V

    :cond_2
    return-void
.end method

.method static synthetic sendPermissionChangedMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Array;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_0

    const/4 p2, 0x0

    .line 132
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendPermissionChangedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method private final sendScreenSharingSessionLockedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 150
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendLockedSessionMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public static synthetic sendToggleMicMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Ljava/lang/String;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 39
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendToggleMicMessage(Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public onDataMessageReceived(Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;)V
    .locals 12

    const-string v0, "dataMessage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 192
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v3, v1

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v3

    if-eqz v3, :cond_0

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 193
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessage;->text()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/ali/Json;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-eqz p1, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    goto :goto_1

    :cond_2
    move-object p1, v2

    .line 194
    :goto_1
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->Companion:Lcz/acrobits/softphone/chime/utils/MessageType$Companion;

    if-eqz p1, :cond_3

    const-string v3, "messageType"

    invoke-virtual {p1, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/ali/Json;

    if-eqz v3, :cond_3

    invoke-virtual {v3}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v3

    goto :goto_2

    :cond_3
    move-object v3, v2

    :goto_2
    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/chime/utils/MessageType$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/utils/MessageType;

    move-result-object v0

    .line 195
    sget-object v3, Lcz/acrobits/softphone/chime/utils/MessageType;->NONE:Lcz/acrobits/softphone/chime/utils/MessageType;

    if-ne v0, v3, :cond_4

    return-void

    .line 197
    :cond_4
    iget-object v3, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v3, Ljava/lang/Iterable;

    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :cond_5
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_7

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    move-object v5, v4

    check-cast v5, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v5

    const-string v6, "senderAccountId"

    invoke-virtual {p1, v6}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/ali/Json;

    if-eqz v6, :cond_6

    invoke-virtual {v6}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v6

    goto :goto_3

    :cond_6
    move-object v6, v2

    :goto_3
    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {v5, v6}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_5

    goto :goto_4

    :cond_7
    move-object v4, v2

    :goto_4
    move-object v3, v4

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    const-string v4, "body"

    .line 198
    invoke-virtual {p1, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/ali/Json;

    if-eqz v4, :cond_8

    invoke-virtual {v4}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v4

    move-object v10, v4

    goto :goto_5

    :cond_8
    move-object v10, v2

    :goto_5
    const-string v4, "receivers"

    .line 199
    invoke-virtual {p1, v4}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/ali/Json;

    if-eqz v4, :cond_9

    invoke-virtual {v4}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v4

    goto :goto_6

    :cond_9
    move-object v4, v2

    :goto_6
    const-string v5, "moderators"

    .line 200
    invoke-virtual {p1, v5}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_a

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    goto :goto_7

    :cond_a
    move-object p1, v2

    :goto_7
    if-eqz v4, :cond_10

    .line 201
    invoke-virtual {v4}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v5

    if-lez v5, :cond_10

    .line 203
    check-cast v4, Ljava/lang/Iterable;

    .line 226
    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v11

    :cond_b
    :goto_8
    invoke-interface {v11}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_13

    invoke-interface {v11}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/ali/Json;

    .line 204
    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v5, Ljava/lang/Iterable;

    invoke-interface {v5}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v5

    :cond_c
    invoke-interface {v5}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_d

    invoke-interface {v5}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    move-object v7, v6

    check-cast v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v4}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v7

    invoke-static {v8, v7}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_c

    goto :goto_9

    :cond_d
    move-object v6, v2

    :goto_9
    check-cast v6, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v6, :cond_b

    .line 205
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    if-eqz v1, :cond_e

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    goto :goto_a

    :cond_e
    move-object v5, v2

    :goto_a
    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_f

    .line 206
    sget-object v4, Lcz/acrobits/softphone/chime/utils/MessageType;->MEETING_PERMISSIONS_CHANGED:Lcz/acrobits/softphone/chime/utils/MessageType;

    if-ne v0, v4, :cond_b

    :cond_f
    move-object v4, p0

    move-object v5, v0

    move-object v7, v3

    move-object v8, v10

    move-object v9, p1

    .line 207
    invoke-direct/range {v4 .. v9}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->handleMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/ali/Json$Array;)V

    goto :goto_8

    .line 212
    :cond_10
    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->currentRoaster:Ljava/util/Collection;

    check-cast v1, Ljava/lang/Iterable;

    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_11
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_12

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    move-object v5, v4

    check-cast v5, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v5

    if-eqz v5, :cond_11

    move-object v2, v4

    :cond_12
    move-object v6, v2

    check-cast v6, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-object v4, p0

    move-object v5, v0

    move-object v7, v3

    move-object v8, v10

    move-object v9, p1

    invoke-direct/range {v4 .. v9}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->handleMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/ali/Json$Array;)V

    :cond_13
    return-void
.end method

.method public final registerListener(Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;)Z
    .locals 1

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->mListeners:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public final sendChatMessage(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    const-string v0, "chatMessage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->NEW_CHAT_MESSAGE:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendChatMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public final sendKickAttendeeMessage(Ljava/lang/String;)V
    .locals 3

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->KICK_OUT:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->mutableListOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;)V

    return-void
.end method

.method public final sendMeetingLockedMessage(Z)V
    .locals 1

    .line 79
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->convertMeetingLockedToJson(Z)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendMeetingLockedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public final sendPermissionChangedMessage(Lcz/acrobits/ali/Json$Array;)V
    .locals 1

    const-string v0, "moderators"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->MEETING_PERMISSIONS_CHANGED:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendPermissionChangedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method

.method public final sendPlayRecordingStarted(Ljava/lang/String;)V
    .locals 3

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 63
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->mutableListOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;)V

    return-void
.end method

.method public final sendPlayRecordingStartedLocally()V
    .locals 3

    .line 67
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->PLAY_RECORDING_STARTED_LOCALLY:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x0

    const/4 v2, 0x2

    invoke-static {p0, v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;ILjava/lang/Object;)V

    return-void
.end method

.method public final sendScreenSharingLockedMessage(Z)V
    .locals 1

    .line 83
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->LOCK_SCREEN_SHARING_SESSION:Lcz/acrobits/softphone/chime/utils/MessageType;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->convertScreenSharingLockedToJson(Z)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendScreenSharingSessionLockedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public final sendStartRecordingMessage()V
    .locals 3

    .line 71
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->START_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x0

    const/4 v2, 0x2

    invoke-static {p0, v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;ILjava/lang/Object;)V

    return-void
.end method

.method public final sendStopRecordingMessage()V
    .locals 3

    .line 75
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->STOP_REC:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x0

    const/4 v2, 0x2

    invoke-static {p0, v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;ILjava/lang/Object;)V

    return-void
.end method

.method public final sendTerminateMeetingMessage()V
    .locals 3

    .line 59
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->TERMINATE_MEETING:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x0

    const/4 v2, 0x2

    invoke-static {p0, v0, v1, v2, v1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage$default(Lcz/acrobits/softphone/chime/handler/DataMessageHandler;Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;ILjava/lang/Object;)V

    return-void
.end method

.method public final sendToggleMicMessage(Ljava/lang/String;)V
    .locals 3

    .line 39
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_MIC:Lcz/acrobits/softphone/chime/utils/MessageType;

    if-eqz p1, :cond_0

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->mutableListOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;)V

    return-void
.end method

.method public final sendToggleVideoMessage(Ljava/lang/String;)V
    .locals 3

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    sget-object v0, Lcz/acrobits/softphone/chime/utils/MessageType;->DISABLE_CAMERA:Lcz/acrobits/softphone/chime/utils/MessageType;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->mutableListOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/util/List;)V

    return-void
.end method

.method public final subscribeToDataMessage()V
    .locals 3

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->meetingTopic:Ljava/lang/String;

    move-object v2, p0

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addRealtimeDataMessageObserver(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V

    return-void
.end method

.method public final unregisterListener(Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;)Z
    .locals 1

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->mListeners:Ljava/util/HashSet;

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public final unsubscribeFromDataMessage()V
    .locals 2

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->meetingTopic:Ljava/lang/String;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeRealtimeDataMessageObserverFromTopic(Ljava/lang/String;)V

    return-void
.end method
