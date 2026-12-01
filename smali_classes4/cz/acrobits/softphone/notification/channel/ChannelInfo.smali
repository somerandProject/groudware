.class public final Lcz/acrobits/softphone/notification/channel/ChannelInfo;
.super Ljava/lang/Object;
.source "ChannelInfo.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/channel/ChannelInfo$Importance;,
        Lcz/acrobits/softphone/notification/channel/ChannelInfo$Visibility;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008$\n\u0002\u0010\u000e\n\u0002\u0008\u0007\u0008\u0087\u0008\u0018\u00002\u00020\u0001:\u000278BU\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0008\u0003\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u0012\u0008\u0008\u0002\u0010\n\u001a\u00020\t\u0012\u0008\u0008\u0002\u0010\u000b\u001a\u00020\t\u0012\n\u0008\u0002\u0010\u000c\u001a\u0004\u0018\u00010\r\u00a2\u0006\u0002\u0010\u000eJ\t\u0010(\u001a\u00020\u0003H\u00c6\u0003J\t\u0010)\u001a\u00020\u0005H\u00c6\u0003J\t\u0010*\u001a\u00020\u0005H\u00c6\u0003J\t\u0010+\u001a\u00020\u0005H\u00c6\u0003J\t\u0010,\u001a\u00020\tH\u00c6\u0003J\t\u0010-\u001a\u00020\tH\u00c6\u0003J\t\u0010.\u001a\u00020\tH\u00c6\u0003J\u000b\u0010/\u001a\u0004\u0018\u00010\rH\u00c6\u0003J[\u00100\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0003\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t2\u0008\u0008\u0002\u0010\n\u001a\u00020\t2\u0008\u0008\u0002\u0010\u000b\u001a\u00020\t2\n\u0008\u0002\u0010\u000c\u001a\u0004\u0018\u00010\rH\u00c6\u0001J\u0006\u00101\u001a\u000202J\u0013\u00103\u001a\u00020\t2\u0008\u00104\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u00105\u001a\u00020\u0005H\u00d6\u0001J\t\u00106\u001a\u000202H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R \u0010\u0006\u001a\u00020\u0005X\u0086\u000e\u00a2\u0006\u0014\n\u0000\u0012\u0004\u0008\u0011\u0010\u0012\u001a\u0004\u0008\u0013\u0010\u0014\"\u0004\u0008\u0015\u0010\u0016R \u0010\u0007\u001a\u00020\u0005X\u0086\u000e\u00a2\u0006\u0014\n\u0000\u0012\u0004\u0008\u0017\u0010\u0012\u001a\u0004\u0008\u0018\u0010\u0014\"\u0004\u0008\u0019\u0010\u0016R\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001a\u0010\u0014\"\u0004\u0008\u001b\u0010\u0016R\u001a\u0010\u000b\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001c\u0010\u001d\"\u0004\u0008\u001e\u0010\u001fR\u001c\u0010\u000c\u001a\u0004\u0018\u00010\rX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008 \u0010!\"\u0004\u0008\"\u0010#R\u001a\u0010\u0008\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008$\u0010\u001d\"\u0004\u0008%\u0010\u001fR\u001a\u0010\n\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008&\u0010\u001d\"\u0004\u0008\'\u0010\u001f\u00a8\u00069"
    }
    d2 = {
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
        "",
        "channelIntent",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "nameResId",
        "",
        "importance",
        "lockScreenVisibility",
        "useLights",
        "",
        "useVibration",
        "showBadge",
        "sound",
        "Landroid/net/Uri;",
        "(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)V",
        "getChannelIntent",
        "()Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "getImportance$annotations",
        "()V",
        "getImportance",
        "()I",
        "setImportance",
        "(I)V",
        "getLockScreenVisibility$annotations",
        "getLockScreenVisibility",
        "setLockScreenVisibility",
        "getNameResId",
        "setNameResId",
        "getShowBadge",
        "()Z",
        "setShowBadge",
        "(Z)V",
        "getSound",
        "()Landroid/net/Uri;",
        "setSound",
        "(Landroid/net/Uri;)V",
        "getUseLights",
        "setUseLights",
        "getUseVibration",
        "setUseVibration",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "component6",
        "component7",
        "component8",
        "copy",
        "describeContents",
        "",
        "equals",
        "other",
        "hashCode",
        "toString",
        "Importance",
        "Visibility",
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


# instance fields
.field private final channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

.field private importance:I

.field private lockScreenVisibility:I

.field private nameResId:I

.field private showBadge:Z

.field private sound:Landroid/net/Uri;

.field private useLights:Z

.field private useVibration:Z


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)V
    .locals 1

    const-string v0, "channelIntent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    .line 15
    iput p2, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    .line 16
    iput p3, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    .line 17
    iput p4, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    .line 18
    iput-boolean p5, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    .line 19
    iput-boolean p6, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    .line 20
    iput-boolean p7, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    .line 21
    iput-object p8, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    return-void
.end method

.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 8

    move/from16 v0, p9

    and-int/lit8 v1, v0, 0x2

    if-eqz v1, :cond_0

    const/4 v1, -0x1

    goto :goto_0

    :cond_0
    move v1, p2

    :goto_0
    and-int/lit8 v2, v0, 0x4

    if-eqz v2, :cond_1

    const/4 v2, 0x3

    goto :goto_1

    :cond_1
    move v2, p3

    :goto_1
    and-int/lit8 v3, v0, 0x8

    if-eqz v3, :cond_2

    const/4 v3, 0x1

    goto :goto_2

    :cond_2
    move v3, p4

    :goto_2
    and-int/lit8 v4, v0, 0x10

    const/4 v5, 0x0

    if-eqz v4, :cond_3

    move v4, v5

    goto :goto_3

    :cond_3
    move v4, p5

    :goto_3
    and-int/lit8 v6, v0, 0x20

    if-eqz v6, :cond_4

    move v6, v5

    goto :goto_4

    :cond_4
    move v6, p6

    :goto_4
    and-int/lit8 v7, v0, 0x40

    if-eqz v7, :cond_5

    goto :goto_5

    :cond_5
    move v5, p7

    :goto_5
    and-int/lit16 v0, v0, 0x80

    if-eqz v0, :cond_6

    const/4 v0, 0x0

    goto :goto_6

    :cond_6
    move-object/from16 v0, p8

    :goto_6
    move-object p2, p0

    move-object p3, p1

    move p4, v1

    move p5, v2

    move p6, v3

    move p7, v4

    move/from16 p8, v6

    move/from16 p9, v5

    move-object/from16 p10, v0

    .line 13
    invoke-direct/range {p2 .. p10}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/notification/channel/ChannelInfo;Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;ILjava/lang/Object;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 9

    move-object v0, p0

    move/from16 v1, p9

    and-int/lit8 v2, v1, 0x1

    if-eqz v2, :cond_0

    iget-object v2, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    goto :goto_0

    :cond_0
    move-object v2, p1

    :goto_0
    and-int/lit8 v3, v1, 0x2

    if-eqz v3, :cond_1

    iget v3, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    goto :goto_1

    :cond_1
    move v3, p2

    :goto_1
    and-int/lit8 v4, v1, 0x4

    if-eqz v4, :cond_2

    iget v4, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    goto :goto_2

    :cond_2
    move v4, p3

    :goto_2
    and-int/lit8 v5, v1, 0x8

    if-eqz v5, :cond_3

    iget v5, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    goto :goto_3

    :cond_3
    move v5, p4

    :goto_3
    and-int/lit8 v6, v1, 0x10

    if-eqz v6, :cond_4

    iget-boolean v6, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    goto :goto_4

    :cond_4
    move v6, p5

    :goto_4
    and-int/lit8 v7, v1, 0x20

    if-eqz v7, :cond_5

    iget-boolean v7, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    goto :goto_5

    :cond_5
    move v7, p6

    :goto_5
    and-int/lit8 v8, v1, 0x40

    if-eqz v8, :cond_6

    iget-boolean v8, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    goto :goto_6

    :cond_6
    move/from16 v8, p7

    :goto_6
    and-int/lit16 v1, v1, 0x80

    if-eqz v1, :cond_7

    iget-object v1, v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    goto :goto_7

    :cond_7
    move-object/from16 v1, p8

    :goto_7
    move-object p1, v2

    move p2, v3

    move p3, v4

    move p4, v5

    move p5, v6

    move p6, v7

    move/from16 p7, v8

    move-object/from16 p8, v1

    invoke-virtual/range {p0 .. p8}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->copy(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v0

    return-object v0
.end method

.method public static synthetic getImportance$annotations()V
    .locals 0

    return-void
.end method

.method public static synthetic getLockScreenVisibility$annotations()V
    .locals 0

    return-void
.end method


# virtual methods
.method public final component1()Lcz/acrobits/softphone/notification/channel/ChannelIntent;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    return-object v0
.end method

.method public final component2()I
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    return v0
.end method

.method public final component3()I
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    return v0
.end method

.method public final component4()I
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    return v0
.end method

.method public final component5()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    return v0
.end method

.method public final component6()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    return v0
.end method

.method public final component7()Z
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    return v0
.end method

.method public final component8()Landroid/net/Uri;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    return-object v0
.end method

.method public final copy(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 10

    const-string v0, "channelIntent"

    move-object v2, p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-object v1, v0

    move v3, p2

    move v4, p3

    move v5, p4

    move v6, p5

    move/from16 v7, p6

    move/from16 v8, p7

    move-object/from16 v9, p8

    invoke-direct/range {v1 .. v9}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;-><init>(Lcz/acrobits/softphone/notification/channel/ChannelIntent;IIIZZZLandroid/net/Uri;)V

    return-object v0
.end method

.method public final describeContents()Ljava/lang/String;
    .locals 9

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v0

    .line 46
    iget-object v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    invoke-interface {v1}, Lcz/acrobits/softphone/notification/channel/ChannelIntent;->getName()Ljava/lang/String;

    move-result-object v1

    .line 47
    iget v2, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    .line 48
    iget v3, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    .line 49
    iget-object v4, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    .line 50
    iget-boolean v5, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    .line 51
    iget-boolean v6, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    .line 52
    iget-boolean v7, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    new-instance v8, Ljava/lang/StringBuilder;

    invoke-direct {v8}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v5}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v6}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v7}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iget-object v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    iget v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    if-eq v1, v3, :cond_3

    return v2

    :cond_3
    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    iget v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    if-eq v1, v3, :cond_4

    return v2

    :cond_4
    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    iget v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    if-eq v1, v3, :cond_5

    return v2

    :cond_5
    iget-boolean v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    if-eq v1, v3, :cond_6

    return v2

    :cond_6
    iget-boolean v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    if-eq v1, v3, :cond_7

    return v2

    :cond_7
    iget-boolean v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    iget-boolean v3, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    if-eq v1, v3, :cond_8

    return v2

    :cond_8
    iget-object v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    iget-object p1, p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_9

    return v2

    :cond_9
    return v0
.end method

.method public final getChannelIntent()Lcz/acrobits/softphone/notification/channel/ChannelIntent;
    .locals 1

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    return-object v0
.end method

.method public final getImportance()I
    .locals 1

    .line 16
    iget v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    return v0
.end method

.method public final getLockScreenVisibility()I
    .locals 1

    .line 17
    iget v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    return v0
.end method

.method public final getNameResId()I
    .locals 1

    .line 15
    iget v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    return v0
.end method

.method public final getShowBadge()Z
    .locals 1

    .line 20
    iget-boolean v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    return v0
.end method

.method public final getSound()Landroid/net/Uri;
    .locals 1

    .line 21
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    return-object v0
.end method

.method public final getUseLights()Z
    .locals 1

    .line 18
    iget-boolean v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    return v0
.end method

.method public final getUseVibration()Z
    .locals 1

    .line 19
    iget-boolean v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    return v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    const/4 v2, 0x1

    if-eqz v1, :cond_0

    move v1, v2

    :cond_0
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    if-eqz v1, :cond_1

    move v1, v2

    :cond_1
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    if-eqz v1, :cond_2

    goto :goto_0

    :cond_2
    move v2, v1

    :goto_0
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    if-nez v1, :cond_3

    const/4 v1, 0x0

    goto :goto_1

    :cond_3
    invoke-virtual {v1}, Landroid/net/Uri;->hashCode()I

    move-result v1

    :goto_1
    add-int/2addr v0, v1

    return v0
.end method

.method public final setImportance(I)V
    .locals 0

    .line 16
    iput p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    return-void
.end method

.method public final setLockScreenVisibility(I)V
    .locals 0

    .line 17
    iput p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    return-void
.end method

.method public final setNameResId(I)V
    .locals 0

    .line 15
    iput p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    return-void
.end method

.method public final setShowBadge(Z)V
    .locals 0

    .line 20
    iput-boolean p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    return-void
.end method

.method public final setSound(Landroid/net/Uri;)V
    .locals 0

    .line 21
    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    return-void
.end method

.method public final setUseLights(Z)V
    .locals 0

    .line 18
    iput-boolean p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    return-void
.end method

.method public final setUseVibration(Z)V
    .locals 0

    .line 19
    iput-boolean p1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 10

    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->channelIntent:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iget v1, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->nameResId:I

    iget v2, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->importance:I

    iget v3, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->lockScreenVisibility:I

    iget-boolean v4, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useLights:Z

    iget-boolean v5, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->useVibration:Z

    iget-boolean v6, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->showBadge:Z

    iget-object v7, p0, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->sound:Landroid/net/Uri;

    new-instance v8, Ljava/lang/StringBuilder;

    invoke-direct {v8}, Ljava/lang/StringBuilder;-><init>()V

    const-string v9, "ChannelInfo(channelIntent="

    invoke-virtual {v8, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", nameResId="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", importance="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", lockScreenVisibility="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", useLights="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v4}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", useVibration="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v5}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", showBadge="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v6}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v0, ", sound="

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v8, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
