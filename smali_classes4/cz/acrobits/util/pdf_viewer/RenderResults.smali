.class Lcz/acrobits/util/pdf_viewer/RenderResults;
.super Ljava/lang/Object;
.source "RenderResults.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/pdf_viewer/RenderResults$Content;
    }
.end annotation


# static fields
.field private static contentMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Landroid/net/Uri;",
            "Lcz/acrobits/util/pdf_viewer/RenderResults$Content;",
            ">;"
        }
    .end annotation
.end field

.field private static renderContent:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/Map<",
            "Landroid/net/Uri;",
            "Lcz/acrobits/util/pdf_viewer/RenderResults$Content;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 18
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/util/pdf_viewer/RenderResults;->contentMap:Ljava/util/Map;

    .line 19
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    sget-object v1, Lcz/acrobits/util/pdf_viewer/RenderResults;->contentMap:Ljava/util/Map;

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    sput-object v0, Lcz/acrobits/util/pdf_viewer/RenderResults;->renderContent:Lcz/acrobits/util/InternalLiveData;

    return-void
.end method

.method constructor <init>()V
    .locals 0

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static get()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/Map<",
            "Landroid/net/Uri;",
            "Lcz/acrobits/util/pdf_viewer/RenderResults$Content;",
            ">;>;"
        }
    .end annotation

    .line 25
    sget-object v0, Lcz/acrobits/util/pdf_viewer/RenderResults;->renderContent:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method static synthetic lambda$postRenderContent$0(Landroid/net/Uri;Ljava/util/List;Ljava/util/Map;)V
    .locals 1

    .line 33
    new-instance v0, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;-><init>(Landroid/net/Uri;Ljava/util/List;)V

    invoke-interface {p2, p0, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method static synthetic lambda$postRenderContent$1(Landroid/net/Uri;Ljava/util/List;Ljava/util/Map;)V
    .locals 1

    .line 35
    new-instance v0, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/util/pdf_viewer/RenderResults$Content;-><init>(Landroid/net/Uri;Ljava/util/List;)V

    invoke-interface {p2, p0, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method static synthetic lambda$postRenderContent$2()V
    .locals 1

    .line 37
    sget-object v0, Lcz/acrobits/util/pdf_viewer/RenderResults;->contentMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method

.method static declared-synchronized postRenderContent(Landroid/net/Uri;Ljava/util/List;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/Uri;",
            "Ljava/util/List<",
            "*>;)V"
        }
    .end annotation

    const-class v0, Lcz/acrobits/util/pdf_viewer/RenderResults;

    monitor-enter v0

    .line 32
    :try_start_0
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v1

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v2

    invoke-virtual {v2}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v2

    if-ne v1, v2, :cond_0

    .line 33
    sget-object v1, Lcz/acrobits/util/pdf_viewer/RenderResults;->renderContent:Lcz/acrobits/util/InternalLiveData;

    new-instance v2, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda0;-><init>(Landroid/net/Uri;Ljava/util/List;)V

    invoke-virtual {v1, v2}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    goto :goto_0

    .line 35
    :cond_0
    sget-object v1, Lcz/acrobits/util/pdf_viewer/RenderResults;->renderContent:Lcz/acrobits/util/InternalLiveData;

    new-instance v2, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda1;-><init>(Landroid/net/Uri;Ljava/util/List;)V

    invoke-virtual {v1, v2}, Lcz/acrobits/util/InternalLiveData;->updateValueInWorker(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    .line 37
    :goto_0
    sget-object p0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    sget-object p1, Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/util/pdf_viewer/RenderResults$$ExternalSyntheticLambda2;

    invoke-virtual {p0, p1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 38
    monitor-exit v0

    return-void

    :catchall_0
    move-exception p0

    monitor-exit v0

    throw p0
.end method
