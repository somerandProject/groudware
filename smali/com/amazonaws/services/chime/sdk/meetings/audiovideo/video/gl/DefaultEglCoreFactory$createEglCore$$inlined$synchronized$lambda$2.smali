.class final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$2;
.super Ljava/lang/Object;
.source "DefaultEglCoreFactory.kt"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->createEglCore()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCore;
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
        "\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001H\n\u00a2\u0006\u0002\u0008\u0002\u00a8\u0006\u0003"
    }
    d2 = {
        "<anonymous>",
        "",
        "run",
        "com/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$1$3"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    .line 32
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory$createEglCore$$inlined$synchronized$lambda$2;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;

    invoke-static {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;->access$onEglCoreReleased(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;)V

    return-void
.end method
