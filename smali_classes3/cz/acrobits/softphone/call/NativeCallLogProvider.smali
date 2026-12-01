.class public final Lcz/acrobits/softphone/call/NativeCallLogProvider;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "NativeCallLogProvider.kt"

# interfaces
.implements Lcz/acrobits/app/Application$Service;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;,
        Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;,
        Lcz/acrobits/softphone/call/NativeCallLogProvider$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010!\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\t\u0018\u0000 32\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00022\u00020\u0003:\u000223B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\u000b\u001a\u00020\u0006H\u0002J\u0018\u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J\u0018\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0016J\u0008\u0010\u0017\u001a\u00020\u0015H\u0016J\u0008\u0010\u0018\u001a\u00020\u0015H\u0016J\u0008\u0010\u0019\u001a\u00020\u0015H\u0016J\u0018\u0010\u001a\u001a\u00020\u00152\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u0011H\u0002J#\u0010\u001a\u001a\u00020\u00152\u0008\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001d\u001a\u00020\rH\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u001eJ]\u0010\u001f\u001a\u0008\u0012\u0004\u0012\u0002H!0 \"\u0004\u0008\u0000\u0010!2\u0006\u0010\"\u001a\u00020#2\u000c\u0010$\u001a\u0008\u0012\u0004\u0012\u00020&0%2\u0008\u0010\'\u001a\u0004\u0018\u00010&2\u000e\u0010(\u001a\n\u0012\u0004\u0012\u00020&\u0018\u00010%2\u0012\u0010)\u001a\u000e\u0012\u0004\u0012\u00020+\u0012\u0004\u0012\u0002H!0*H\u0003\u00a2\u0006\u0002\u0010,J;\u0010-\u001a\u0008\u0012\u0004\u0012\u00020\u001c0 2\u0008\u0010\'\u001a\u0004\u0018\u00010&2\u000e\u0010(\u001a\n\u0012\u0004\u0012\u00020&\u0018\u00010%2\u0008\u0010.\u001a\u0004\u0018\u00010\u0013H\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010/J\u000e\u00100\u001a\u00020\u00152\u0006\u00101\u001a\u00020\u0006R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u00064"
    }
    d2 = {
        "Lcz/acrobits/softphone/call/NativeCallLogProvider;",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;",
        "()V",
        "isActive",
        "",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "mutex",
        "Lkotlinx/coroutines/sync/Mutex;",
        "checkPermission",
        "createEntryValues",
        "Landroid/content/ContentValues;",
        "event",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        "state",
        "Lcz/acrobits/libsoftphone/data/Call$State;",
        "getCallType",
        "",
        "onCallStateChanged",
        "",
        "call",
        "onServiceCreated",
        "onServiceStarted",
        "onServiceStopped",
        "postEntry",
        "entry",
        "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;",
        "values",
        "(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "query",
        "",
        "T",
        "uri",
        "Landroid/net/Uri;",
        "projection",
        "",
        "",
        "selection",
        "args",
        "processCursor",
        "Lkotlin/Function1;",
        "Landroid/database/Cursor;",
        "(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;",
        "queryCallLog",
        "limit",
        "(Ljava/lang/String;[Ljava/lang/String;Ljava/lang/Integer;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "setActive",
        "active",
        "CallLogEntry",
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
.field private static final CALL_LOG_ENTRY_PROJECTION:[Ljava/lang/String;

.field private static final CALL_LOG_ENTRY_SELECTION:Ljava/lang/String; = "number = ? AND date = ?"

.field public static final Companion:Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private isActive:Z

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private mutex:Lkotlinx/coroutines/sync/Mutex;


# direct methods
.method public static synthetic $r8$lambda$P56KYju3D050_WoMQ5MMRJ3XUWI(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->createEntryValues$lambda$1$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->Companion:Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;

    .line 36
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/call/NativeCallLogProvider;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "_id"

    .line 37
    filled-new-array {v0}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->CALL_LOG_ENTRY_PROJECTION:[Ljava/lang/String;

    return-void
.end method

.method public constructor <init>()V
    .locals 3

    .line 31
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 43
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 v0, 0x0

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 44
    invoke-static {v0, v1, v2}, Lkotlinx/coroutines/sync/MutexKt;->Mutex$default(ZILjava/lang/Object;)Lkotlinx/coroutines/sync/Mutex;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->mutex:Lkotlinx/coroutines/sync/Mutex;

    return-void
.end method

.method public static final synthetic access$createEntryValues(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)Landroid/content/ContentValues;
    .locals 0

    .line 31
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->createEntryValues(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)Landroid/content/ContentValues;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getCALL_LOG_ENTRY_PROJECTION$cp()[Ljava/lang/String;
    .locals 1

    .line 31
    sget-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->CALL_LOG_ENTRY_PROJECTION:[Ljava/lang/String;

    return-object v0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 31
    sget-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getMutex$p(Lcz/acrobits/softphone/call/NativeCallLogProvider;)Lkotlinx/coroutines/sync/Mutex;
    .locals 0

    .line 31
    iget-object p0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->mutex:Lkotlinx/coroutines/sync/Mutex;

    return-object p0
.end method

.method public static final synthetic access$postEntry(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 31
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->postEntry(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$query(Lcz/acrobits/softphone/call/NativeCallLogProvider;Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;
    .locals 0

    .line 31
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$queryCallLog(Lcz/acrobits/softphone/call/NativeCallLogProvider;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/Integer;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 31
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->queryCallLog(Ljava/lang/String;[Ljava/lang/String;Ljava/lang/Integer;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final checkPermission()Z
    .locals 4

    const-string v0, "android.permission.READ_CALL_LOG"

    const-string v1, "android.permission.WRITE_CALL_LOG"

    .line 193
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings([Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-nez v0, :cond_0

    .line 195
    sget-object v1, Lcz/acrobits/softphone/call/NativeCallLogProvider;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/Object;

    const-string v3, "Can\'t post entry to native call history due to missing permission."

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_0
    return v0
.end method

.method private final createEntryValues(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)Landroid/content/ContentValues;
    .locals 3

    .line 117
    new-instance v0, Landroid/content/ContentValues;

    invoke-direct {v0}, Landroid/content/ContentValues;-><init>()V

    .line 118
    new-instance v1, Lcz/acrobits/ali/PeerAddress;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v2

    if-eqz v2, :cond_0

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getOriginalTransportUri()Ljava/lang/String;

    move-result-object v2

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    invoke-direct {v1, v2}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object v1

    const-string v2, "number"

    invoke-virtual {v0, v2, v1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 119
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/Date;->getTime()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    const-string v2, "date"

    invoke-virtual {v0, v2, v1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Long;)V

    .line 120
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->getCallType(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)I

    move-result p2

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const-string v1, "type"

    invoke-virtual {v0, v1, p2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Integer;)V

    .line 121
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDuration()D

    move-result-wide p1

    invoke-static {p1, p2}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p1

    const-string p2, "duration"

    invoke-virtual {v0, p2, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Double;)V

    .line 123
    move-object p1, p0

    check-cast p1, Landroid/content/Context;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->findSelfManagedPhoneAccountHandle(Landroid/content/Context;)Lj$/util/Optional;

    move-result-object p1

    new-instance p2, Lcz/acrobits/softphone/call/NativeCallLogProvider$createEntryValues$1$1;

    invoke-direct {p2, v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider$createEntryValues$1$1;-><init>(Landroid/content/ContentValues;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    new-instance v1, Lcz/acrobits/softphone/call/NativeCallLogProvider$$ExternalSyntheticLambda0;

    invoke-direct {v1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-object v0
.end method

.method private static final createEntryValues$lambda$1$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 123
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final getCallType(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)I
    .locals 3

    .line 134
    sget-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result p2

    aget p2, v0, p2

    const/4 v0, 0x3

    const/4 v1, 0x1

    if-eq p2, v1, :cond_5

    const/4 v2, 0x2

    if-eq p2, v2, :cond_1

    if-eq p2, v0, :cond_0

    goto :goto_0

    .line 138
    :cond_0
    sget p2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x19

    if-lt p2, v0, :cond_2

    const/4 p1, 0x7

    return p1

    .line 137
    :cond_1
    sget p2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v0, 0x18

    if-lt p2, v0, :cond_2

    const/4 p1, 0x5

    return p1

    .line 142
    :cond_2
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result p1

    if-eq p1, v1, :cond_4

    if-ne p1, v2, :cond_3

    return v2

    .line 149
    :cond_3
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Error: can\'t determine call log call type"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_4
    return v1

    :cond_5
    return v0
.end method

.method private final postEntry(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;",
            "Landroid/content/ContentValues;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 98
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;

    const/4 v2, 0x0

    invoke-direct {v1, p1, p2, p0, v2}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$3;-><init>(Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;Landroid/content/ContentValues;Lcz/acrobits/softphone/call/NativeCallLogProvider;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p3}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    return-object p1

    :cond_0
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method private final postEntry(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 7

    .line 77
    invoke-direct {p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->checkPermission()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 80
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, p1, p2, v4}, Lcz/acrobits/softphone/call/NativeCallLogProvider$postEntry$1;-><init>(Lcz/acrobits/softphone/call/NativeCallLogProvider;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroid/net/Uri;",
            "[",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Landroid/database/Cursor;",
            "+TT;>;)",
            "Ljava/util/List<",
            "TT;>;"
        }
    .end annotation

    .line 176
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 177
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v1

    const/4 v6, 0x0

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move-object v5, p4

    invoke-virtual/range {v1 .. v6}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 178
    move-object p2, p1

    check-cast p2, Ljava/io/Closeable;

    const/4 p3, 0x0

    :try_start_0
    move-object p4, p2

    check-cast p4, Landroid/database/Cursor;

    .line 179
    :goto_0
    invoke-interface {p4}, Landroid/database/Cursor;->moveToNext()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 181
    invoke-interface {p5, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    .line 182
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 184
    :cond_0
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 178
    invoke-static {p2, p3}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    goto :goto_1

    :catchall_0
    move-exception p1

    :try_start_1
    throw p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :catchall_1
    move-exception p3

    invoke-static {p2, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw p3

    :cond_1
    :goto_1
    return-object v0
.end method

.method private final queryCallLog(Ljava/lang/String;[Ljava/lang/String;Ljava/lang/Integer;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Ljava/lang/Integer;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/call/NativeCallLogProvider$CallLogEntry;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 156
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v7, Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2;

    const/4 v6, 0x0

    move-object v1, v7

    move-object v2, p3

    move-object v3, p0

    move-object v4, p1

    move-object v5, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/call/NativeCallLogProvider$queryCallLog$2;-><init>(Ljava/lang/Integer;Lcz/acrobits/softphone/call/NativeCallLogProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast v7, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v7, p4}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 1

    const-string v0, "call"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "state"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 73
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->postEntry(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V

    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 2

    .line 67
    iget-boolean v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->isActive:Z

    if-eqz v0, :cond_0

    .line 68
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    :cond_0
    return-void
.end method

.method public onServiceStopped()V
    .locals 2

    .line 71
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public final setActive(Z)V
    .locals 1

    .line 49
    sget-object v0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->Companion:Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/call/NativeCallLogProvider$Companion;->isAvailable()Z

    move-result v0

    if-eqz v0, :cond_2

    iget-boolean v0, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->isActive:Z

    if-ne p1, v0, :cond_0

    goto :goto_0

    .line 52
    :cond_0
    iput-boolean p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->isActive:Z

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object p1

    sget-object v0, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 56
    iget-boolean p1, p0, Lcz/acrobits/softphone/call/NativeCallLogProvider;->isActive:Z

    if-eqz p1, :cond_1

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->onServiceStarted()V

    goto :goto_0

    .line 59
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/NativeCallLogProvider;->onServiceStopped()V

    :cond_2
    :goto_0
    return-void
.end method
