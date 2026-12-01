.class public final synthetic Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$WhenMappings;
.super Ljava/lang/Object;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoSourceAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->None:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Motion:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Detail:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->Text:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1

    return-void
.end method
