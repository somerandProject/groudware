.class public final Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;
.super Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;
.source "ChimeRecordingsFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx$Listener;
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment<",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeRecordingsFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeRecordingsFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,179:1\n1851#2,2:180\n*S KotlinDebug\n*F\n+ 1 ChimeRecordingsFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment\n*L\n139#1:180,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0080\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0005\u00a2\u0006\u0002\u0010\u0005J\u0010\u0010\u0017\u001a\u00020\u00112\u0006\u0010\u0018\u001a\u00020\u0010H\u0002J\u0018\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0010H\u0002J\u0008\u0010\u001c\u001a\u00020\u0011H\u0014J\u000e\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u001eH\u0014J\u0008\u0010\u001f\u001a\u00020 H\u0014J\u0008\u0010!\u001a\u00020 H\u0002J&\u0010\"\u001a\u0004\u0018\u00010#2\u0006\u0010$\u001a\u00020%2\u0008\u0010&\u001a\u0004\u0018\u00010\'2\u0008\u0010(\u001a\u0004\u0018\u00010)H\u0016J\u0008\u0010*\u001a\u00020 H\u0016J\u0018\u0010+\u001a\u00020 2\u0006\u0010\u0018\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0010H\u0016J\u0010\u0010,\u001a\u00020 2\u0006\u0010-\u001a\u00020\u0010H\u0016J\u001e\u0010.\u001a\u00020 2\u000c\u0010/\u001a\u0008\u0012\u0004\u0012\u00020\u0002002\u0006\u00101\u001a\u000202H\u0016J\u0018\u00103\u001a\u00020 2\u0006\u00104\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u0010H\u0016J\u0008\u00105\u001a\u00020 H\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0008\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\rR\u001a\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0010\u0012\u0004\u0012\u00020\u00110\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0016\u0010\u0014\u001a\n \u0016*\u0004\u0018\u00010\u00150\u0015X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u00066"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;",
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter$Listener;",
        "()V",
        "chimeRecordingsFragmentMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;",
        "notifyUpdateRunnable",
        "Ljava/lang/Runnable;",
        "getNotifyUpdateRunnable",
        "()Ljava/lang/Runnable;",
        "setNotifyUpdateRunnable",
        "(Ljava/lang/Runnable;)V",
        "progressMap",
        "",
        "",
        "",
        "recordingsPresenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;",
        "storagePermission",
        "Lcz/acrobits/libsoftphone/permission/Permission;",
        "kotlin.jvm.PlatformType",
        "getDownloadProgress",
        "url",
        "getDownloadState",
        "Lcz/acrobits/softphone/chime/data/DownloadState;",
        "filename",
        "getErrorRes",
        "getItems",
        "",
        "loadNextPage",
        "",
        "notifyUpdate",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onDestroyView",
        "onDownloadRecordingClicked",
        "onError",
        "error",
        "onGetRecordingsResponse",
        "recordings",
        "",
        "nextPageAvailable",
        "",
        "onPlayRecordingClicked",
        "title",
        "onSwipeRefresh",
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
.field private chimeRecordingsFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

.field private notifyUpdateRunnable:Ljava/lang/Runnable;

.field private final progressMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private final recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

.field private final storagePermission:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method public static synthetic $r8$lambda$18dy-Wk6erQn2TvwJJ60YDUUtu8(Ljava/lang/String;Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->onDownloadRecordingClicked$lambda$0(Ljava/lang/String;Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method public static synthetic $r8$lambda$TgvBPj0nHJv2LZDkIwiFXjTMl_w(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable$lambda$2(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 27
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;-><init>()V

    .line 31
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    .line 32
    new-instance v1, Ljava/util/LinkedHashMap;

    invoke-direct {v1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v1, Ljava/util/Map;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->progressMap:Ljava/util/Map;

    .line 33
    sget-object v1, Lcz/acrobits/util/Permissions;->STORAGE:Lcz/acrobits/libsoftphone/permission/Permission;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->storagePermission:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 37
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->registerListener(Ljava/lang/Object;)V

    .line 178
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method public static final synthetic access$getChimeRecordingsFragmentMvx$p(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;
    .locals 0

    .line 27
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->chimeRecordingsFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    return-object p0
.end method

.method public static final synthetic access$getDownloadProgress(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;)I
    .locals 0

    .line 27
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getDownloadProgress(Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method public static final synthetic access$getDownloadState(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/DownloadState;
    .locals 0

    .line 27
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getDownloadState(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/DownloadState;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getProgressMap$p(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)Ljava/util/Map;
    .locals 0

    .line 27
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->progressMap:Ljava/util/Map;

    return-object p0
.end method

.method private final getDownloadProgress(Ljava/lang/String;)I
    .locals 1

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->progressMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private final getDownloadState(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/DownloadState;
    .locals 2

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->progressMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result p1

    const/4 v0, 0x1

    if-ne p1, v0, :cond_0

    .line 161
    sget-object p1, Lcz/acrobits/softphone/chime/data/DownloadState;->DOWNLOADING:Lcz/acrobits/softphone/chime/data/DownloadState;

    goto :goto_0

    :cond_0
    if-nez p1, :cond_4

    .line 162
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p1

    const/4 v1, 0x0

    invoke-interface {p1, p2, v1, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    if-nez p1, :cond_1

    move v1, v0

    :cond_1
    if-ne v1, v0, :cond_2

    .line 163
    sget-object p1, Lcz/acrobits/softphone/chime/data/DownloadState;->NOT_STARTED:Lcz/acrobits/softphone/chime/data/DownloadState;

    goto :goto_0

    :cond_2
    if-nez v1, :cond_3

    .line 164
    sget-object p1, Lcz/acrobits/softphone/chime/data/DownloadState;->COMPLETE:Lcz/acrobits/softphone/chime/data/DownloadState;

    :goto_0
    return-object p1

    :cond_3
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_4
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method private final notifyUpdate()V
    .locals 4

    .line 173
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->chimeRecordingsFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    if-nez v0, :cond_0

    const-string v0, "chimeRecordingsFragmentMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;->notifyUpdate()V

    .line 175
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0x3e8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private static final notifyUpdateRunnable$lambda$2(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 178
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdate()V

    return-void
.end method

.method private static final onDownloadRecordingClicked$lambda$0(Ljava/lang/String;Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    const-string v0, "$filename"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$url"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "result"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 84
    invoke-interface {p3}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p3

    if-eqz p3, :cond_0

    .line 86
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p3

    invoke-interface {p3, p0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->createCacheFile(Ljava/lang/String;)Ljava/io/File;

    move-result-object p3

    .line 87
    invoke-virtual {p3}, Ljava/io/File;->delete()Z

    .line 88
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;

    invoke-direct {v0, p1, p2, p3, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;Ljava/io/File;Ljava/lang/String;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    .line 112
    iget-object p0, p1, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->progressMap:Ljava/util/Map;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {p0, p2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 113
    invoke-direct {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdate()V

    .line 115
    sget-object p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object p0

    const-string v1, "file"

    invoke-static {p3, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {p0, p2, p3, v0, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->downloadRecording(Ljava/lang/String;Ljava/io/File;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)V

    :cond_0
    return-void
.end method


# virtual methods
.method protected getErrorRes()I
    .locals 1

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cant_fetch_recordings:I

    return v0
.end method

.method protected getItems()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
            ">;"
        }
    .end annotation

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->getRecordings()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public final getNotifyUpdateRunnable()Ljava/lang/Runnable;
    .locals 1

    .line 178
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable:Ljava/lang/Runnable;

    return-object v0
.end method

.method protected loadNextPage()V
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->loadNextPage()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 6

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvxImpl;

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->isNextPageAvailable()Z

    move-result v3

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onCreateView$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onCreateView$1;-><init>(Ljava/lang/Object;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onCreateView$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onCreateView$2;-><init>(Ljava/lang/Object;)V

    move-object v5, v0

    check-cast v5, Lkotlin/jvm/functions/Function1;

    move-object v0, p3

    move-object v1, p1

    move-object v2, p2

    .line 45
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;ZLkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->chimeRecordingsFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    .line 47
    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->setBaseView(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;)V

    .line 48
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->chimeRecordingsFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    const/4 p2, 0x0

    const-string p3, "chimeRecordingsFragmentMvx"

    if-nez p1, :cond_0

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;->registerListener(Ljava/lang/Object;)V

    .line 50
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->loadRecordings()V

    .line 52
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->chimeRecordingsFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    if-nez p1, :cond_1

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object p2, p1

    :goto_0
    invoke-interface {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDestroyView()V
    .locals 2

    .line 59
    invoke-super {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;->onDestroyView()V

    .line 60
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void
.end method

.method public onDownloadRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    const-string v0, "url"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "filename"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->storagePermission:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p2, p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public onError(Ljava/lang/String;)V
    .locals 1

    const-string v0, "error"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 148
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->handleFailure(Ljava/lang/String;)V

    return-void
.end method

.method public onGetRecordingsResponse(Ljava/util/Collection;Z)V
    .locals 12
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
            ">;Z)V"
        }
    .end annotation

    const-string v0, "recordings"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 137
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->onRefreshed(Ljava/util/Collection;Z)V

    .line 139
    check-cast p1, Ljava/lang/Iterable;

    .line 180
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const-wide v0, 0x7fffffffffffffffL

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    const-wide/16 v2, 0x4

    const-wide/16 v4, 0x1

    const/4 v6, 0x1

    const/4 v7, 0x0

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimeRecording;

    .line 140
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getExpiresAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v8

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/Timestamp;->toMilliseconds()J

    move-result-wide v8

    sget-object v10, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v10}, Lcz/acrobits/util/DateTimeFormatter;->getDateBoundaries()Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;

    move-result-object v10

    invoke-virtual {v10}, Lcz/acrobits/util/DateTimeFormatter$DateBoundaries;->getYesterday()Ljava/util/Date;

    move-result-object v10

    invoke-virtual {v10}, Ljava/util/Date;->getTime()J

    move-result-wide v10

    sub-long/2addr v8, v10

    .line 141
    sget-object v10, Ljava/util/concurrent/TimeUnit;->MILLISECONDS:Ljava/util/concurrent/TimeUnit;

    invoke-virtual {v10, v8, v9}, Ljava/util/concurrent/TimeUnit;->toDays(J)J

    move-result-wide v8

    .line 142
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getUrl()Ljava/lang/String;

    move-result-object v10

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getFileName()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, v10, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getDownloadState(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/DownloadState;

    move-result-object p2

    sget-object v10, Lcz/acrobits/softphone/chime/data/DownloadState;->NOT_STARTED:Lcz/acrobits/softphone/chime/data/DownloadState;

    if-ne p2, v10, :cond_0

    cmp-long p2, v4, v8

    if-gtz p2, :cond_1

    cmp-long p2, v8, v2

    if-gez p2, :cond_1

    goto :goto_1

    :cond_1
    move v6, v7

    :goto_1
    if-eqz v6, :cond_0

    cmp-long p2, v8, v0

    if-gez p2, :cond_0

    move-wide v0, v8

    goto :goto_0

    :cond_2
    cmp-long p1, v4, v0

    if-gtz p1, :cond_3

    cmp-long p1, v0, v2

    if-gez p1, :cond_3

    move p1, v6

    goto :goto_2

    :cond_3
    move p1, v7

    :goto_2
    if-eqz p1, :cond_4

    .line 145
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recordings_expiry_msg:I

    new-array p2, v6, [Ljava/lang/Object;

    invoke-static {v0, v1}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v0

    aput-object v0, p2, v7

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    :cond_4
    return-void
.end method

.method public onPlayRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    const-string v0, "title"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "filename"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 127
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p1

    const/4 v0, 0x0

    invoke-interface {p1, p2, v0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    .line 128
    new-instance p2, Landroid/content/Intent;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    const-class v1, Lcz/acrobits/softphone/chime/RecordingPlaybackActivity;

    invoke-direct {p2, v0, v1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    if-eqz p1, :cond_0

    .line 129
    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    const-string v0, "recording_path"

    invoke-virtual {p2, v0, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 130
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method public onSwipeRefresh()V
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->recordingsPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentPresenter;->refreshRecordings()V

    return-void
.end method

.method public final setNotifyUpdateRunnable(Ljava/lang/Runnable;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 178
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->notifyUpdateRunnable:Ljava/lang/Runnable;

    return-void
.end method
