.class public Lcz/acrobits/commons/debug/TraceLog;
.super Ljava/lang/Object;
.source "TraceLog.java"


# static fields
.field private static final THREAD_DEPTH:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Integer;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private static final TIME_MAP:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Object;",
            "Lj$/time/Instant;",
            ">;"
        }
    .end annotation
.end field

.field public static final TRACER:Lcz/acrobits/commons/debug/TraceLog;


# instance fields
.field private final mLogger:Lj$/util/function/Consumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Consumer<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final mTagLength:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 63
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/commons/debug/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    .line 64
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    invoke-static {v0}, Lj$/util/DesugarCollections;->synchronizedMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    sput-object v0, Lcz/acrobits/commons/debug/TraceLog;->TIME_MAP:Ljava/util/Map;

    .line 70
    const-class v0, Lcz/acrobits/commons/debug/TraceLog;

    invoke-static {v0}, Lcz/acrobits/commons/debug/TraceLog;->of(Ljava/lang/Class;)Lcz/acrobits/commons/debug/TraceLog;

    move-result-object v0

    sput-object v0, Lcz/acrobits/commons/debug/TraceLog;->TRACER:Lcz/acrobits/commons/debug/TraceLog;

    return-void
.end method

.method private constructor <init>(Ljava/lang/Class;Lj$/util/function/BiConsumer;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;",
            "Lj$/util/function/BiConsumer<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 92
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 93
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "TRACE-"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 94
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    const/16 v1, 0x17

    invoke-static {v0, v1}, Ljava/lang/Math;->min(II)I

    move-result v0

    const/4 v1, 0x0

    invoke-virtual {p1, v1, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p1

    .line 95
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    iput v0, p0, Lcz/acrobits/commons/debug/TraceLog;->mTagLength:I

    .line 96
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda7;

    invoke-direct {v0, p2, p1}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda7;-><init>(Lj$/util/function/BiConsumer;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    return-void
.end method

.method private static clearDepth(I)V
    .locals 3

    .line 268
    sget-object v0, Lcz/acrobits/commons/debug/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    const/4 v2, 0x0

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v1, v2}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 269
    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-interface {v0, p0}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    return-void
.end method

.method private static getCurrentDepth(I)I
    .locals 2

    .line 257
    sget-object v0, Lcz/acrobits/commons/debug/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    if-nez v1, :cond_0

    const/4 v1, 0x0

    .line 260
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    .line 261
    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-interface {v0, p0, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 263
    :cond_0
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0
.end method

.method private getIndent(I)Ljava/lang/String;
    .locals 1

    .line 252
    iget v0, p0, Lcz/acrobits/commons/debug/TraceLog;->mTagLength:I

    rsub-int/lit8 v0, v0, 0x17

    add-int/2addr v0, p1

    const/16 p1, 0x20

    invoke-static {p1, v0}, Lcz/acrobits/commons/util/StringUtil;->repeat(CI)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private getParent()Ljava/lang/StackTraceElement;
    .locals 2

    const/4 v0, 0x2

    .line 321
    invoke-static {v0}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/StackTraceElement;

    return-object v0
.end method

.method static synthetic lambda$new$0(Lj$/util/function/BiConsumer;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 96
    invoke-interface {p0, p1, p2}, Lj$/util/function/BiConsumer;->accept(Ljava/lang/Object;Ljava/lang/Object;)V

    return-void
.end method

.method private logEnd(Ljava/lang/String;II)V
    .locals 3

    .line 302
    invoke-direct {p0, p3}, Lcz/acrobits/commons/debug/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object v0

    .line 303
    iget-object v1, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "- "

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v1, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 304
    sget-object p1, Lcz/acrobits/commons/debug/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    add-int/lit8 p3, p3, -0x1

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    invoke-interface {p1, v0, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 306
    invoke-static {p2}, Lcz/acrobits/commons/debug/TraceLog;->clearDepth(I)V

    return-void
.end method

.method private logException(ILjava/lang/Throwable;)V
    .locals 2

    .line 296
    invoke-direct {p0, p1}, Lcz/acrobits/commons/debug/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object p1

    .line 297
    iget-object v0, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " !! "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method private logPoint(Ljava/lang/String;I)V
    .locals 2

    .line 274
    invoke-direct {p0, p2}, Lcz/acrobits/commons/debug/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object p2

    .line 275
    iget-object v0, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, "  "

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method private varargs logStart(Ljava/lang/String;II[Ljava/lang/Object;)V
    .locals 2

    .line 280
    sget-object v0, Lcz/acrobits/commons/debug/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, p2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 281
    invoke-direct {p0, p3}, Lcz/acrobits/commons/debug/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object p2

    .line 282
    iget-object p3, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "+ "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p3, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    if-eqz p4, :cond_1

    .line 283
    array-length p1, p4

    if-eqz p1, :cond_1

    .line 285
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    .line 286
    array-length p3, p4

    const/4 v0, 0x0

    :goto_0
    if-ge v0, p3, :cond_0

    aget-object v1, p4, v0

    .line 288
    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 290
    :cond_0
    iget-object p3, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance p4, Ljava/lang/StringBuilder;

    invoke-direct {p4}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p4, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, " > "

    invoke-virtual {p4, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p3, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method private logValueEnd(Ljava/lang/String;IILjava/lang/Object;)V
    .locals 4

    .line 311
    invoke-direct {p0, p3}, Lcz/acrobits/commons/debug/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object v0

    .line 312
    iget-object v1, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, " < "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p4

    invoke-interface {v1, p4}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 313
    iget-object p4, p0, Lcz/acrobits/commons/debug/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "- "

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p4, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 314
    sget-object p1, Lcz/acrobits/commons/debug/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p4

    add-int/lit8 p3, p3, -0x1

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    invoke-interface {p1, p4, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 316
    invoke-static {p2}, Lcz/acrobits/commons/debug/TraceLog;->clearDepth(I)V

    return-void
.end method

.method public static of(Ljava/lang/Class;)Lcz/acrobits/commons/debug/TraceLog;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/commons/debug/TraceLog;"
        }
    .end annotation

    const-string v0, "cls is null"

    .line 76
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 78
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog;

    sget-object v1, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/commons/debug/TraceLog;-><init>(Ljava/lang/Class;Lj$/util/function/BiConsumer;)V

    return-object v0
.end method

.method public static of(Ljava/lang/Class;Lj$/util/function/BiConsumer;)Lcz/acrobits/commons/debug/TraceLog;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;",
            "Lj$/util/function/BiConsumer<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/commons/debug/TraceLog;"
        }
    .end annotation

    const-string v0, "cls is null"

    .line 85
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "logger is null"

    .line 86
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 88
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/commons/debug/TraceLog;-><init>(Ljava/lang/Class;Lj$/util/function/BiConsumer;)V

    return-object v0
.end method


# virtual methods
.method public freeze()V
    .locals 6

    .line 208
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const/16 v1, 0xa

    .line 209
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const/4 v2, 0x1

    .line 210
    invoke-static {v2}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v3

    .line 212
    invoke-interface {v3}, Ljava/util/List;->size()I

    move-result v4

    sub-int/2addr v4, v2

    move v2, v4

    :goto_0
    if-ltz v2, :cond_0

    sub-int v5, v4, v2

    .line 215
    invoke-direct {p0, v5}, Lcz/acrobits/commons/debug/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v0, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v3, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    invoke-virtual {v0, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v2, v2, -0x1

    goto :goto_0

    .line 218
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/commons/debug/TraceLog;->logPoint(Ljava/lang/String;I)V

    return-void
.end method

.method public synthetic lambda$post$1$cz-acrobits-commons-debug-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 102
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postAtFrontOfQueue$2$cz-acrobits-commons-debug-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 108
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postAtTime$5$cz-acrobits-commons-debug-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 127
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postAtTime$6$cz-acrobits-commons-debug-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 133
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postDelayed$3$cz-acrobits-commons-debug-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 114
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postDelayed$4$cz-acrobits-commons-debug-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 121
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public point(Ljava/lang/Object;)V
    .locals 1

    .line 194
    monitor-enter p0

    .line 196
    :try_start_0
    invoke-static {}, Landroid/os/Process;->myTid()I

    move-result v0

    .line 197
    invoke-static {v0}, Lcz/acrobits/commons/debug/TraceLog;->getCurrentDepth(I)I

    move-result v0

    if-nez p1, :cond_0

    .line 200
    invoke-direct {p0}, Lcz/acrobits/commons/debug/TraceLog;->getParent()Ljava/lang/StackTraceElement;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->logPoint(Ljava/lang/String;I)V

    goto :goto_0

    .line 202
    :cond_0
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->logPoint(Ljava/lang/String;I)V

    .line 203
    :goto_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method public post(Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 1

    const-string v0, "handler is null"

    .line 101
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 102
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/debug/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public postAtFrontOfQueue(Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 1

    const-string v0, "handler is null"

    .line 107
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 108
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/commons/debug/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->postAtFrontOfQueue(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public postAtTime(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Long;)V
    .locals 1

    const-string v0, "handler is null"

    .line 126
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 127
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/commons/debug/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p3}, Ljava/lang/Long;->longValue()J

    move-result-wide p2

    invoke-virtual {p1, v0, p2, p3}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public postAtTime(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Object;Ljava/lang/Long;)V
    .locals 3

    const-string v0, "handler is null"

    .line 132
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 133
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/commons/debug/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p4}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    invoke-virtual {p1, v0, p3, v1, v2}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    return-void
.end method

.method public postDelayed(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Long;)V
    .locals 1

    const-string v0, "handler is null"

    .line 113
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 114
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/commons/debug/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p3}, Ljava/lang/Long;->longValue()J

    move-result-wide p2

    invoke-virtual {p1, v0, p2, p3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public postDelayed(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Object;Ljava/lang/Long;)V
    .locals 3

    const-string v0, "handler is null"

    .line 120
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 121
    new-instance v0, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/debug/TraceLog$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/commons/debug/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p4}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    invoke-virtual {p1, v0, p3, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    return-void
.end method

.method public timeEnd(Ljava/lang/Object;)V
    .locals 2

    .line 242
    sget-object v0, Lcz/acrobits/commons/debug/TraceLog;->TIME_MAP:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lj$/time/Instant;

    if-nez v0, :cond_0

    return-void

    .line 246
    :cond_0
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " took "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object p1

    invoke-static {v0, p1}, Lj$/time/Duration;->between(Lj$/time/temporal/Temporal;Lj$/time/temporal/Temporal;)Lj$/time/Duration;

    move-result-object p1

    invoke-virtual {p1}, Lj$/time/Duration;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/debug/TraceLog;->point(Ljava/lang/Object;)V

    return-void
.end method

.method public timeSplit(Ljava/lang/Object;)V
    .locals 1

    .line 228
    invoke-direct {p0}, Lcz/acrobits/commons/debug/TraceLog;->getParent()Ljava/lang/StackTraceElement;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/debug/TraceLog;->timeSplit(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public timeSplit(Ljava/lang/Object;Ljava/lang/String;)V
    .locals 2

    .line 233
    sget-object v0, Lcz/acrobits/commons/debug/TraceLog;->TIME_MAP:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lj$/time/Instant;

    if-nez v0, :cond_0

    return-void

    .line 237
    :cond_0
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " split "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " took "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object p1

    invoke-static {v0, p1}, Lj$/time/Duration;->between(Lj$/time/temporal/Temporal;Lj$/time/temporal/Temporal;)Lj$/time/Duration;

    move-result-object p1

    invoke-virtual {p1}, Lj$/time/Duration;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/debug/TraceLog;->point(Ljava/lang/Object;)V

    return-void
.end method

.method public timeStart(Ljava/lang/Object;)V
    .locals 2

    .line 223
    sget-object v0, Lcz/acrobits/commons/debug/TraceLog;->TIME_MAP:Ljava/util/Map;

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public varargs trace(Lj$/util/function/Supplier;[Ljava/lang/Object;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Supplier<",
            "TT;>;[",
            "Ljava/lang/Object;",
            ")TT;"
        }
    .end annotation

    const-string v0, "thunk is null"

    .line 165
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 167
    monitor-enter p0

    .line 169
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/commons/debug/TraceLog;->getParent()Ljava/lang/StackTraceElement;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v0

    .line 170
    invoke-static {}, Landroid/os/Process;->myTid()I

    move-result v1

    .line 171
    invoke-static {v1}, Lcz/acrobits/commons/debug/TraceLog;->getCurrentDepth(I)I

    move-result v2

    add-int/lit8 v2, v2, 0x1

    .line 173
    invoke-direct {p0, v0, v1, v2, p2}, Lcz/acrobits/commons/debug/TraceLog;->logStart(Ljava/lang/String;II[Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    const/4 p2, 0x0

    .line 177
    :try_start_1
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 186
    :try_start_2
    invoke-direct {p0, v0, v1, v2, p1}, Lcz/acrobits/commons/debug/TraceLog;->logValueEnd(Ljava/lang/String;IILjava/lang/Object;)V

    .line 188
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    return-object p1

    :catchall_0
    move-exception p1

    .line 181
    :try_start_3
    invoke-direct {p0, v2, p1}, Lcz/acrobits/commons/debug/TraceLog;->logException(ILjava/lang/Throwable;)V

    .line 182
    throw p1
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception p1

    .line 186
    :try_start_4
    invoke-direct {p0, v0, v1, v2, p2}, Lcz/acrobits/commons/debug/TraceLog;->logValueEnd(Ljava/lang/String;IILjava/lang/Object;)V

    .line 187
    throw p1

    :catchall_2
    move-exception p1

    .line 189
    monitor-exit p0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    throw p1
.end method

.method public varargs trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V
    .locals 3

    const-string v0, "thunk is null"

    .line 138
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 140
    monitor-enter p0

    .line 142
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/commons/debug/TraceLog;->getParent()Ljava/lang/StackTraceElement;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v0

    .line 143
    invoke-static {}, Landroid/os/Process;->myTid()I

    move-result v1

    .line 144
    invoke-static {v1}, Lcz/acrobits/commons/debug/TraceLog;->getCurrentDepth(I)I

    move-result v2

    add-int/lit8 v2, v2, 0x1

    .line 146
    invoke-direct {p0, v0, v1, v2, p2}, Lcz/acrobits/commons/debug/TraceLog;->logStart(Ljava/lang/String;II[Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    .line 149
    :try_start_1
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 158
    :try_start_2
    invoke-direct {p0, v0, v1, v2}, Lcz/acrobits/commons/debug/TraceLog;->logEnd(Ljava/lang/String;II)V

    .line 160
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    return-void

    :catchall_0
    move-exception p1

    .line 153
    :try_start_3
    invoke-direct {p0, v2, p1}, Lcz/acrobits/commons/debug/TraceLog;->logException(ILjava/lang/Throwable;)V

    .line 154
    throw p1
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception p1

    .line 158
    :try_start_4
    invoke-direct {p0, v0, v1, v2}, Lcz/acrobits/commons/debug/TraceLog;->logEnd(Ljava/lang/String;II)V

    .line 159
    throw p1

    :catchall_2
    move-exception p1

    .line 160
    monitor-exit p0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    throw p1
.end method
