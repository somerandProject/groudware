.class final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$renderer$2;
.super Lkotlin/jvm/internal/Lambda;
.source "TextureRenderView.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function0;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function0<",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0008\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u0001H\n\u00a2\u0006\u0002\u0008\u0002"
    }
    d2 = {
        "<anonymous>",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$renderer$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;

    const/4 p1, 0x0

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;
    .locals 2

    .line 48
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$renderer$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v1

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    return-object v0
.end method

.method public bridge synthetic invoke()Ljava/lang/Object;
    .locals 1

    .line 31
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/TextureRenderView$renderer$2;->invoke()Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultEglRenderer;

    move-result-object v0

    return-object v0
.end method
