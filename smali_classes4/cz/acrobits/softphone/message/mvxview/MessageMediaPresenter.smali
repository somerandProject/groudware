.class public final Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "MessageMediaPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Companion;,
        Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;,
        Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;,
        Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Listener;,
        Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaPresenter.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaPresenter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,375:1\n1#2:376\n1549#3:377\n1620#3,3:378\n1549#3:381\n1620#3,3:382\n766#3:385\n857#3,2:386\n1851#3,2:388\n819#3:390\n847#3,2:391\n1194#3,2:393\n1222#3,4:395\n1549#3:399\n1620#3,3:400\n766#3:403\n857#3,2:404\n*S KotlinDebug\n*F\n+ 1 MessageMediaPresenter.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaPresenter\n*L\n114#1:377\n114#1:378,3\n134#1:381\n134#1:382,3\n153#1:385\n153#1:386,2\n154#1:388,2\n172#1:390\n172#1:391,2\n178#1:393,2\n178#1:395,4\n189#1:399\n189#1:400,3\n223#1:403\n223#1:404,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u009c\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\t\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u000c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0008\u0018\u0000 J2\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0004JKLMB\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0007J\u000e\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\u0014\u0010\u001c\u001a\u00020\u001d2\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u001f0\u0012J\u0016\u0010!\u001a\u00020\u001d2\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012H\u0002J\u0008\u0010\"\u001a\u00020\u001dH\u0002J\u0006\u0010#\u001a\u00020\u001dJ\u0006\u0010$\u001a\u00020\u001dJ\u0012\u0010%\u001a\u0004\u0018\u00010&2\u0006\u0010\'\u001a\u00020&H\u0003J%\u0010(\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u00122\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012H\u0083@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010)J\u000e\u0010*\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020+J\u0010\u0010,\u001a\u00020\u00062\u0006\u0010-\u001a\u00020&H\u0003J\u0010\u0010.\u001a\u00020/2\u0006\u0010-\u001a\u00020&H\u0003J\u000c\u00100\u001a\u0008\u0012\u0004\u0012\u00020\u001f0\u0012J\u0006\u00101\u001a\u00020\rJ\u0006\u00102\u001a\u00020\rJ\u000c\u00103\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012J\u0012\u00104\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00130\u001205J\u0006\u00106\u001a\u000207J\u0010\u00108\u001a\u0002072\u0006\u0010\u001e\u001a\u00020+H\u0002J\u0016\u00109\u001a\u00020\u001d2\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012H\u0002J\u0008\u0010:\u001a\u00020\u001dH\u0002J\u0010\u0010;\u001a\u00020\u001d2\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006J\u0008\u0010<\u001a\u00020\u001dH\u0002J%\u0010=\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u00122\u000c\u0010 \u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012H\u0083@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010)J\u0015\u0010>\u001a\u00020\u0013*\u00020\u0013H\u0083@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010?J\u000c\u0010@\u001a\u00020\u0013*\u00020\u001fH\u0002J\u000c\u0010A\u001a\u000207*\u00020&H\u0003JE\u0010B\u001a\u0008\u0012\u0004\u0012\u00020\u00130\u0012*\u0008\u0012\u0004\u0012\u00020\u00130\u00122\"\u0010C\u001a\u001e\u0008\u0001\u0012\u0004\u0012\u00020\u0013\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00130E\u0012\u0006\u0012\u0004\u0018\u00010F0DH\u0083@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010GJ\u000c\u0010H\u001a\u00020+*\u00020+H\u0003J\u0015\u0010I\u001a\u00020\u0013*\u00020\u0013H\u0083@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010?R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0010\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00130\u00120\u0011X\u0082\u0004\u00a2\u0006\u0002\n\u0000R*\u0010\u0014\u001a\u001e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00130\u0015j\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u0013`\u0016X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0017\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00190\u0018X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\u001bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006N"
    }
    d2 = {
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "accountId",
        "",
        "(Landroidx/lifecycle/LifecycleOwner;Ljava/lang/String;)V",
        "imageCompressor",
        "Lcz/acrobits/mediacompressor/MediaCompressor;",
        "imageSizeParams",
        "Lcz/acrobits/mediacompressor/ImageCompressor$Params;",
        "maxImageSize",
        "",
        "maxImageUploadSize",
        "maxUploadSize",
        "mediaItemsInfo",
        "Landroidx/lifecycle/MutableLiveData;",
        "",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        "mediaMap",
        "Ljava/util/LinkedHashMap;",
        "Lkotlin/collections/LinkedHashMap;",
        "processingJobs",
        "",
        "Lkotlinx/coroutines/Job;",
        "processingScope",
        "Landroidx/lifecycle/LifecycleCoroutineScope;",
        "addMedia",
        "",
        "item",
        "Lcz/acrobits/softphone/message/data/GalleryItem;",
        "items",
        "addMediaItems",
        "cancelMediaItemsProcessing",
        "clearAllMediaItems",
        "clearErrorMediaItems",
        "compressImage",
        "Landroid/net/Uri;",
        "original",
        "compressMediaItems",
        "(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "deleteMediaItem",
        "Lcz/acrobits/softphone/message/data/MediaItem;",
        "getFileName",
        "uri",
        "getFileSize",
        "",
        "getGalleryItems",
        "getMaxImageUploadSize",
        "getMaxUploadSize",
        "getMediaItemsInfo",
        "getMediaItemsInfoLiveData",
        "Landroidx/lifecycle/LiveData;",
        "hasMediaItems",
        "",
        "isSizeValid",
        "processMediaItems",
        "refreshMediaItems",
        "updateAccount",
        "updateMediaItemsData",
        "verifyMediaItems",
        "compress",
        "(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "createMediaItemState",
        "isVirtualFile",
        "process",
        "action",
        "Lkotlin/Function2;",
        "Lkotlin/coroutines/Continuation;",
        "",
        "(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "updateMetadata",
        "verify",
        "Companion",
        "Listener",
        "MediaItemState",
        "ProcessState",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Companion;

.field private static final KILOBYTE_TO_BYTE:I = 0x400

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final imageCompressor:Lcz/acrobits/mediacompressor/MediaCompressor;

.field private imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

.field private maxImageSize:I

.field private maxImageUploadSize:I

.field private maxUploadSize:I

.field private final mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mediaMap:Ljava/util/LinkedHashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/LinkedHashMap<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;"
        }
    .end annotation
.end field

.field private final processingJobs:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lkotlinx/coroutines/Job;",
            ">;"
        }
    .end annotation
.end field

.field private final processingScope:Landroidx/lifecycle/LifecycleCoroutineScope;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->Companion:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$Companion;

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;Ljava/lang/String;)V
    .locals 7

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 60
    invoke-static {p1}, Landroidx/lifecycle/LifecycleOwnerKt;->getLifecycleScope(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LifecycleCoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    .line 61
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingJobs:Ljava/util/Map;

    .line 62
    new-instance p1, Lcz/acrobits/mediacompressor/ImageCompressor;

    invoke-direct {p1}, Lcz/acrobits/mediacompressor/ImageCompressor;-><init>()V

    check-cast p1, Lcz/acrobits/mediacompressor/MediaCompressor;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageCompressor:Lcz/acrobits/mediacompressor/MediaCompressor;

    .line 67
    new-instance p1, Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const-wide/16 v3, 0x0

    const/4 v5, 0x4

    const/4 v6, 0x0

    move-object v0, p1

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;-><init>(IIDILkotlin/jvm/internal/DefaultConstructorMarker;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    .line 69
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    .line 70
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;

    .line 74
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateAccount(Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$compress(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->compress(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$compressImage(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Landroid/net/Uri;)Landroid/net/Uri;
    .locals 0

    .line 35
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->compressImage(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$compressMediaItems(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->compressMediaItems(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getMediaMap$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)Ljava/util/LinkedHashMap;
    .locals 0

    .line 35
    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    return-object p0
.end method

.method public static final synthetic access$getProcessingJobs$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)Ljava/util/Map;
    .locals 0

    .line 35
    iget-object p0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingJobs:Ljava/util/Map;

    return-object p0
.end method

.method public static final synthetic access$isSizeValid(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/data/MediaItem;)Z
    .locals 0

    .line 35
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->isSizeValid(Lcz/acrobits/softphone/message/data/MediaItem;)Z

    move-result p0

    return p0
.end method

.method public static final synthetic access$process(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->process(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$updateMediaItemsData(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)V
    .locals 0

    .line 35
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateMediaItemsData()V

    return-void
.end method

.method public static final synthetic access$updateMetadata(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/data/MediaItem;)Lcz/acrobits/softphone/message/data/MediaItem;
    .locals 0

    .line 35
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateMetadata(Lcz/acrobits/softphone/message/data/MediaItem;)Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$verify(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->verify(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$verifyMediaItems(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 35
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->verifyMediaItems(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final addMediaItems(Ljava/util/List;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    .line 171
    check-cast p1, Ljava/lang/Iterable;

    .line 390
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 391
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 172
    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MediaItem;->getId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v3, v2}, Ljava/util/LinkedHashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_0

    .line 391
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 392
    :cond_1
    check-cast v0, Ljava/util/List;

    .line 174
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_2

    return-void

    .line 177
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    .line 178
    move-object v1, v0

    check-cast v1, Ljava/lang/Iterable;

    const/16 v2, 0xa

    .line 393
    invoke-static {v1, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-static {v2}, Lkotlin/collections/MapsKt;->mapCapacity(I)I

    move-result v2

    const/16 v3, 0x10

    invoke-static {v2, v3}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result v2

    .line 394
    new-instance v3, Ljava/util/LinkedHashMap;

    invoke-direct {v3, v2}, Ljava/util/LinkedHashMap;-><init>(I)V

    check-cast v3, Ljava/util/Map;

    .line 395
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 396
    move-object v4, v2

    check-cast v4, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 178
    invoke-virtual {v4}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/softphone/message/data/MediaItem;->getId()Ljava/lang/String;

    move-result-object v4

    .line 396
    invoke-interface {v3, v4, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 177
    :cond_3
    invoke-virtual {p1, v3}, Ljava/util/LinkedHashMap;->putAll(Ljava/util/Map;)V

    .line 181
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateMediaItemsData()V

    .line 182
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processMediaItems(Ljava/util/List;)V

    return-void
.end method

.method private final cancelMediaItemsProcessing()V
    .locals 3

    .line 358
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleCoroutineScope;->getCoroutineContext()Lkotlin/coroutines/CoroutineContext;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lkotlinx/coroutines/JobKt;->cancelChildren$default(Lkotlin/coroutines/CoroutineContext;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    .line 359
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingJobs:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method

.method private final compress(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 275
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$compress$2;

    const/4 v2, 0x0

    invoke-direct {v1, p1, p0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$compress$2;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p2}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private final compressImage(Landroid/net/Uri;)Landroid/net/Uri;
    .locals 3

    .line 303
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 304
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    invoke-interface {v2, p1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->saveToCache(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    if-nez p1, :cond_1

    return-object v1

    .line 305
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageCompressor:Lcz/acrobits/mediacompressor/MediaCompressor;

    iget-object v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    check-cast v2, Lcz/acrobits/mediacompressor/MediaCompressor$Params;

    invoke-interface {v0, p1, v2}, Lcz/acrobits/mediacompressor/MediaCompressor;->compress(Landroid/net/Uri;Lcz/acrobits/mediacompressor/MediaCompressor$Params;)Z

    move-result v0

    if-eqz v0, :cond_2

    move-object v1, p1

    :cond_2
    return-object v1
.end method

.method private final compressMediaItems(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 222
    check-cast p1, Ljava/lang/Iterable;

    .line 403
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 404
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 223
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object v3

    sget-object v4, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->IN_PROCESS:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    if-ne v3, v4, :cond_1

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v2

    sget-object v3, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v2, v3, :cond_1

    const/4 v2, 0x1

    goto :goto_1

    :cond_1
    const/4 v2, 0x0

    :goto_1
    if-eqz v2, :cond_0

    .line 404
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 405
    :cond_2
    check-cast v0, Ljava/util/List;

    .line 403
    check-cast v0, Ljava/util/Collection;

    .line 224
    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_3

    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p1

    return-object p1

    :cond_3
    check-cast v0, Ljava/util/List;

    .line 225
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$compressMediaItems$4;

    const/4 v1, 0x0

    invoke-direct {p1, p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$compressMediaItems$4;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/jvm/functions/Function2;

    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->process(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private final createMediaItemState(Lcz/acrobits/softphone/message/data/GalleryItem;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;
    .locals 9

    .line 363
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 364
    new-instance v8, Lcz/acrobits/softphone/message/data/MediaItem;

    .line 365
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getUri()Landroid/net/Uri;

    move-result-object v2

    .line 366
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/GalleryItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0xc

    const/4 v7, 0x0

    move-object v1, v8

    .line 364
    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/message/data/MediaItem;-><init>(Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 368
    sget-object p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->PENDING:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    .line 363
    invoke-direct {v0, v8, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;-><init>(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)V

    return-object v0
.end method

.method private final getFileName(Landroid/net/Uri;)Ljava/lang/String;
    .locals 1

    .line 315
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->isVirtualFile(Landroid/net/Uri;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getVirtualFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 316
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p1

    :goto_0
    if-nez p1, :cond_1

    .line 317
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->unknown_file_name:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "getResources().getString\u2026string.unknown_file_name)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :cond_1
    return-object p1
.end method

.method private final getFileSize(Landroid/net/Uri;)J
    .locals 2

    .line 325
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    .line 327
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->isVirtualFile(Landroid/net/Uri;)Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getVirtualFileSize(Landroid/net/Uri;)J

    move-result-wide v0

    goto :goto_0

    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFileSize(Landroid/net/Uri;)J

    move-result-wide v0

    :goto_0
    return-wide v0
.end method

.method private final isSizeValid(Lcz/acrobits/softphone/message/data/MediaItem;)Z
    .locals 7

    .line 340
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->isEmpty()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    .line 343
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sget-object v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v0

    aget v0, v2, v0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_1

    .line 345
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    invoke-virtual {v0}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxResolution()I

    move-result v0

    if-gtz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    invoke-virtual {v0}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxSize()I

    move-result v0

    if-lez v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    invoke-virtual {v0}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxSize()I

    move-result v0

    int-to-long v3, v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->getFileSize()J

    move-result-wide v5

    cmp-long p1, v3, v5

    if-lez p1, :cond_3

    goto :goto_0

    .line 346
    :cond_1
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxUploadSize:I

    if-lez v0, :cond_2

    int-to-long v3, v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->getFileSize()J

    move-result-wide v5

    cmp-long p1, v3, v5

    if-lez p1, :cond_3

    :cond_2
    :goto_0
    move v1, v2

    :cond_3
    return v1
.end method

.method private final isVirtualFile(Landroid/net/Uri;)Z
    .locals 2

    .line 333
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_0

    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->isVirtualFile(Landroid/net/Uri;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private final process(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            "-",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;+",
            "Ljava/lang/Object;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 231
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;

    const/4 v1, 0x0

    invoke-direct {v0, p1, p2, p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;-><init>(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lkotlin/coroutines/Continuation;)V

    check-cast v0, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, p3}, Lkotlinx/coroutines/CoroutineScopeKt;->coroutineScope(Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private final processMediaItems(Ljava/util/List;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)V"
        }
    .end annotation

    .line 198
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final refreshMediaItems()V
    .locals 6

    .line 189
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v0

    const-string v1, "mediaMap.values"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 399
    new-instance v1, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {v0, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 400
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 401
    check-cast v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    const-string v3, "it"

    .line 189
    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    sget-object v3, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->PENDING:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    const/4 v4, 0x1

    const/4 v5, 0x0

    invoke-static {v2, v5, v3, v4, v5}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->copy$default(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;ILjava/lang/Object;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    move-result-object v2

    .line 401
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 402
    :cond_0
    check-cast v1, Ljava/util/List;

    .line 190
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->clearAllMediaItems()V

    .line 191
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMediaItems(Ljava/util/List;)V

    return-void
.end method

.method private final updateMediaItemsData()V
    .locals 3

    .line 351
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v1

    const-string v2, "mediaMap.values"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private final updateMetadata(Lcz/acrobits/softphone/message/data/MediaItem;)Lcz/acrobits/softphone/message/data/MediaItem;
    .locals 11

    .line 294
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMetaData()Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object v0

    .line 295
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getFileName(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v1

    .line 296
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object v2

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->getFileSize(Landroid/net/Uri;)J

    move-result-wide v2

    .line 294
    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/message/data/MediaItem$MetaData;->copy(Ljava/lang/String;J)Lcz/acrobits/softphone/message/data/MediaItem$MetaData;

    move-result-object v7

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v8, 0x0

    const/16 v9, 0xb

    const/4 v10, 0x0

    move-object v4, p1

    .line 293
    invoke-static/range {v4 .. v10}, Lcz/acrobits/softphone/message/data/MediaItem;->copy$default(Lcz/acrobits/softphone/message/data/MediaItem;Landroid/net/Uri;Lcz/acrobits/libsoftphone/internal/MediaType;Lcz/acrobits/softphone/message/data/MediaItem$MetaData;Ljava/lang/String;ILjava/lang/Object;)Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p1

    return-object p1
.end method

.method private final verify(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 255
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;

    const/4 v2, 0x0

    invoke-direct {v1, p0, p1, v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p2}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private final verifyMediaItems(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 216
    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verifyMediaItems$2;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verifyMediaItems$2;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lkotlin/coroutines/Continuation;)V

    check-cast v0, Lkotlin/jvm/functions/Function2;

    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->process(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public final addMedia(Lcz/acrobits/softphone/message/data/GalleryItem;)V
    .locals 1

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 123
    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->listOf(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMedia(Ljava/util/List;)V

    return-void
.end method

.method public final addMedia(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 130
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 133
    :cond_0
    check-cast p1, Ljava/lang/Iterable;

    .line 381
    new-instance v0, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 382
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 383
    check-cast v1, Lcz/acrobits/softphone/message/data/GalleryItem;

    .line 134
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->createMediaItemState(Lcz/acrobits/softphone/message/data/GalleryItem;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    move-result-object v1

    .line 383
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 384
    :cond_1
    check-cast v0, Ljava/util/List;

    .line 136
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->addMediaItems(Ljava/util/List;)V

    return-void
.end method

.method public final clearAllMediaItems()V
    .locals 1

    .line 162
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->cancelMediaItemsProcessing()V

    .line 163
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0}, Ljava/util/LinkedHashMap;->clear()V

    .line 164
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateMediaItemsData()V

    return-void
.end method

.method public final clearErrorMediaItems()V
    .locals 4

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    invoke-virtual {v0}, Ljava/util/LinkedHashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    const-string v1, "mediaMap.entries"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 385
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 386
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Ljava/util/Map$Entry;

    .line 153
    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getProcessState()Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->isError()Z

    move-result v3

    if-eqz v3, :cond_0

    .line 386
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 387
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 385
    check-cast v1, Ljava/lang/Iterable;

    .line 388
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 154
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-virtual {v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->deleteMediaItem(Lcz/acrobits/softphone/message/data/MediaItem;)V

    goto :goto_1

    .line 155
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateMediaItemsData()V

    return-void
.end method

.method public final deleteMediaItem(Lcz/acrobits/softphone/message/data/MediaItem;)V
    .locals 2

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaMap:Ljava/util/LinkedHashMap;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/LinkedHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 144
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processingJobs:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lkotlinx/coroutines/Job;

    if-eqz p1, :cond_0

    const/4 v0, 0x1

    const/4 v1, 0x0

    invoke-static {p1, v1, v0, v1}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    .line 145
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->updateMediaItemsData()V

    return-void
.end method

.method public final getGalleryItems()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;"
        }
    .end annotation

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-eqz v0, :cond_1

    check-cast v0, Ljava/lang/Iterable;

    .line 377
    new-instance v1, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {v0, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 378
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 379
    check-cast v2, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 114
    new-instance v3, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/MediaItem;->getUri()Landroid/net/Uri;

    move-result-object v2

    invoke-direct {v3, v2}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;)V

    .line 379
    invoke-interface {v1, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 380
    :cond_0
    check-cast v1, Ljava/util/List;

    goto :goto_1

    .line 115
    :cond_1
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v1

    :goto_1
    return-object v1
.end method

.method public final getMaxImageUploadSize()I
    .locals 1

    .line 102
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxImageSize:I

    return v0
.end method

.method public final getMaxUploadSize()I
    .locals 1

    .line 100
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxUploadSize:I

    return v0
.end method

.method public final getMediaItemsInfo()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;"
        }
    .end annotation

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-nez v0, :cond_0

    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method public final getMediaItemsInfoLiveData()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;>;"
        }
    .end annotation

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final hasMediaItems()Z
    .locals 2

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->mediaItemsInfo:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v1

    :goto_1
    xor-int/2addr v0, v1

    return v0
.end method

.method public final updateAccount(Ljava/lang/String;)V
    .locals 9

    const/4 v0, 0x0

    .line 81
    iput v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxUploadSize:I

    .line 82
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->mmmsgMaxImageSizeInKilobytes:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Number;

    invoke-virtual {v1}, Ljava/lang/Number;->intValue()I

    move-result v1

    mul-int/lit16 v1, v1, 0x400

    iput v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxImageSize:I

    .line 83
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->mmmsgImageResolution:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    .line 85
    move-object v2, p1

    check-cast v2, Ljava/lang/CharSequence;

    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    if-eqz p1, :cond_3

    const-string v2, "mmmsgMaxUploadSizeInKilobytes"

    .line 88
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->toInt(Ljava/lang/Object;)Ljava/lang/Integer;

    move-result-object v2

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v3

    if-lez v3, :cond_1

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    mul-int/lit16 v2, v2, 0x400

    iput v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxUploadSize:I

    :cond_1
    const-string v2, "mmmsgMaxImageSizeInKilobytes"

    .line 89
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/util/Types;->toInt(Ljava/lang/Object;)Ljava/lang/Integer;

    move-result-object v2

    if-eqz v2, :cond_2

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v3

    if-lez v3, :cond_2

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    mul-int/lit16 v2, v2, 0x400

    iput v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxImageSize:I

    :cond_2
    const-string v2, "mmmsgImageResolution"

    .line 90
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->toInt(Ljava/lang/Object;)Ljava/lang/Integer;

    move-result-object p1

    if-eqz p1, :cond_3

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v2

    if-lez v2, :cond_3

    move-object v1, p1

    .line 93
    :cond_3
    new-instance p1, Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    .line 94
    iget v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxImageSize:I

    if-eqz v2, :cond_6

    iget v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxUploadSize:I

    const/4 v4, 0x1

    if-gt v4, v3, :cond_4

    if-ge v3, v2, :cond_4

    move v0, v4

    :cond_4
    if-eqz v0, :cond_5

    goto :goto_1

    :cond_5
    move v3, v2

    goto :goto_2

    :cond_6
    :goto_1
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->maxUploadSize:I

    move v3, v0

    :goto_2
    const-string v0, "maxImageResolution"

    .line 95
    invoke-static {v1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Number;

    invoke-virtual {v1}, Ljava/lang/Number;->intValue()I

    move-result v4

    const-wide/16 v5, 0x0

    const/4 v7, 0x4

    const/4 v8, 0x0

    move-object v2, p1

    .line 93
    invoke-direct/range {v2 .. v8}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;-><init>(IIDILkotlin/jvm/internal/DefaultConstructorMarker;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->imageSizeParams:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    .line 97
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->refreshMediaItems()V

    return-void
.end method
