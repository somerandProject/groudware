.class public final Lcz/acrobits/softphone/history/data/CallLogInfo;
.super Ljava/lang/Object;
.source "CallLogInfo.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0010\u000b\n\u0002\u0008\u0012\u0018\u00002\u00020\u0001Be\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\u0008\u0012\n\u0008\u0002\u0010\n\u001a\u0004\u0018\u00010\u0003\u0012\u0008\u0008\u0002\u0010\u000b\u001a\u00020\u0008\u0012\u0008\u0008\u0002\u0010\u000c\u001a\u00020\r\u0012\n\u0008\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u0003\u0012\n\u0008\u0002\u0010\u000f\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u0013\u0010\u000f\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014R\u0011\u0010\u000b\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0015\u0010\u0012R\u0011\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0016\u0010\u0017R\u0013\u0010\n\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0018\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0019\u0010\u0014R\u0011\u0010\t\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001a\u0010\u0012R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001b\u0010\u001cR\u0013\u0010\u000e\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001d\u0010\u0014R\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u001e\u0010\u0014\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/data/CallLogInfo;",
        "",
        "name",
        "",
        "time",
        "Lcz/acrobits/libsoftphone/event/Timestamp;",
        "uri",
        "direction",
        "",
        "result",
        "label",
        "groupSize",
        "hasRecording",
        "",
        "transferredLabel",
        "forwardedLabel",
        "(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;IILjava/lang/String;IZLjava/lang/String;Ljava/lang/String;)V",
        "getDirection",
        "()I",
        "getForwardedLabel",
        "()Ljava/lang/String;",
        "getGroupSize",
        "getHasRecording",
        "()Z",
        "getLabel",
        "getName",
        "getResult",
        "getTime",
        "()Lcz/acrobits/libsoftphone/event/Timestamp;",
        "getTransferredLabel",
        "getUri",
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
.field private final direction:I

.field private final forwardedLabel:Ljava/lang/String;

.field private final groupSize:I

.field private final hasRecording:Z

.field private final label:Ljava/lang/String;

.field private final name:Ljava/lang/String;

.field private final result:I

.field private final time:Lcz/acrobits/libsoftphone/event/Timestamp;

.field private final transferredLabel:Ljava/lang/String;

.field private final uri:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;IILjava/lang/String;IZLjava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "time"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "uri"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->name:Ljava/lang/String;

    .line 9
    iput-object p2, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->time:Lcz/acrobits/libsoftphone/event/Timestamp;

    .line 10
    iput-object p3, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->uri:Ljava/lang/String;

    .line 11
    iput p4, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->direction:I

    .line 12
    iput p5, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->result:I

    .line 13
    iput-object p6, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->label:Ljava/lang/String;

    .line 14
    iput p7, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->groupSize:I

    .line 15
    iput-boolean p8, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->hasRecording:Z

    .line 16
    iput-object p9, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->transferredLabel:Ljava/lang/String;

    .line 17
    iput-object p10, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->forwardedLabel:Ljava/lang/String;

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;IILjava/lang/String;IZLjava/lang/String;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 14

    move/from16 v0, p11

    and-int/lit8 v1, v0, 0x20

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    move-object v9, v2

    goto :goto_0

    :cond_0
    move-object/from16 v9, p6

    :goto_0
    and-int/lit8 v1, v0, 0x40

    if-eqz v1, :cond_1

    const/4 v1, 0x1

    move v10, v1

    goto :goto_1

    :cond_1
    move/from16 v10, p7

    :goto_1
    and-int/lit16 v1, v0, 0x80

    if-eqz v1, :cond_2

    const/4 v1, 0x0

    move v11, v1

    goto :goto_2

    :cond_2
    move/from16 v11, p8

    :goto_2
    and-int/lit16 v1, v0, 0x100

    if-eqz v1, :cond_3

    move-object v12, v2

    goto :goto_3

    :cond_3
    move-object/from16 v12, p9

    :goto_3
    and-int/lit16 v0, v0, 0x200

    if-eqz v0, :cond_4

    move-object v13, v2

    goto :goto_4

    :cond_4
    move-object/from16 v13, p10

    :goto_4
    move-object v3, p0

    move-object v4, p1

    move-object/from16 v5, p2

    move-object/from16 v6, p3

    move/from16 v7, p4

    move/from16 v8, p5

    .line 7
    invoke-direct/range {v3 .. v13}, Lcz/acrobits/softphone/history/data/CallLogInfo;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;IILjava/lang/String;IZLjava/lang/String;Ljava/lang/String;)V

    return-void
.end method


# virtual methods
.method public final getDirection()I
    .locals 1

    .line 11
    iget v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->direction:I

    return v0
.end method

.method public final getForwardedLabel()Ljava/lang/String;
    .locals 1

    .line 17
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->forwardedLabel:Ljava/lang/String;

    return-object v0
.end method

.method public final getGroupSize()I
    .locals 1

    .line 14
    iget v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->groupSize:I

    return v0
.end method

.method public final getHasRecording()Z
    .locals 1

    .line 15
    iget-boolean v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->hasRecording:Z

    return v0
.end method

.method public final getLabel()Ljava/lang/String;
    .locals 1

    .line 13
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->label:Ljava/lang/String;

    return-object v0
.end method

.method public final getName()Ljava/lang/String;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->name:Ljava/lang/String;

    return-object v0
.end method

.method public final getResult()I
    .locals 1

    .line 12
    iget v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->result:I

    return v0
.end method

.method public final getTime()Lcz/acrobits/libsoftphone/event/Timestamp;
    .locals 1

    .line 9
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->time:Lcz/acrobits/libsoftphone/event/Timestamp;

    return-object v0
.end method

.method public final getTransferredLabel()Ljava/lang/String;
    .locals 1

    .line 16
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->transferredLabel:Ljava/lang/String;

    return-object v0
.end method

.method public final getUri()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/history/data/CallLogInfo;->uri:Ljava/lang/String;

    return-object v0
.end method
