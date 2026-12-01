.class public final Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
.super Ljava/lang/Object;
.source "MediaDevice.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0008\n\u0002\u0008\t\n\u0002\u0010\u000b\n\u0002\u0008\u0005\u0008\u0086\u0008\u0018\u0000 \u001a2\u00020\u0001:\u0001\u001aB!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0007J\t\u0010\u0011\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0012\u001a\u00020\u0005H\u00c6\u0003J\u000b\u0010\u0013\u001a\u0004\u0018\u00010\u0003H\u00c6\u0003J)\u0010\u0014\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0003H\u00c6\u0001J\u0013\u0010\u0015\u001a\u00020\u00162\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\u0018\u001a\u00020\u000cH\u00d6\u0001J\u0008\u0010\u0019\u001a\u00020\u0003H\u0016R\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\tR\u0011\u0010\u000b\u001a\u00020\u000c\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "",
        "label",
        "",
        "type",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "id",
        "(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)V",
        "getId",
        "()Ljava/lang/String;",
        "getLabel",
        "order",
        "",
        "getOrder",
        "()I",
        "getType",
        "()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "component1",
        "component2",
        "component3",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "toString",
        "Companion",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

# The value of this static final field might be set in the static constructor
.field private static final NANO_SECONDS_PER_SECOND:D = 1.0E9


# instance fields
.field private final id:Ljava/lang/String;

.field private final label:Ljava/lang/String;

.field private final order:I

.field private final type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    const-wide v0, 0x41cdcd6500000000L    # 1.0E9

    .line 44
    sput-wide v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->NANO_SECONDS_PER_SECOND:D

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)V
    .locals 1

    const-string v0, "label"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "type"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    .line 29
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    packed-switch p1, :pswitch_data_0

    const/16 p2, 0x63

    goto :goto_0

    :pswitch_0
    const/4 p2, 0x6

    goto :goto_0

    :pswitch_1
    const/4 p2, 0x5

    goto :goto_0

    :pswitch_2
    const/4 p2, 0x4

    goto :goto_0

    :pswitch_3
    const/4 p2, 0x3

    goto :goto_0

    :pswitch_4
    const/4 p2, 0x2

    goto :goto_0

    :pswitch_5
    const/4 p2, 0x0

    :goto_0
    :pswitch_6
    iput p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->order:I

    return-void

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_6
        :pswitch_6
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_0

    const/4 p3, 0x0

    .line 27
    move-object p4, p3

    check-cast p4, Ljava/lang/String;

    :cond_0
    invoke-direct {p0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$getNANO_SECONDS_PER_SECOND$cp()D
    .locals 2

    .line 24
    sget-wide v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->NANO_SECONDS_PER_SECOND:D

    return-wide v0
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;ILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    iget-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    :cond_2
    invoke-virtual {p0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->copy(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    return-object v0
.end method

.method public final component3()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final copy(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
    .locals 1

    const-string v0, "label"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "type"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-direct {v0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;Ljava/lang/String;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 2

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    iget-object p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    return p1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    return p1
.end method

.method public final getId()Ljava/lang/String;
    .locals 1

    .line 27
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    return-object v0
.end method

.method public final getLabel()Ljava/lang/String;
    .locals 1

    .line 25
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    return-object v0
.end method

.method public final getOrder()I
    .locals 1

    .line 29
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->order:I

    return v0
.end method

.method public final getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    .line 26
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->type:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v2

    goto :goto_1

    :cond_1
    move v2, v1

    :goto_1
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->id:Ljava/lang/String;

    if-eqz v2, :cond_2

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v1

    :cond_2
    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    .line 41
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->label:Ljava/lang/String;

    return-object v0
.end method
