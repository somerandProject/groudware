.class final Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;
.super Lkotlin/jvm/internal/Lambda;
.source "AcrobitsWebView.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILjava/lang/Void;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
        "Ljava/lang/String;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0014\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\n\u00a2\u0006\u0002\u0008\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "<anonymous parameter 0>",
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
        "url",
        "",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method public static synthetic $r8$lambda$TiRqFXBU8bq70Rrvnv_hGWhxEGg(Ljava/lang/String;Lj$/util/function/Consumer;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->invoke$lambda$0(Ljava/lang/String;Lj$/util/function/Consumer;)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/widget/AcrobitsWebView;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method

.method private static final invoke$lambda$0(Ljava/lang/String;Lj$/util/function/Consumer;)V
    .locals 1

    const-string v0, "$url"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 98
    invoke-interface {p1, p0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 97
    check-cast p1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    check-cast p2, Ljava/lang/String;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->invoke(Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    .locals 2

    const-string v0, "<anonymous parameter 0>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "url"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 98
    iget-object p1, p0, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-static {p1}, Lcz/acrobits/widget/AcrobitsWebView;->access$getUrlListeners$p(Lcz/acrobits/widget/AcrobitsWebView;)Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    move-result-object p1

    new-instance v0, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    .line 100
    invoke-static {}, Lcz/acrobits/widget/AcrobitsWebView;->access$getVERBOSE_LOGGING$cp()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 101
    iget-object p1, p0, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "urlChanged("

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, ")"

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p1, p2}, Lcz/acrobits/widget/AcrobitsWebView;->access$dumpCurrentState(Lcz/acrobits/widget/AcrobitsWebView;Ljava/lang/String;)V

    .line 103
    :cond_0
    iget-object p1, p0, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-static {p1}, Lcz/acrobits/widget/AcrobitsWebView;->access$getQueuedUrls$p(Lcz/acrobits/widget/AcrobitsWebView;)Ljava/util/Queue;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;->this$0:Lcz/acrobits/widget/AcrobitsWebView;

    monitor-enter p1

    .line 105
    :try_start_0
    invoke-static {p2}, Lcz/acrobits/widget/AcrobitsWebView;->access$isPendingUrl$p(Lcz/acrobits/widget/AcrobitsWebView;)Z

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v0, :cond_1

    .line 106
    monitor-exit p1

    return-void

    :cond_1
    const/4 v0, 0x0

    .line 108
    :try_start_1
    invoke-static {p2, v0}, Lcz/acrobits/widget/AcrobitsWebView;->access$setPendingUrl$p(Lcz/acrobits/widget/AcrobitsWebView;Z)V

    .line 109
    invoke-static {p2}, Lcz/acrobits/widget/AcrobitsWebView;->access$getQueuedUrls$p(Lcz/acrobits/widget/AcrobitsWebView;)Ljava/util/Queue;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Queue;->poll()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-nez v0, :cond_2

    monitor-exit p1

    return-void

    :cond_2
    :try_start_2
    const-string v1, "queuedUrls.poll() ?: ret\u2026ackObservingWebViewClient"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 110
    invoke-static {p2, v0}, Lcz/acrobits/widget/AcrobitsWebView;->access$loadUrl$s-1406842887(Lcz/acrobits/widget/AcrobitsWebView;Ljava/lang/String;)V

    .line 111
    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    .line 103
    monitor-exit p1

    return-void

    :catchall_0
    move-exception p2

    monitor-exit p1

    throw p2
.end method
