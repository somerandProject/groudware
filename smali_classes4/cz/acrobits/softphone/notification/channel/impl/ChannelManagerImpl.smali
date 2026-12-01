.class public final Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;
.super Ljava/lang/Object;
.source "ChannelManagerImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/notification/channel/ChannelManager;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChannelManagerImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChannelManagerImpl.kt\ncz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n+ 4 _Maps.kt\nkotlin/collections/MapsKt___MapsKt\n*L\n1#1,165:1\n1549#2:166\n1620#2,3:167\n1851#2,2:170\n766#2:172\n857#2,2:173\n819#2:175\n847#2,2:176\n819#2:178\n847#2,2:179\n1851#2,2:181\n1549#2:183\n1620#2,3:184\n1179#2,2:187\n1253#2,4:189\n1271#2,2:193\n1285#2,4:195\n513#3:199\n498#3,6:200\n125#4:206\n152#4,3:207\n*S KotlinDebug\n*F\n+ 1 ChannelManagerImpl.kt\ncz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl\n*L\n90#1:166\n90#1:167,3\n95#1:170,2\n99#1:172\n99#1:173,2\n102#1:175\n102#1:176,2\n103#1:178\n103#1:179,2\n107#1:181,2\n109#1:183\n109#1:184,3\n126#1:187,2\n126#1:189,4\n129#1:193,2\n129#1:195,4\n130#1:199\n130#1:200,6\n131#1:206\n131#1:207,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000b\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0010\u000e\n\u0002\u0008\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\"\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 (2\u00020\u0001:\u0001(B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u000fH\u0016J\u0010\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0008H\u0003J\u0016\u0010\u001a\u001a\u00020\u00162\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\u001d0\u001cH\u0016J\u0012\u0010\u001e\u001a\u0004\u0018\u00010\u00082\u0006\u0010\u001f\u001a\u00020\u0007H\u0016J\u0010\u0010 \u001a\u00020\u000f2\u0006\u0010\u001f\u001a\u00020\u0007H\u0016J\u0010\u0010!\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u000fH\u0016J\u0016\u0010\"\u001a\u00020\u00162\u000c\u0010#\u001a\u0008\u0012\u0004\u0012\u00020\u00080$H\u0003J\u0010\u0010%\u001a\u00020\u00162\u0006\u0010&\u001a\u00020\'H\u0002R\u001c\u0010\u0005\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0007\u0012\u0004\u0012\u00020\u00080\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u000f0\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0018\u0010\u0010\u001a\u00020\u000f*\u00020\u00088CX\u0082\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0011\u0010\u0012R\u0018\u0010\u0013\u001a\u00020\u000f*\u00020\u00088BX\u0082\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0014\u0010\u0012\u00a8\u0006)"
    }
    d2 = {
        "Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;",
        "Lcz/acrobits/softphone/notification/channel/ChannelManager;",
        "context",
        "Landroid/content/Context;",
        "(Landroid/content/Context;)V",
        "channelStates",
        "",
        "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
        "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
        "handler",
        "Landroid/os/Handler;",
        "notificationManager",
        "Landroid/app/NotificationManager;",
        "persistentChannels",
        "",
        "",
        "channelId",
        "getChannelId",
        "(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;",
        "channelName",
        "getChannelName",
        "addPersistentChannel",
        "",
        "buildNotificationChannel",
        "Landroid/app/NotificationChannel;",
        "info",
        "edit",
        "action",
        "Ljava/util/function/Consumer;",
        "Lcz/acrobits/softphone/notification/channel/ChannelEditor;",
        "getChannelFor",
        "intent",
        "getChannelIdFor",
        "removePersistentChannel",
        "renameChannels",
        "channels",
        "",
        "sync",
        "editorImpl",
        "Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;",
        "Companion",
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
.field public static final Companion:Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final SDK_MIN:I = 0x1a


# instance fields
.field private final channelStates:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final context:Landroid/content/Context;

.field private final handler:Landroid/os/Handler;

.field private final notificationManager:Landroid/app/NotificationManager;

.field private final persistentChannels:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$4MTzAgZN7PpcD0pP7yKfOngTfdE(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->_init_$lambda$1(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->Companion:Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$Companion;

    .line 26
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->context:Landroid/content/Context;

    .line 29
    const-class v0, Landroid/app/NotificationManager;

    invoke-virtual {p1, v0}, Landroid/content/Context;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    const-string v0, "context.getSystemService\u2026ationManager::class.java)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/app/NotificationManager;

    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->notificationManager:Landroid/app/NotificationManager;

    .line 30
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    .line 31
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->persistentChannels:Ljava/util/Set;

    .line 32
    new-instance p1, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v0

    invoke-direct {p1, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->handler:Landroid/os/Handler;

    .line 36
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->stringsLoader:Lcz/acrobits/libsoftphone/translations/StringsLoader;

    new-instance v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/translations/StringsLoader;->addOnResetListener(Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)Lcz/acrobits/commons/Disposable;

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V
    .locals 2

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-ge v0, v1, :cond_0

    return-void

    .line 39
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public static final synthetic access$getChannelId(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;
    .locals 0

    .line 21
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelId(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 21
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method private final buildNotificationChannel(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Landroid/app/NotificationChannel;
    .locals 4

    .line 141
    new-instance v0, Landroid/app/NotificationChannel;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelId(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelName(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getImportance()I

    move-result v3

    invoke-direct {v0, v1, v2, v3}, Landroid/app/NotificationChannel;-><init>(Ljava/lang/String;Ljava/lang/CharSequence;I)V

    .line 142
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getUseLights()Z

    move-result v1

    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->enableLights(Z)V

    .line 143
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getUseVibration()Z

    move-result v1

    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->enableVibration(Z)V

    .line 144
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getShowBadge()Z

    move-result v1

    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->setShowBadge(Z)V

    .line 145
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getLockScreenVisibility()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->setLockscreenVisibility(I)V

    .line 147
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getSound()Landroid/net/Uri;

    move-result-object v1

    if-nez v1, :cond_0

    const/4 p1, 0x0

    .line 148
    invoke-virtual {v0, p1, p1}, Landroid/app/NotificationChannel;->setSound(Landroid/net/Uri;Landroid/media/AudioAttributes;)V

    goto :goto_0

    .line 151
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getSound()Landroid/net/Uri;

    move-result-object p1

    new-instance v1, Landroid/media/AudioAttributes$Builder;

    invoke-direct {v1}, Landroid/media/AudioAttributes$Builder;-><init>()V

    const/4 v2, 0x4

    .line 152
    invoke-virtual {v1, v2}, Landroid/media/AudioAttributes$Builder;->setContentType(I)Landroid/media/AudioAttributes$Builder;

    move-result-object v1

    const/4 v2, 0x5

    .line 153
    invoke-virtual {v1, v2}, Landroid/media/AudioAttributes$Builder;->setUsage(I)Landroid/media/AudioAttributes$Builder;

    move-result-object v1

    .line 154
    invoke-virtual {v1}, Landroid/media/AudioAttributes$Builder;->build()Landroid/media/AudioAttributes;

    move-result-object v1

    .line 150
    invoke-virtual {v0, p1, v1}, Landroid/app/NotificationChannel;->setSound(Landroid/net/Uri;Landroid/media/AudioAttributes;)V

    :goto_0
    return-object v0
.end method

.method private final getChannelId(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;
    .locals 0

    .line 160
    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->describeContents()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/DigestKt;->digestSHA1ToHex(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private final getChannelName(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;
    .locals 1

    .line 163
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->context:Landroid/content/Context;

    invoke-virtual {v0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/notification/channel/ChannelInfo;->getNameResId()I

    move-result p1

    invoke-virtual {v0, p1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "context.resources.getString(nameResId)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method static final lambda$1$lambda$0(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toSet(Ljava/lang/Iterable;)Ljava/util/Set;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->renameChannels(Ljava/util/Set;)V

    return-void
.end method

.method private final renameChannels(Ljava/util/Set;)V
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/notification/channel/ChannelInfo;",
            ">;)V"
        }
    .end annotation

    .line 124
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->notificationManager:Landroid/app/NotificationManager;

    .line 125
    invoke-virtual {v0}, Landroid/app/NotificationManager;->getNotificationChannels()Ljava/util/List;

    move-result-object v0

    const-string v1, "notificationManager\n    \u2026    .notificationChannels"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    const/16 v1, 0xa

    .line 187
    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-static {v2}, Lkotlin/collections/MapsKt;->mapCapacity(I)I

    move-result v2

    const/16 v3, 0x10

    invoke-static {v2, v3}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result v2

    .line 188
    new-instance v4, Ljava/util/LinkedHashMap;

    invoke-direct {v4, v2}, Ljava/util/LinkedHashMap;-><init>(I)V

    check-cast v4, Ljava/util/Map;

    .line 189
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 190
    check-cast v2, Landroid/app/NotificationChannel;

    .line 126
    invoke-virtual {v2}, Landroid/app/NotificationChannel;->getId()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v2}, Landroid/app/NotificationChannel;->getName()Ljava/lang/CharSequence;

    move-result-object v2

    invoke-static {v5, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    .line 190
    invoke-virtual {v2}, Lkotlin/Pair;->getFirst()Ljava/lang/Object;

    move-result-object v5

    invoke-virtual {v2}, Lkotlin/Pair;->getSecond()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v4, v5, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 128
    :cond_0
    check-cast p1, Ljava/lang/Iterable;

    .line 193
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-static {v1}, Lkotlin/collections/MapsKt;->mapCapacity(I)I

    move-result v1

    invoke-static {v1, v3}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/LinkedHashMap;-><init>(I)V

    .line 195
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 196
    move-object v2, v0

    check-cast v2, Ljava/util/Map;

    move-object v3, v1

    check-cast v3, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    .line 129
    invoke-direct {p0, v3}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelName(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object v3

    .line 196
    invoke-interface {v2, v1, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 198
    :cond_1
    check-cast v0, Ljava/util/Map;

    .line 199
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    .line 200
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_2
    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 130
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelId(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object v2

    invoke-interface {v4, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    xor-int/lit8 v2, v2, 0x1

    if-eqz v2, :cond_2

    .line 202
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-interface {p1, v2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_2

    .line 206
    :cond_3
    new-instance v0, Ljava/util/ArrayList;

    invoke-interface {p1}, Ljava/util/Map;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 207
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 131
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->buildNotificationChannel(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Landroid/app/NotificationChannel;

    move-result-object v1

    .line 208
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 209
    :cond_4
    check-cast v0, Ljava/util/List;

    .line 133
    move-object p1, v0

    check-cast p1, Ljava/util/Collection;

    invoke-interface {p1}, Ljava/util/Collection;->isEmpty()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_5

    .line 134
    sget-object p1, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    move-object v1, v0

    check-cast v1, Ljava/lang/Iterable;

    const-string v2, ", "

    check-cast v2, Ljava/lang/CharSequence;

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    sget-object v7, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$renameChannels$1;->INSTANCE:Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$renameChannels$1;

    check-cast v7, Lkotlin/jvm/functions/Function1;

    const/16 v8, 0x1e

    const/4 v9, 0x0

    invoke-static/range {v1 .. v9}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Renaming channels "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 136
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->notificationManager:Landroid/app/NotificationManager;

    invoke-virtual {p1, v0}, Landroid/app/NotificationManager;->createNotificationChannels(Ljava/util/List;)V

    return-void
.end method

.method private final sync(Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;)V
    .locals 24

    move-object/from16 v0, p0

    .line 88
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1a

    if-ge v1, v2, :cond_0

    return-void

    .line 90
    :cond_0
    iget-object v1, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->notificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v1}, Landroid/app/NotificationManager;->getNotificationChannels()Ljava/util/List;

    move-result-object v1

    const-string v2, "notificationManager.notificationChannels"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Iterable;

    .line 166
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {v1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v4

    invoke-direct {v2, v4}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 167
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    .line 168
    check-cast v4, Landroid/app/NotificationChannel;

    .line 90
    invoke-virtual {v4}, Landroid/app/NotificationChannel;->getId()Ljava/lang/String;

    move-result-object v4

    .line 168
    invoke-interface {v2, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 169
    :cond_1
    check-cast v2, Ljava/util/List;

    .line 166
    check-cast v2, Ljava/lang/Iterable;

    .line 90
    invoke-static {v2}, Lkotlin/collections/CollectionsKt;->toMutableSet(Ljava/lang/Iterable;)Ljava/util/Set;

    move-result-object v1

    .line 91
    sget-object v2, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    move-object v13, v1

    check-cast v13, Ljava/lang/Iterable;

    const-string v14, ", "

    move-object v5, v14

    check-cast v5, Ljava/lang/CharSequence;

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/16 v11, 0x3e

    const/4 v12, 0x0

    move-object v4, v13

    invoke-static/range {v4 .. v12}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "Current channels: "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    new-array v6, v5, [Ljava/lang/Object;

    invoke-virtual {v2, v4, v6}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 93
    new-instance v2, Ljava/util/LinkedHashMap;

    iget-object v4, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    invoke-direct {v2, v4}, Ljava/util/LinkedHashMap;-><init>(Ljava/util/Map;)V

    .line 94
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->getUpdatedChannels()Ljava/util/Map;

    move-result-object v4

    invoke-virtual {v2, v4}, Ljava/util/LinkedHashMap;->putAll(Ljava/util/Map;)V

    .line 95
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;->getRemovedChannels()Ljava/util/Set;

    move-result-object v4

    check-cast v4, Ljava/lang/Iterable;

    .line 170
    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :goto_1
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_2

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    .line 95
    invoke-virtual {v2, v6}, Ljava/util/LinkedHashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 96
    :cond_2
    sget-object v4, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v2}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v6

    const-string v7, "updatedChannelState.values"

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v15, v6

    check-cast v15, Ljava/lang/Iterable;

    move-object/from16 v16, v14

    check-cast v16, Ljava/lang/CharSequence;

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    new-instance v6, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$sync$2;

    invoke-direct {v6, v0}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$sync$2;-><init>(Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;)V

    move-object/from16 v21, v6

    check-cast v21, Lkotlin/jvm/functions/Function1;

    const/16 v22, 0x1e

    const/16 v23, 0x0

    invoke-static/range {v15 .. v23}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v6

    new-instance v8, Ljava/lang/StringBuilder;

    invoke-direct {v8}, Ljava/lang/StringBuilder;-><init>()V

    const-string v9, "Managed channels: "

    invoke-virtual {v8, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    new-array v8, v5, [Ljava/lang/Object;

    invoke-virtual {v4, v6, v8}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 97
    iget-object v6, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->persistentChannels:Ljava/util/Set;

    move-object v15, v6

    check-cast v15, Ljava/lang/Iterable;

    move-object/from16 v16, v14

    check-cast v16, Ljava/lang/CharSequence;

    const/16 v21, 0x0

    const/16 v22, 0x3e

    invoke-static/range {v15 .. v23}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v6

    new-instance v8, Ljava/lang/StringBuilder;

    invoke-direct {v8}, Ljava/lang/StringBuilder;-><init>()V

    const-string v9, "Managed persistent channels: "

    invoke-virtual {v8, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    new-array v8, v5, [Ljava/lang/Object;

    invoke-virtual {v4, v6, v8}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 99
    invoke-virtual {v2}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v4

    invoke-static {v4, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v4, Ljava/lang/Iterable;

    .line 172
    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6}, Ljava/util/ArrayList;-><init>()V

    check-cast v6, Ljava/util/Collection;

    .line 173
    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_3
    :goto_2
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    const-string v9, "it"

    if-eqz v8, :cond_4

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    move-object v10, v8

    check-cast v10, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    .line 99
    invoke-static {v10, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v0, v10}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelId(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object v9

    invoke-interface {v1, v9}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v9

    xor-int/lit8 v9, v9, 0x1

    if-eqz v9, :cond_3

    .line 173
    invoke-interface {v6, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 174
    :cond_4
    check-cast v6, Ljava/util/List;

    .line 175
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 176
    invoke-interface {v13}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_5
    :goto_3
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_6

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    move-object v10, v8

    check-cast v10, Ljava/lang/String;

    .line 102
    iget-object v11, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->persistentChannels:Ljava/util/Set;

    invoke-interface {v11, v10}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v10

    if-nez v10, :cond_5

    .line 176
    invoke-interface {v1, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 177
    :cond_6
    check-cast v1, Ljava/util/List;

    .line 175
    check-cast v1, Ljava/lang/Iterable;

    .line 178
    new-instance v4, Ljava/util/ArrayList;

    invoke-direct {v4}, Ljava/util/ArrayList;-><init>()V

    check-cast v4, Ljava/util/Collection;

    .line 179
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_7
    :goto_4
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_8

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    move-object v10, v8

    check-cast v10, Ljava/lang/String;

    const-string v11, "miscellaneous"

    .line 103
    invoke-static {v11, v10}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v10

    if-nez v10, :cond_7

    .line 179
    invoke-interface {v4, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 180
    :cond_8
    check-cast v4, Ljava/util/List;

    .line 105
    move-object v1, v4

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/lit8 v1, v1, 0x1

    if-eqz v1, :cond_9

    .line 106
    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    move-object v15, v4

    check-cast v15, Ljava/lang/Iterable;

    move-object/from16 v16, v14

    check-cast v16, Ljava/lang/CharSequence;

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    const/16 v21, 0x0

    const/16 v22, 0x3e

    const/16 v23, 0x0

    invoke-static/range {v15 .. v23}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v8

    new-instance v10, Ljava/lang/StringBuilder;

    invoke-direct {v10}, Ljava/lang/StringBuilder;-><init>()V

    const-string v11, "Deleting channels "

    invoke-virtual {v10, v11}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v8

    new-array v10, v5, [Ljava/lang/Object;

    invoke-virtual {v1, v8, v10}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 107
    :cond_9
    check-cast v4, Ljava/lang/Iterable;

    .line 181
    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_5
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_a

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    .line 107
    iget-object v8, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->notificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v8, v4}, Landroid/app/NotificationManager;->deleteNotificationChannel(Ljava/lang/String;)V

    goto :goto_5

    .line 109
    :cond_a
    check-cast v6, Ljava/lang/Iterable;

    .line 183
    new-instance v1, Ljava/util/ArrayList;

    invoke-static {v6, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v1, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 184
    invoke-interface {v6}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_6
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_b

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    .line 185
    check-cast v4, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    .line 109
    invoke-static {v4, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v0, v4}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->buildNotificationChannel(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Landroid/app/NotificationChannel;

    move-result-object v4

    .line 185
    invoke-interface {v1, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_6

    .line 186
    :cond_b
    check-cast v1, Ljava/util/List;

    .line 111
    move-object v3, v1

    check-cast v3, Ljava/util/Collection;

    invoke-interface {v3}, Ljava/util/Collection;->isEmpty()Z

    move-result v3

    xor-int/lit8 v3, v3, 0x1

    if-eqz v3, :cond_c

    .line 112
    sget-object v3, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->LOG:Lcz/acrobits/ali/Log;

    move-object v15, v1

    check-cast v15, Ljava/lang/Iterable;

    move-object/from16 v16, v14

    check-cast v16, Ljava/lang/CharSequence;

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    sget-object v4, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$sync$4;->INSTANCE:Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl$sync$4;

    move-object/from16 v21, v4

    check-cast v21, Lkotlin/jvm/functions/Function1;

    const/16 v22, 0x1e

    const/16 v23, 0x0

    invoke-static/range {v15 .. v23}, Lkotlin/collections/CollectionsKt;->joinToString$default(Ljava/lang/Iterable;Ljava/lang/CharSequence;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ILjava/lang/CharSequence;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v8, "Creating channels "

    invoke-virtual {v6, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    new-array v5, v5, [Ljava/lang/Object;

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 113
    :cond_c
    iget-object v3, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->notificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v3, v1}, Landroid/app/NotificationManager;->createNotificationChannels(Ljava/util/List;)V

    .line 115
    invoke-virtual {v2}, Ljava/util/LinkedHashMap;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-static {v1, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Iterable;

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toSet(Ljava/lang/Iterable;)Ljava/util/Set;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->renameChannels(Ljava/util/Set;)V

    .line 117
    iget-object v1, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->clear()V

    .line 118
    iget-object v1, v0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    check-cast v2, Ljava/util/Map;

    invoke-interface {v1, v2}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    return-void
.end method


# virtual methods
.method public addPersistentChannel(Ljava/lang/String;)V
    .locals 1

    const-string v0, "channelId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->persistentChannels:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public edit(Lj$/util/function/Consumer;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/softphone/notification/channel/ChannelEditor;",
            ">;)V"
        }
    .end annotation

    const-string v0, "action"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    new-instance v0, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;

    invoke-direct {v0}, Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;-><init>()V

    .line 62
    invoke-interface {p1, v0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 63
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->sync(Lcz/acrobits/softphone/notification/channel/ChannelEditorImpl;)V

    return-void
.end method

.method public getChannelFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 1

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    return-object p1
.end method

.method public getChannelIdFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Ljava/lang/String;
    .locals 3

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const-string v1, ""

    const/16 v2, 0x1a

    if-ge v0, v2, :cond_0

    return-object v1

    .line 50
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->channelStates:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    if-nez p1, :cond_1

    return-object v1

    .line 51
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->getChannelId(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public removePersistentChannel(Ljava/lang/String;)V
    .locals 1

    const-string v0, "channelId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/notification/channel/impl/ChannelManagerImpl;->persistentChannels:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public requireChannelFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;
    .locals 0

    .line 21
    invoke-static {p0, p1}, Lcz/acrobits/softphone/notification/channel/ChannelManager$DefaultImpls;->requireChannelFor(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object p1

    return-object p1
.end method
