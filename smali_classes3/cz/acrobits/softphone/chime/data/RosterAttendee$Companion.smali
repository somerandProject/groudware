.class public final Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;
.super Ljava/lang/Object;
.source "RosterAttendee.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/data/RosterAttendee;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u001e\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\rJ\u000e\u0010\u000e\u001a\u00020\u00042\u0006\u0010\u000f\u001a\u00020\u0004J\u000e\u0010\u0010\u001a\u00020\u00042\u0006\u0010\u0011\u001a\u00020\u0004J\u0018\u0010\u0012\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\rH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;",
        "",
        "()V",
        "CONTENT_DELIMITER",
        "",
        "CONTENT_NAME_SUFFIX",
        "USERID_DELIMITER",
        "create",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "displayName",
        "isSelf",
        "",
        "info",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "getAttendeeId",
        "attendeeId",
        "getUserIdFromExternalUserId",
        "externalUserId",
        "parseAttendeeName",
        "attendeeInfo",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 24
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;-><init>()V

    return-void
.end method

.method private final parseAttendeeName(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)Ljava/lang/String;
    .locals 5

    .line 57
    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v0

    const-string v1, "#content"

    const/4 v2, 0x0

    const/4 v3, 0x2

    const/4 v4, 0x0

    invoke-static {v0, v1, v2, v3, v4}, Lkotlin/text/StringsKt;->endsWith$default(Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 59
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " <<Content>>"

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    goto :goto_1

    .line 63
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/chime/role/UserRole;->Companion:Lcz/acrobits/softphone/chime/role/UserRole$Companion;

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getExternalUserId()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/chime/role/UserRole$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object p2

    sget-object v0, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/role/UserRole;->ordinal()I

    move-result p2

    aget p2, v0, p2

    const/4 v0, 0x1

    if-eq p2, v0, :cond_1

    if-eq p2, v3, :cond_1

    const/4 v1, 0x3

    if-eq p2, v1, :cond_1

    const/4 v1, 0x4

    if-eq p2, v1, :cond_1

    goto :goto_0

    .line 66
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_pstn_attendee_name:I

    new-array v0, v0, [Ljava/lang/Object;

    aput-object p1, v0, v2

    invoke-virtual {p2, v1, v0}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    const-string p2, "{\n                    wh\u2026      }\n                }"

    .line 62
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :goto_1
    return-object p1
.end method


# virtual methods
.method public final create(Ljava/lang/String;ZLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 18

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    move-object/from16 v2, p3

    const-string v3, "displayName"

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v3, "info"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    new-instance v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 32
    invoke-virtual/range {p3 .. p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v0, v4}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getAttendeeId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    .line 33
    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->parseAttendeeName(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)Ljava/lang/String;

    move-result-object v6

    .line 34
    invoke-virtual/range {p3 .. p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getExternalUserId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getUserIdFromExternalUserId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    .line 35
    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->Companion:Lcz/acrobits/softphone/chime/role/UserRole$Companion;

    invoke-virtual/range {p3 .. p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;->getExternalUserId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/role/UserRole$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v8

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x6f0

    const/16 v17, 0x0

    move-object v4, v3

    move/from16 v13, p2

    .line 31
    invoke-direct/range {v4 .. v17}, Lcz/acrobits/softphone/chime/data/RosterAttendee;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-object v3
.end method

.method public final getAttendeeId(Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "#content"

    const/4 v1, 0x0

    const/4 v2, 0x2

    const/4 v3, 0x0

    .line 47
    invoke-static {p1, v0, v1, v2, v3}, Lkotlin/text/StringsKt;->endsWith$default(Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 48
    invoke-static {p1, v0, v3, v2, v3}, Lkotlin/text/StringsKt;->substringBefore$default(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    :cond_0
    return-object p1
.end method

.method public final getUserIdFromExternalUserId(Ljava/lang/String;)Ljava/lang/String;
    .locals 3

    const-string v0, "externalUserId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "-"

    const/4 v1, 0x0

    const/4 v2, 0x2

    .line 40
    invoke-static {p1, v0, v1, v2, v1}, Lkotlin/text/StringsKt;->substringBefore$default(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method
