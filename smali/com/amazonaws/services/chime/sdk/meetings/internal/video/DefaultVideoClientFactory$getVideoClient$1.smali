.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;
.super Ljava/lang/Object;
.source "DefaultVideoClientFactory.kt"

# interfaces
.implements Lcom/xodee/client/video/VideoClientDataMessageListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory;->getVideoClient(Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;)Lcom/xodee/client/video/VideoClient;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0010\u0000\u001a\u00020\u00012,\u0010\u0002\u001a(\u0012\u000c\u0012\n \u0005*\u0004\u0018\u00010\u00040\u0004 \u0005*\u0014\u0012\u000e\u0008\u0001\u0012\n \u0005*\u0004\u0018\u00010\u00040\u0004\u0018\u00010\u00030\u0003H\n\u00a2\u0006\u0004\u0008\u0006\u0010\u0007"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "",
        "Lcom/xodee/client/video/DataMessage;",
        "kotlin.jvm.PlatformType",
        "onDataMessageReceived",
        "([Lcom/xodee/client/video/DataMessage;)V"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory$getVideoClient$1;

    return-void
.end method

.method constructor <init>()V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final onDataMessageReceived([Lcom/xodee/client/video/DataMessage;)V
    .locals 0

    return-void
.end method
