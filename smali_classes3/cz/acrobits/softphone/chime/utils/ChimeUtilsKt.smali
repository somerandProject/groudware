.class public final Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;
.super Ljava/lang/Object;
.source "ChimeUtils.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeUtils.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeUtils.kt\ncz/acrobits/softphone/chime/utils/ChimeUtilsKt\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n+ 4 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 5 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,358:1\n1549#2:359\n1620#2,3:360\n1851#2,2:363\n1851#2,2:370\n37#3,2:365\n13543#4,2:367\n13608#4,3:372\n1#5:369\n*S KotlinDebug\n*F\n+ 1 ChimeUtils.kt\ncz/acrobits/softphone/chime/utils/ChimeUtilsKt\n*L\n74#1:359\n74#1:360,3\n82#1:363,2\n162#1:370,2\n89#1:365,2\n98#1:367,2\n282#1:372,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0094\u0001\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0005\n\u0002\u0010\u000c\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\t\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\t\u001a\u000e\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000c\u001a\u000e\u0010\r\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000f\u001a\u0019\u0010\u0010\u001a\u00020\u00112\u000c\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u0013\u00a2\u0006\u0002\u0010\u0015\u001a\u000e\u0010\u0016\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000f\u001a\u000e\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0001\u001a\u001c\u0010\u001a\u001a\u00020\u00012\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u001c2\u0006\u0010\u001d\u001a\u00020\u001e\u001a\u000e\u0010\u001f\u001a\u00020\u00012\u0006\u0010 \u001a\u00020!\u001a\u0010\u0010\"\u001a\u00020\u00012\u0008\u0008\u0002\u0010\u001d\u001a\u00020\u001e\u001a\u000e\u0010#\u001a\u00020\u00012\u0006\u0010$\u001a\u00020%\u001a\u001e\u0010&\u001a\u00020\u001e2\u0006\u0010\'\u001a\u00020\u000f2\u0006\u0010(\u001a\u00020\u001e2\u0006\u0010)\u001a\u00020\u001e\u001a\u000e\u0010*\u001a\u00020\u00012\u0006\u0010+\u001a\u00020\u0001\u001a$\u0010,\u001a\u00020\n2\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u00012\u000c\u00100\u001a\u0008\u0012\u0004\u0012\u00020\u00010\u001c\u001a0\u0010,\u001a\u00020\u00012\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u00012\u000c\u00100\u001a\u0008\u0012\u0004\u0012\u00020\u00010\u001c2\n\u0008\u0002\u00101\u001a\u0004\u0018\u00010\n\u001a0\u00102\u001a\u00020\u00012\u0006\u0010-\u001a\u00020.2\u0006\u0010/\u001a\u00020\u00012\u000c\u00100\u001a\u0008\u0012\u0004\u0012\u00020\u00010\u001c2\n\u0008\u0002\u0010\u0012\u001a\u0004\u0018\u00010\u0011\u001a\u0016\u00103\u001a\u00020\n2\u0006\u00104\u001a\u00020\u00012\u0006\u00105\u001a\u00020\u000f\u001a\u0016\u00106\u001a\u0002072\u0006\u00108\u001a\u0002092\u0006\u0010:\u001a\u00020\u001e\u001a\u000e\u0010;\u001a\u00020\u00012\u0006\u0010<\u001a\u00020=\u001a\u0010\u0010>\u001a\u00020\u00012\u0008\u0008\u0002\u0010\u001d\u001a\u00020\u001e\u001a\u0019\u0010?\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u00132\u0006\u0010\u0012\u001a\u00020\u0011\u00a2\u0006\u0002\u0010@\u001a\u000e\u0010A\u001a\u00020B2\u0006\u0010C\u001a\u00020\u0001\u001a\u0016\u0010D\u001a\u00020B2\u0006\u0010C\u001a\u00020\u00012\u0006\u0010E\u001a\u00020\u0001\u001a\u0016\u0010F\u001a\u00020B2\u0006\u0010C\u001a\u00020\u00012\u0006\u0010E\u001a\u00020\u0001\u001a\u0016\u0010G\u001a\u00020\u00012\u0006\u0010H\u001a\u00020B2\u0006\u0010E\u001a\u00020\u0001\u001a\u000e\u0010I\u001a\u00020\u00012\u0006\u0010H\u001a\u00020B\u001a\u0010\u0010J\u001a\u00020\u00182\u0008\u0010K\u001a\u0004\u0018\u00010L\u001a\u0010\u0010M\u001a\u00020\u000f2\u0008\u0010N\u001a\u0004\u0018\u00010O\u001a\u0016\u0010P\u001a\u00020\u000f2\u0006\u0010Q\u001a\u00020\u001e2\u0006\u0010R\u001a\u00020\u001e\u001a,\u0010S\u001a\u00020\u00182\u0008\u0010T\u001a\u0004\u0018\u00010\u00012\u0008\u0010U\u001a\u0004\u0018\u00010\u00012\u0006\u0010V\u001a\u00020\u000f2\u0008\u0008\u0002\u0010W\u001a\u00020\u001e\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0086T\u00a2\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0086T\u00a2\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0001X\u0086T\u00a2\u0006\u0002\n\u0000\"\u000e\u0010\u0004\u001a\u00020\u0001X\u0086T\u00a2\u0006\u0002\n\u0000\"\u000e\u0010\u0005\u001a\u00020\u0001X\u0086T\u00a2\u0006\u0002\n\u0000\"\u000e\u0010\u0006\u001a\u00020\u0007X\u0086T\u00a2\u0006\u0002\n\u0000\"\u000e\u0010\u0008\u001a\u00020\u0007X\u0086T\u00a2\u0006\u0002\n\u0000\u00a8\u0006X"
    }
    d2 = {
        "DATE_FORMAT_MILLI_SERVICE",
        "",
        "DATE_FORMAT_SERVICE",
        "DATE_FORMAT_USER",
        "DATE_TIME_FORMAT_USER",
        "NUMBER_NEW_LINE_FORMAT",
        "POND_SIGN",
        "",
        "SPACE_CHAR",
        "convertChatMessageToJson",
        "Lcz/acrobits/ali/Json$Dict;",
        "chatMessage",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "convertMeetingLockedToJson",
        "locked",
        "",
        "convertModeratorsToJson",
        "Lcz/acrobits/ali/Json$Array;",
        "moderators",
        "",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;",
        "([Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;)Lcz/acrobits/ali/Json$Array;",
        "convertScreenSharingLockedToJson",
        "copyText",
        "",
        "text",
        "generateAlphaNumericText",
        "allowedChars",
        "",
        "length",
        "",
        "getAggregatedMeetingInfo",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "getAlphaNumericPassword",
        "getAudioDeviceName",
        "mediaDeviceType",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "getColor",
        "active",
        "activeColor",
        "inactiveColor",
        "getFormattedMeetingId",
        "meetingId",
        "getInternalMessage",
        "messageType",
        "Lcz/acrobits/softphone/chime/utils/MessageType;",
        "senderUserId",
        "receivers",
        "subMessage",
        "getInternalPermissionChangedMessage",
        "getJson",
        "key",
        "value",
        "getLayoutManager",
        "Landroidx/recyclerview/widget/LinearLayoutManager;",
        "context",
        "Landroid/content/Context;",
        "orientation",
        "getMeetingEventDescription",
        "data",
        "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;",
        "getMessageId",
        "getModeratorsFromJson",
        "(Lcz/acrobits/ali/Json$Array;)[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;",
        "getParsedDate",
        "Ljava/util/Date;",
        "stringDate",
        "getParsedDateClient",
        "pattern",
        "getParsedDateServer",
        "getStringDateClient",
        "date",
        "getStringDateServer",
        "hideSoftKeyboard",
        "activity",
        "Landroid/app/Activity;",
        "isDialogFragmentShowing",
        "fragment",
        "Landroidx/fragment/app/DialogFragment;",
        "showLargeViewAtPosition",
        "count",
        "position",
        "showMeetingTerminateReason",
        "name",
        "role",
        "terminatedByModerator",
        "messageResId",
        "GUI.Softphone_release"
    }
    k = 0x2
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final DATE_FORMAT_MILLI_SERVICE:Ljava/lang/String; = "yyyy-MM-dd\'T\'HH:mm:ss.SSS\'Z\'"

.field public static final DATE_FORMAT_SERVICE:Ljava/lang/String; = "yyyy-MM-dd\'T\'HH:mm:ss\'Z\'"

.field public static final DATE_FORMAT_USER:Ljava/lang/String; = "MMMM dd, yyyy"

.field public static final DATE_TIME_FORMAT_USER:Ljava/lang/String; = "MMMM dd, yyyy / HH:mm"

.field public static final NUMBER_NEW_LINE_FORMAT:Ljava/lang/String; = "\n\n   "

.field public static final POND_SIGN:C = '#'

.field public static final SPACE_CHAR:C = ' '


# direct methods
.method public static final convertChatMessageToJson(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;)Lcz/acrobits/ali/Json$Dict;
    .locals 3

    const-string v0, "chatMessage"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "displayName"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 112
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v1

    const-string v2, "chatMessage.createdAt.toDate()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateServer(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v1

    const-string v2, "createdAt"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 113
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getId()Ljava/lang/String;

    move-result-object v1

    const-string v2, "chatMessageId"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getContent()Ljava/lang/String;

    move-result-object p0

    const-string v1, "content"

    invoke-virtual {v0, v1, p0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    return-object v0
.end method

.method public static final convertMeetingLockedToJson(Z)Lcz/acrobits/ali/Json$Dict;
    .locals 1

    const-string v0, "meetingLocked"

    .line 119
    invoke-static {v0, p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getJson(Ljava/lang/String;Z)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static final convertModeratorsToJson([Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;)Lcz/acrobits/ali/Json$Array;
    .locals 7

    const-string v0, "moderators"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 96
    new-instance v0, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 97
    new-instance v1, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v1}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 367
    array-length v2, p0

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_0

    aget-object v4, p0, v3

    .line 99
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getId()Ljava/lang/String;

    move-result-object v5

    const-string v6, "id"

    invoke-virtual {v1, v6, v5}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 100
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getDisplayName()Ljava/lang/String;

    move-result-object v4

    const-string v5, "displayName"

    invoke-virtual {v1, v5, v4}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 101
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public static final convertScreenSharingLockedToJson(Z)Lcz/acrobits/ali/Json$Dict;
    .locals 1

    const-string v0, "lockedScreenSharingSession"

    .line 123
    invoke-static {v0, p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getJson(Ljava/lang/String;Z)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static final copyText(Ljava/lang/String;)V
    .locals 2

    const-string v0, "text"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "clipboard"

    .line 52
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type android.content.ClipboardManager"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/content/ClipboardManager;

    .line 53
    check-cast p0, Ljava/lang/CharSequence;

    invoke-static {p0, p0}, Landroid/content/ClipData;->newPlainText(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Landroid/content/ClipData;

    move-result-object p0

    .line 54
    invoke-virtual {v0, p0}, Landroid/content/ClipboardManager;->setPrimaryClip(Landroid/content/ClipData;)V

    return-void
.end method

.method public static final generateAlphaNumericText(Ljava/util/List;I)Ljava/lang/String;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Character;",
            ">;I)",
            "Ljava/lang/String;"
        }
    .end annotation

    const-string v0, "allowedChars"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    new-instance v0, Lkotlin/ranges/IntRange;

    const/4 v1, 0x1

    invoke-direct {v0, v1, p1}, Lkotlin/ranges/IntRange;-><init>(II)V

    check-cast v0, Ljava/lang/Iterable;

    .line 359
    new-instance p1, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 360
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    move-object v1, v0

    check-cast v1, Lkotlin/collections/IntIterator;

    invoke-virtual {v1}, Lkotlin/collections/IntIterator;->nextInt()I

    .line 74
    move-object v1, p0

    check-cast v1, Ljava/util/Collection;

    sget-object v2, Lkotlin/random/Random;->Default:Lkotlin/random/Random$Default;

    check-cast v2, Lkotlin/random/Random;

    invoke-static {v1, v2}, Lkotlin/collections/CollectionsKt;->random(Ljava/util/Collection;Lkotlin/random/Random;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Character;

    invoke-virtual {v1}, Ljava/lang/Character;->charValue()C

    move-result v1

    invoke-static {v1}, Ljava/lang/Character;->valueOf(C)Ljava/lang/Character;

    move-result-object v1

    .line 361
    invoke-interface {p1, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 362
    :cond_0
    check-cast p1, Ljava/util/List;

    .line 359
    move-object v0, p1

    check-cast v0, Ljava/lang/Iterable;

    const-string p0, ""

    .line 74
    move-object v1, p0

    check-cast v1, Ljava/lang/CharSequence;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/16 v7, 0x3e

    const/4 v8, 0x0

    invoke-static/range {v0 .. v8}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final getAggregatedMeetingInfo(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)Ljava/lang/String;
    .locals 15

    const-string v0, "room"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 278
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPhoneNumbers()[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    move-result-object v0

    array-length v0, v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-nez v0, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    xor-int/2addr v0, v2

    const-string v3, ""

    if-eqz v0, :cond_3

    .line 280
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 281
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    .line 282
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPhoneNumbers()[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;

    move-result-object v5

    .line 373
    array-length v6, v5

    move v7, v1

    :goto_1
    if-ge v7, v6, :cond_2

    aget-object v8, v5, v7

    const-string v9, "\n\n   "

    .line 283
    invoke-virtual {v0, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;->getPhoneNumber()Ljava/lang/String;

    move-result-object v10

    invoke-virtual {v0, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v10, 0x20

    invoke-virtual {v0, v10}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v11

    sget v12, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_role_placeholder:I

    new-array v13, v2, [Ljava/lang/Object;

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;->getDescription()Ljava/lang/String;

    move-result-object v14

    aput-object v14, v13, v1

    invoke-virtual {v11, v12, v13}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v11

    invoke-virtual {v0, v11}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 284
    invoke-virtual {v4, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;->getPhoneNumber()Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v4, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v9

    sget v11, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_room_dial_in_url_pattern:I

    new-array v12, v2, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v13

    invoke-static {v13, v14}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v13

    aput-object v13, v12, v1

    invoke-virtual {v9, v11, v12}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v4, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v9, 0x23

    invoke-virtual {v4, v9}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    .line 285
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object v9

    sget-object v11, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->NotRequired:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    if-eq v9, v11, :cond_1

    .line 286
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v9

    sget v11, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_room_dial_in_url_pattern:I

    new-array v12, v2, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPassword()J

    move-result-wide v13

    invoke-static {v13, v14}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v13

    aput-object v13, v12, v1

    invoke-virtual {v9, v11, v12}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v4, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 287
    :cond_1
    invoke-virtual {v4, v10}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v9

    sget v10, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_role_placeholder:I

    new-array v11, v2, [Ljava/lang/Object;

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;->getDescription()Ljava/lang/String;

    move-result-object v8

    aput-object v8, v11, v1

    invoke-virtual {v9, v10, v11}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v4, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v7, v7, 0x1

    goto/16 :goto_1

    .line 290
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_dial_in_numbers_info:I

    new-array v7, v2, [Ljava/lang/Object;

    aput-object v0, v7, v1

    invoke-virtual {v5, v6, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    const-string v5, "getResources().getString\u2026bers_info, dialInNumbers)"

    invoke-static {v0, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 291
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_room_one_click_dial_in_url_info:I

    new-array v7, v2, [Ljava/lang/Object;

    aput-object v4, v7, v1

    invoke-virtual {v5, v6, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    const-string v5, "getResources().getString\u2026n_url_info, oneClickUrls)"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_2

    :cond_3
    move-object v0, v3

    move-object v4, v0

    .line 296
    :goto_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPasswordRequired()Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    move-result-object v5

    sget-object v6, Lcz/acrobits/softphone/chime/data/PasswordRequiredType;->NotRequired:Lcz/acrobits/softphone/chime/data/PasswordRequiredType;

    if-eq v5, v6, :cond_4

    .line 298
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_room_password_info:I

    new-array v7, v2, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPassword()Ljava/lang/String;

    move-result-object v8

    aput-object v8, v7, v1

    invoke-virtual {v5, v6, v7}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    const-string v6, "getResources().getString\u2026word_info, room.password)"

    invoke-static {v5, v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 299
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_room_dial_in_password_info:I

    new-array v8, v2, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPassword()J

    move-result-wide v9

    invoke-static {v9, v10}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v9

    aput-object v9, v8, v1

    invoke-virtual {v6, v7, v8}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v6

    const-string v7, "getResources().getString\u2026.pstnPassword.toString())"

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_3

    :cond_4
    move-object v5, v3

    move-object v6, v5

    .line 303
    :goto_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPin()J

    move-result-wide v7

    const-wide/16 v9, 0x0

    cmp-long v7, v7, v9

    if-lez v7, :cond_5

    .line 305
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v7, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_room_dial_in_pin_info:I

    new-array v8, v2, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPstnPin()J

    move-result-wide v9

    invoke-static {v9, v10}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v9

    aput-object v9, v8, v1

    invoke-virtual {v3, v7, v8}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    const-string v7, "getResources().getString\u2026n_pin_info, room.pstnPin)"

    invoke-static {v3, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 308
    :cond_5
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v7

    sget v8, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_aggregated_meeting_room_info:I

    const/16 v9, 0x8

    new-array v9, v9, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v10

    invoke-static {v10, v11}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v10

    invoke-static {v10}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getFormattedMeetingId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v10

    aput-object v10, v9, v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getName()Ljava/lang/String;

    move-result-object v1

    aput-object v1, v9, v2

    const/4 v1, 0x2

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getInvitationLink()Ljava/lang/String;

    move-result-object p0

    aput-object p0, v9, v1

    const/4 p0, 0x3

    aput-object v5, v9, p0

    const/4 p0, 0x4

    aput-object v0, v9, p0

    const/4 p0, 0x5

    aput-object v3, v9, p0

    const/4 p0, 0x6

    aput-object v6, v9, p0

    const/4 p0, 0x7

    aput-object v4, v9, p0

    invoke-virtual {v7, v8, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "getResources().getString\u2026rdInfo, oneClickUrlsInfo)"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0
.end method

.method public static final getAlphaNumericPassword(I)Ljava/lang/String;
    .locals 4

    .line 69
    new-instance v0, Lkotlin/ranges/CharRange;

    const/16 v1, 0x61

    const/16 v2, 0x7a

    invoke-direct {v0, v1, v2}, Lkotlin/ranges/CharRange;-><init>(CC)V

    check-cast v0, Ljava/lang/Iterable;

    new-instance v1, Lkotlin/ranges/CharRange;

    const/16 v2, 0x30

    const/16 v3, 0x39

    invoke-direct {v1, v2, v3}, Lkotlin/ranges/CharRange;-><init>(CC)V

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->plus(Ljava/lang/Iterable;Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    .line 70
    invoke-static {v0, p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->generateAlphaNumericText(Ljava/util/List;I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic getAlphaNumericPassword$default(IILjava/lang/Object;)Ljava/lang/String;
    .locals 0

    and-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_0

    const/16 p0, 0x8

    .line 66
    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAlphaNumericPassword(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final getAudioDeviceName(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)Ljava/lang/String;
    .locals 1

    const-string v0, "mediaDeviceType"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 349
    sget-object v0, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x3

    if-eq p0, v0, :cond_1

    const/4 v0, 0x4

    if-eq p0, v0, :cond_0

    const-string p0, ""

    goto :goto_0

    .line 354
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_audio_route_earphone:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    const-string v0, "getResources().getString\u2026ing_audio_route_earphone)"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_0

    .line 353
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->speaker:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    const-string v0, "getResources().getString(R.string.speaker)"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_0

    .line 352
    :cond_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->headset:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    const-string v0, "getResources().getString(R.string.headset)"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_0

    .line 351
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v0, Lcz/acrobits/gui/softphone/R$string;->bluetooth:I

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p0

    const-string v0, "getResources().getString(R.string.bluetooth)"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :goto_0
    return-object p0
.end method

.method public static final getColor(ZII)I
    .locals 1

    const/4 v0, 0x1

    if-ne p0, v0, :cond_0

    goto :goto_0

    :cond_0
    if-nez p0, :cond_1

    move p1, p2

    .line 31
    :goto_0
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p0

    return p0

    .line 34
    :cond_1
    new-instance p0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p0
.end method

.method public static final getFormattedMeetingId(Ljava/lang/String;)Ljava/lang/String;
    .locals 6

    const-string v0, "meetingId"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 315
    invoke-static {p0}, Lkotlin/text/StringsKt;->toLongOrNull(Ljava/lang/String;)Ljava/lang/Long;

    move-result-object v0

    .line 316
    move-object v1, p0

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    const/4 v2, 0x0

    if-nez v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    if-nez v1, :cond_5

    if-nez v0, :cond_1

    goto :goto_4

    .line 323
    :cond_1
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    move v1, v2

    .line 324
    :goto_1
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v3

    if-ge v2, v3, :cond_3

    const/16 v3, 0xc

    if-ge v1, v3, :cond_3

    const-string v3, "### ### ####"

    .line 326
    invoke-virtual {v3, v1}, Ljava/lang/String;->charAt(I)C

    move-result v3

    .line 327
    invoke-virtual {p0, v2}, Ljava/lang/String;->charAt(I)C

    move-result v4

    const/16 v5, 0x23

    if-ne v3, v5, :cond_2

    .line 331
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v2, v2, 0x1

    goto :goto_2

    .line 335
    :cond_2
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    :goto_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    .line 340
    :cond_3
    :goto_3
    invoke-virtual {p0}, Ljava/lang/String;->length()I

    move-result v1

    if-ge v2, v1, :cond_4

    add-int/lit8 v1, v2, 0x1

    .line 341
    invoke-virtual {p0, v2}, Ljava/lang/String;->charAt(I)C

    move-result v2

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    move v2, v1

    goto :goto_3

    .line 342
    :cond_4
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    const-string v0, "formattedId.toString()"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :cond_5
    :goto_4
    return-object p0
.end method

.method public static final getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;)Lcz/acrobits/ali/Json$Dict;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/utils/MessageType;",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/ali/Json$Dict;"
        }
    .end annotation

    const-string v0, "messageType"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "senderUserId"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "receivers"

    invoke-static {p2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 157
    new-instance v2, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v2}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const/4 v3, 0x0

    const/4 v4, 0x1

    const/4 v5, 0x0

    .line 158
    invoke-static {v3, v4, v5}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getMessageId$default(IILjava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "messageId"

    invoke-virtual {v2, v4, v3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/utils/MessageType;->getType()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v2, v0, p0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const-string p0, "senderAccountId"

    .line 160
    invoke-virtual {v2, p0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 161
    new-instance p0, Lcz/acrobits/ali/Json$Array;

    invoke-direct {p0}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 162
    check-cast p2, Ljava/lang/Iterable;

    .line 370
    invoke-interface {p2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/String;

    .line 162
    invoke-virtual {p0, p2}, Lcz/acrobits/ali/Json$Array;->add(Ljava/lang/String;)Z

    goto :goto_0

    .line 163
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result p1

    if-lez p1, :cond_1

    .line 164
    invoke-virtual {v2, v1, p0}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;

    :cond_1
    return-object v2
.end method

.method public static final getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/utils/MessageType;",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/ali/Json$Dict;",
            ")",
            "Ljava/lang/String;"
        }
    .end annotation

    const-string v0, "messageType"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "senderUserId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "receivers"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 139
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    if-eqz p3, :cond_0

    const-string p1, "body"

    .line 140
    invoke-virtual {p0, p1, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Lcz/acrobits/ali/Json;

    :cond_0
    const/4 p1, 0x0

    .line 141
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->toString(Z)Ljava/lang/String;

    move-result-object p0

    const-string p1, "message.toString(false)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0
.end method

.method public static synthetic getInternalMessage$default(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Dict;ILjava/lang/Object;)Ljava/lang/String;
    .locals 0

    and-int/lit8 p4, p4, 0x8

    if-eqz p4, :cond_0

    const/4 p3, 0x0

    .line 136
    :cond_0
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final getInternalPermissionChangedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Array;)Ljava/lang/String;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/utils/MessageType;",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/ali/Json$Array;",
            ")",
            "Ljava/lang/String;"
        }
    .end annotation

    const-string v0, "messageType"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "senderUserId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "receivers"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 148
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    if-eqz p3, :cond_0

    const-string p1, "moderators"

    .line 149
    invoke-virtual {p0, p1, p3}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json$Array;)Lcz/acrobits/ali/Json;

    :cond_0
    const/4 p1, 0x0

    .line 150
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->toString(Z)Ljava/lang/String;

    move-result-object p0

    const-string p1, "message.toString(false)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0
.end method

.method public static synthetic getInternalPermissionChangedMessage$default(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Array;ILjava/lang/Object;)Ljava/lang/String;
    .locals 0

    and-int/lit8 p4, p4, 0x8

    if-eqz p4, :cond_0

    const/4 p3, 0x0

    .line 145
    :cond_0
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getInternalPermissionChangedMessage(Lcz/acrobits/softphone/chime/utils/MessageType;Ljava/lang/String;Ljava/util/List;Lcz/acrobits/ali/Json$Array;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final getJson(Ljava/lang/String;Z)Lcz/acrobits/ali/Json$Dict;
    .locals 1

    const-string v0, "key"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 130
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 131
    invoke-virtual {v0, p0, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    return-object v0
.end method

.method public static final getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;
    .locals 2

    const-string v0, "context"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 46
    new-instance v0, Landroidx/recyclerview/widget/LinearLayoutManager;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;IZ)V

    return-object v0
.end method

.method public static final getMeetingEventDescription(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)Ljava/lang/String;
    .locals 6
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "data"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 262
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->isValid()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 265
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getUserDescription()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-lez v0, :cond_0

    move v0, v2

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    if-ne v0, v2, :cond_1

    .line 267
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_calendar_event_description_pattern:I

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getUserDescription()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v4, v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getRoom()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object p0

    invoke-static {p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAggregatedMeetingInfo(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v4, v2

    invoke-virtual {v0, v3, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "getResources().getString\u2026MeetingInfo(data.room!!))"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    if-nez v0, :cond_2

    .line 268
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getRoom()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object p0

    invoke-static {p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getAggregatedMeetingInfo(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)Ljava/lang/String;

    move-result-object p0

    :goto_1
    return-object p0

    :cond_2
    new-instance p0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p0

    .line 263
    :cond_3
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string v0, "Can\'t generate description as provided uncompleted data."

    invoke-direct {p0, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static final getMessageId(I)Ljava/lang/String;
    .locals 4

    .line 61
    new-instance v0, Lkotlin/ranges/CharRange;

    const/16 v1, 0x41

    const/16 v2, 0x5a

    invoke-direct {v0, v1, v2}, Lkotlin/ranges/CharRange;-><init>(CC)V

    check-cast v0, Ljava/lang/Iterable;

    new-instance v1, Lkotlin/ranges/CharRange;

    const/16 v2, 0x61

    const/16 v3, 0x7a

    invoke-direct {v1, v2, v3}, Lkotlin/ranges/CharRange;-><init>(CC)V

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->plus(Ljava/lang/Iterable;Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    new-instance v1, Lkotlin/ranges/CharRange;

    const/16 v2, 0x30

    const/16 v3, 0x39

    invoke-direct {v1, v2, v3}, Lkotlin/ranges/CharRange;-><init>(CC)V

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->plus(Ljava/util/Collection;Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    .line 62
    invoke-static {v0, p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->generateAlphaNumericText(Ljava/util/List;I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic getMessageId$default(IILjava/lang/Object;)Ljava/lang/String;
    .locals 0

    and-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_0

    const/16 p0, 0x17

    .line 58
    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getMessageId(I)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final getModeratorsFromJson(Lcz/acrobits/ali/Json$Array;)[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;
    .locals 5

    const-string v0, "moderators"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 81
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 82
    check-cast p0, Ljava/lang/Iterable;

    .line 363
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/ali/Json;

    .line 83
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v2, "id"

    .line 84
    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v2, Lcz/acrobits/ali/Json;

    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v3, "displayName"

    .line 85
    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v1, Lcz/acrobits/ali/Json;

    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 86
    new-instance v3, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    invoke-static {}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->getCloudUserName()Ljava/lang/String;

    move-result-object v4

    if-nez v4, :cond_0

    const-string v4, ""

    :cond_0
    invoke-direct {v3, v2, v1, v4}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    invoke-interface {v0, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 89
    :cond_1
    check-cast v0, Ljava/util/Collection;

    const/4 p0, 0x0

    new-array p0, p0, [Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    .line 366
    invoke-interface {v0, p0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p0

    check-cast p0, [Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    return-object p0
.end method

.method public static final getParsedDate(Ljava/lang/String;)Ljava/util/Date;
    .locals 1

    const-string v0, "stringDate"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 173
    move-object v0, p0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 174
    new-instance p0, Ljava/util/Date;

    invoke-direct {p0}, Ljava/util/Date;-><init>()V

    return-object p0

    :cond_1
    :try_start_0
    const-string v0, "yyyy-MM-dd\'T\'HH:mm:ss\'Z\'"

    .line 178
    invoke-static {p0, v0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getParsedDateServer(Ljava/lang/String;Ljava/lang/String;)Ljava/util/Date;

    move-result-object p0
    :try_end_0
    .catch Ljava/text/ParseException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    const-string v0, "yyyy-MM-dd\'T\'HH:mm:ss.SSS\'Z\'"

    .line 182
    invoke-static {p0, v0}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getParsedDateServer(Ljava/lang/String;Ljava/lang/String;)Ljava/util/Date;

    move-result-object p0

    :goto_1
    return-object p0
.end method

.method public static final getParsedDateClient(Ljava/lang/String;Ljava/lang/String;)Ljava/util/Date;
    .locals 2

    const-string v0, "stringDate"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pattern"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 199
    new-instance v0, Ljava/text/SimpleDateFormat;

    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v1

    invoke-direct {v0, p1, v1}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    invoke-virtual {v0, p0}, Ljava/text/SimpleDateFormat;->parse(Ljava/lang/String;)Ljava/util/Date;

    move-result-object p0

    invoke-static {p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    return-object p0
.end method

.method public static final getParsedDateServer(Ljava/lang/String;Ljava/lang/String;)Ljava/util/Date;
    .locals 2

    const-string v0, "stringDate"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pattern"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 190
    new-instance v0, Ljava/text/SimpleDateFormat;

    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v1

    invoke-direct {v0, p1, v1}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    const-string p1, "GMT"

    .line 191
    invoke-static {p1}, Lj$/util/DesugarTimeZone;->getTimeZone(Ljava/lang/String;)Ljava/util/TimeZone;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/text/SimpleDateFormat;->setTimeZone(Ljava/util/TimeZone;)V

    .line 192
    invoke-virtual {v0, p0}, Ljava/text/SimpleDateFormat;->parse(Ljava/lang/String;)Ljava/util/Date;

    move-result-object p0

    invoke-static {p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    return-object p0
.end method

.method public static final getStringDateClient(Ljava/util/Date;Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const-string v0, "date"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pattern"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 206
    new-instance v0, Ljava/text/SimpleDateFormat;

    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v1

    invoke-direct {v0, p1, v1}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    invoke-virtual {v0, p0}, Ljava/text/SimpleDateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p0

    const-string p1, "SimpleDateFormat(pattern\u2026etDefault()).format(date)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0
.end method

.method public static final getStringDateServer(Ljava/util/Date;)Ljava/lang/String;
    .locals 3

    const-string v0, "date"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 213
    new-instance v0, Ljava/text/SimpleDateFormat;

    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v1

    const-string v2, "yyyy-MM-dd\'T\'HH:mm:ss\'Z\'"

    invoke-direct {v0, v2, v1}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    const-string v1, "GMT"

    .line 214
    invoke-static {v1}, Lj$/util/DesugarTimeZone;->getTimeZone(Ljava/lang/String;)Ljava/util/TimeZone;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/text/SimpleDateFormat;->setTimeZone(Ljava/util/TimeZone;)V

    .line 215
    invoke-virtual {v0, p0}, Ljava/text/SimpleDateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p0

    const-string v0, "serverFormat.format(date)"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p0
.end method

.method public static final hideSoftKeyboard(Landroid/app/Activity;)V
    .locals 3

    const/4 v0, 0x0

    if-eqz p0, :cond_0

    .line 232
    invoke-virtual {p0}, Landroid/app/Activity;->getCurrentFocus()Landroid/view/View;

    move-result-object v1

    goto :goto_0

    :cond_0
    move-object v1, v0

    :goto_0
    if-nez v1, :cond_1

    return-void

    :cond_1
    const-string v1, "input_method"

    .line 235
    invoke-virtual {p0, v1}, Landroid/app/Activity;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    const-string v2, "null cannot be cast to non-null type android.view.inputmethod.InputMethodManager"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Landroid/view/inputmethod/InputMethodManager;

    .line 236
    invoke-virtual {p0}, Landroid/app/Activity;->getCurrentFocus()Landroid/view/View;

    move-result-object p0

    if-eqz p0, :cond_2

    invoke-virtual {p0}, Landroid/view/View;->getWindowToken()Landroid/os/IBinder;

    move-result-object v0

    :cond_2
    const/4 p0, 0x0

    invoke-virtual {v1, v0, p0}, Landroid/view/inputmethod/InputMethodManager;->hideSoftInputFromWindow(Landroid/os/IBinder;I)Z

    return-void
.end method

.method public static final isDialogFragmentShowing(Landroidx/fragment/app/DialogFragment;)Z
    .locals 2

    const/4 v0, 0x0

    if-eqz p0, :cond_0

    .line 222
    invoke-virtual {p0}, Landroidx/fragment/app/DialogFragment;->getDialog()Landroid/app/Dialog;

    move-result-object v1

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Landroid/app/Dialog;->isShowing()Z

    move-result v1

    goto :goto_0

    :cond_0
    move v1, v0

    :goto_0
    if-eqz p0, :cond_1

    .line 223
    invoke-virtual {p0}, Landroidx/fragment/app/DialogFragment;->isRemoving()Z

    move-result p0

    goto :goto_1

    :cond_1
    move p0, v0

    :goto_1
    if-eqz v1, :cond_2

    if-nez p0, :cond_2

    const/4 v0, 0x1

    :cond_2
    return v0
.end method

.method public static final showLargeViewAtPosition(II)Z
    .locals 1

    .line 41
    rem-int/lit8 p0, p0, 0x2

    const/4 v0, 0x1

    if-ne p0, v0, :cond_0

    if-nez p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static final showMeetingTerminateReason(Ljava/lang/String;Ljava/lang/String;ZI)V
    .locals 5

    if-eqz p0, :cond_2

    if-eqz p1, :cond_2

    const/4 p3, 0x1

    if-ne p2, p3, :cond_0

    .line 247
    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_moderator_terminated:I

    goto :goto_0

    :cond_0
    if-nez p2, :cond_1

    .line 248
    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_moderator_dropped_attendee:I

    .line 250
    :goto_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p0, v1, v2

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_role_placeholder:I

    new-array v4, p3, [Ljava/lang/Object;

    aput-object p1, v4, v2

    invoke-virtual {p0, v3, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    aput-object p0, v1, p3

    invoke-virtual {v0, p2, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    const-string p1, "getResources().getString\u2026_role_placeholder, role))"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 251
    invoke-static {p0}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    .line 248
    :cond_1
    new-instance p0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p0

    :cond_2
    if-lez p3, :cond_3

    .line 254
    invoke-static {p3}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :cond_3
    :goto_1
    return-void
.end method

.method public static synthetic showMeetingTerminateReason$default(Ljava/lang/String;Ljava/lang/String;ZIILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p4, p4, 0x8

    if-eqz p4, :cond_0

    const/4 p3, -0x1

    .line 240
    :cond_0
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->showMeetingTerminateReason(Ljava/lang/String;Ljava/lang/String;ZI)V

    return-void
.end method
