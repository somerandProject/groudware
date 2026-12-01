.class public Lcz/acrobits/ali/TraceLog;
.super Ljava/lang/Object;
.source "TraceLog.java"


# static fields
.field private static final CLASSES:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/Class<",
            "*>;>;"
        }
    .end annotation
.end field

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

.field public static final TRACER:Lcz/acrobits/ali/TraceLog;


# instance fields
.field private final mClass:Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field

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

    .line 71
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    invoke-static {v0}, Ljava/util/Collections;->synchronizedSet(Ljava/util/Set;)Ljava/util/Set;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    .line 72
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    sput-object v0, Lcz/acrobits/ali/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    .line 73
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    invoke-static {v0}, Lj$/util/DesugarCollections;->synchronizedMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/TraceLog;->TIME_MAP:Ljava/util/Map;

    .line 80
    const-class v0, Lcz/acrobits/ali/TraceLog;

    invoke-static {v0}, Lcz/acrobits/ali/TraceLog;->createNativeLogger(Ljava/lang/Class;)Lcz/acrobits/ali/TraceLog;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/TraceLog;->enabled()Lcz/acrobits/ali/TraceLog;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/TraceLog;->TRACER:Lcz/acrobits/ali/TraceLog;

    return-void
.end method

.method private constructor <init>(Ljava/lang/Class;Z)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;Z)V"
        }
    .end annotation

    .line 85
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 86
    iput-object p1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    .line 87
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "TRACE-"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 88
    invoke-virtual {p1}, Ljava/lang/String;->length()I

    move-result v0

    const/16 v1, 0x17

    invoke-static {v0, v1}, Ljava/lang/Math;->min(II)I

    move-result v0

    const/4 v1, 0x0

    invoke-virtual {p1, v1, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    .line 89
    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v2

    iput v2, p0, Lcz/acrobits/ali/TraceLog;->mTagLength:I

    if-eqz p2, :cond_0

    .line 92
    new-instance p2, Lcz/acrobits/ali/Log;

    new-array v0, v1, [Ljava/lang/String;

    invoke-direct {p2, p1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    .line 93
    new-instance p1, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda6;

    invoke-direct {p1, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/ali/Log;)V

    iput-object p1, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

    goto :goto_0

    .line 96
    :cond_0
    new-instance p1, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda7;

    invoke-direct {p1, v0}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda7;-><init>(Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

    :goto_0
    return-void
.end method

.method private static clearDepth(I)V
    .locals 3

    .line 372
    sget-object v0, Lcz/acrobits/ali/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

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

    .line 373
    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-interface {v0, p0}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    return-void
.end method

.method public static create(Ljava/lang/Class;)Lcz/acrobits/ali/TraceLog;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/ali/TraceLog;"
        }
    .end annotation

    const-string v0, "cls is null"

    .line 332
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 334
    new-instance v0, Lcz/acrobits/ali/TraceLog;

    const/4 v1, 0x1

    invoke-direct {v0, p0, v1}, Lcz/acrobits/ali/TraceLog;-><init>(Ljava/lang/Class;Z)V

    return-object v0
.end method

.method public static createNativeLogger(Ljava/lang/Class;)Lcz/acrobits/ali/TraceLog;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/ali/TraceLog;"
        }
    .end annotation

    const-string v0, "cls is null"

    .line 342
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 344
    new-instance v0, Lcz/acrobits/ali/TraceLog;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/ali/TraceLog;-><init>(Ljava/lang/Class;Z)V

    return-object v0
.end method

.method public static disable(Ljava/lang/Class;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)V"
        }
    .end annotation

    .line 110
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public static enable(Ljava/lang/Class;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)V"
        }
    .end annotation

    .line 103
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method private static getCurrentDepth(I)I
    .locals 2

    .line 359
    sget-object v0, Lcz/acrobits/ali/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    if-nez v1, :cond_0

    const/4 v1, 0x0

    .line 362
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    .line 363
    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-interface {v0, p0, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 365
    :cond_0
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result p0

    return p0
.end method

.method private getIndent(I)Ljava/lang/String;
    .locals 1

    .line 352
    iget v0, p0, Lcz/acrobits/ali/TraceLog;->mTagLength:I

    rsub-int/lit8 v0, v0, 0x17

    add-int/2addr v0, p1

    const/16 p1, 0x20

    invoke-static {p1, v0}, Lcz/acrobits/ali/Util;->repeat(CI)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method static synthetic lambda$new$0(Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 96
    invoke-static {p0, p1}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    return-void
.end method

.method private logEnd(Ljava/lang/String;II)V
    .locals 3

    .line 412
    invoke-direct {p0, p3}, Lcz/acrobits/ali/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object v0

    .line 413
    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "- "

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {v1, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 414
    sget-object p1, Lcz/acrobits/ali/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    add-int/lit8 p3, p3, -0x1

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    invoke-interface {p1, v0, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 416
    invoke-static {p2}, Lcz/acrobits/ali/TraceLog;->clearDepth(I)V

    return-void
.end method

.method private logException(ILjava/lang/Throwable;)V
    .locals 2

    .line 404
    invoke-direct {p0, p1}, Lcz/acrobits/ali/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object p1

    .line 405
    iget-object v0, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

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

    .line 380
    invoke-direct {p0, p2}, Lcz/acrobits/ali/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object p2

    .line 381
    iget-object v0, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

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

    .line 388
    sget-object v0, Lcz/acrobits/ali/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, p2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 389
    invoke-direct {p0, p3}, Lcz/acrobits/ali/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object p2

    .line 390
    iget-object p3, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, "+ "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p3, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 391
    array-length p1, p4

    if-eqz p1, :cond_1

    .line 393
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    .line 394
    array-length p3, p4

    const/4 v0, 0x0

    :goto_0
    if-ge v0, p3, :cond_0

    aget-object v1, p4, v0

    .line 395
    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 396
    :cond_0
    iget-object p3, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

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

    .line 423
    invoke-direct {p0, p3}, Lcz/acrobits/ali/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object v0

    .line 424
    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, " < "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p4

    invoke-interface {v1, p4}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 425
    iget-object p4, p0, Lcz/acrobits/ali/TraceLog;->mLogger:Lj$/util/function/Consumer;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, "- "

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p4, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 426
    sget-object p1, Lcz/acrobits/ali/TraceLog;->THREAD_DEPTH:Ljava/util/Map;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p4

    add-int/lit8 p3, p3, -0x1

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p3

    invoke-interface {p1, p4, p3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 428
    invoke-static {p2}, Lcz/acrobits/ali/TraceLog;->clearDepth(I)V

    return-void
.end method


# virtual methods
.method public disabled()Lcz/acrobits/ali/TraceLog;
    .locals 1

    .line 323
    iget-object v0, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-static {v0}, Lcz/acrobits/ali/TraceLog;->disable(Ljava/lang/Class;)V

    return-object p0
.end method

.method public enabled()Lcz/acrobits/ali/TraceLog;
    .locals 1

    .line 315
    iget-object v0, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-static {v0}, Lcz/acrobits/ali/TraceLog;->enable(Ljava/lang/Class;)V

    return-object p0
.end method

.method public freeze()V
    .locals 6

    .line 248
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 251
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const/16 v1, 0xa

    .line 252
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    const/4 v2, 0x1

    .line 253
    invoke-static {v2}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v3

    .line 255
    invoke-interface {v3}, Ljava/util/List;->size()I

    move-result v4

    sub-int/2addr v4, v2

    move v2, v4

    :goto_0
    if-ltz v2, :cond_1

    sub-int v5, v4, v2

    .line 257
    invoke-direct {p0, v5}, Lcz/acrobits/ali/TraceLog;->getIndent(I)Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v0, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v3, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    invoke-virtual {v0, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    add-int/lit8 v2, v2, -0x1

    goto :goto_0

    .line 259
    :cond_1
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/ali/TraceLog;->logPoint(Ljava/lang/String;I)V

    return-void
.end method

.method public synthetic lambda$post$1$cz-acrobits-ali-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 118
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postAtFrontOfQueue$2$cz-acrobits-ali-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 126
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postAtTime$5$cz-acrobits-ali-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 151
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postAtTime$6$cz-acrobits-ali-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 159
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postDelayed$3$cz-acrobits-ali-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 134
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$postDelayed$4$cz-acrobits-ali-TraceLog(Ljava/lang/Runnable;)V
    .locals 1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/Object;

    .line 143
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V

    return-void
.end method

.method public point(Ljava/lang/Object;)V
    .locals 2

    .line 232
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 235
    :cond_0
    monitor-enter p0

    .line 237
    :try_start_0
    invoke-static {}, Landroid/os/Process;->myTid()I

    move-result v0

    .line 238
    invoke-static {v0}, Lcz/acrobits/ali/TraceLog;->getCurrentDepth(I)I

    move-result v0

    .line 240
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->logPoint(Ljava/lang/String;I)V

    .line 241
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

    .line 117
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 118
    new-instance v0, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/ali/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public postAtFrontOfQueue(Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 1

    const-string v0, "handler is null"

    .line 125
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 126
    new-instance v0, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/ali/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->postAtFrontOfQueue(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public postAtTime(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Long;)V
    .locals 1

    const-string v0, "handler is null"

    .line 150
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 151
    new-instance v0, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/ali/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p3}, Ljava/lang/Long;->longValue()J

    move-result-wide p2

    invoke-virtual {p1, v0, p2, p3}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public postAtTime(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Object;Ljava/lang/Long;)V
    .locals 3

    const-string v0, "handler is null"

    .line 158
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 159
    new-instance v0, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/ali/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p4}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    invoke-virtual {p1, v0, p3, v1, v2}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    return-void
.end method

.method public postDelayed(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Long;)V
    .locals 1

    const-string v0, "handler is null"

    .line 133
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 134
    new-instance v0, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda4;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/ali/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p3}, Ljava/lang/Long;->longValue()J

    move-result-wide p2

    invoke-virtual {p1, v0, p2, p3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public postDelayed(Landroid/os/Handler;Ljava/lang/Runnable;Ljava/lang/Object;Ljava/lang/Long;)V
    .locals 3

    const-string v0, "handler is null"

    .line 142
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 143
    new-instance v0, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda5;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/ali/TraceLog$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/ali/TraceLog;Ljava/lang/Runnable;)V

    invoke-virtual {p4}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    invoke-virtual {p1, v0, p3, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    return-void
.end method

.method public timeEnd(Ljava/lang/Object;)V
    .locals 2

    .line 301
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 304
    :cond_0
    sget-object v0, Lcz/acrobits/ali/TraceLog;->TIME_MAP:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lj$/time/Instant;

    if-nez v0, :cond_1

    return-void

    .line 308
    :cond_1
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

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/TraceLog;->point(Ljava/lang/Object;)V

    return-void
.end method

.method public timeSplit(Ljava/lang/Object;)V
    .locals 2

    .line 276
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 279
    invoke-static {v0}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v0

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/StackTraceElement;

    .line 280
    invoke-virtual {v0}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/ali/TraceLog;->timeSplit(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public timeSplit(Ljava/lang/Object;Ljava/lang/String;)V
    .locals 2

    .line 287
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 290
    :cond_0
    sget-object v0, Lcz/acrobits/ali/TraceLog;->TIME_MAP:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lj$/time/Instant;

    if-nez v0, :cond_1

    return-void

    .line 294
    :cond_1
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

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/TraceLog;->point(Ljava/lang/Object;)V

    return-void
.end method

.method public timeStart(Ljava/lang/Object;)V
    .locals 2

    .line 266
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 269
    :cond_0
    sget-object v0, Lcz/acrobits/ali/TraceLog;->TIME_MAP:Ljava/util/Map;

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public varargs trace(Lj$/util/function/Supplier;[Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4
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

    .line 198
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 200
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 201
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p1

    return-object p1

    .line 203
    :cond_0
    monitor-enter p0

    const/4 v0, 0x1

    .line 205
    :try_start_0
    invoke-static {v0}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v1

    const/4 v2, 0x0

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/StackTraceElement;

    invoke-virtual {v1}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v1

    .line 206
    invoke-static {}, Landroid/os/Process;->myTid()I

    move-result v2

    .line 207
    invoke-static {v2}, Lcz/acrobits/ali/TraceLog;->getCurrentDepth(I)I

    move-result v3

    add-int/2addr v3, v0

    .line 209
    invoke-direct {p0, v1, v2, v3, p2}, Lcz/acrobits/ali/TraceLog;->logStart(Ljava/lang/String;II[Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    const/4 p2, 0x0

    .line 213
    :try_start_1
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 222
    :try_start_2
    invoke-direct {p0, v1, v2, v3, p1}, Lcz/acrobits/ali/TraceLog;->logValueEnd(Ljava/lang/String;IILjava/lang/Object;)V

    .line 224
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    return-object p1

    :catchall_0
    move-exception p1

    .line 217
    :try_start_3
    invoke-direct {p0, v3, p1}, Lcz/acrobits/ali/TraceLog;->logException(ILjava/lang/Throwable;)V

    .line 218
    throw p1
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception p1

    .line 222
    :try_start_4
    invoke-direct {p0, v1, v2, v3, p2}, Lcz/acrobits/ali/TraceLog;->logValueEnd(Ljava/lang/String;IILjava/lang/Object;)V

    .line 223
    throw p1

    :catchall_2
    move-exception p1

    .line 225
    monitor-exit p0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    throw p1
.end method

.method public varargs trace(Ljava/lang/Runnable;[Ljava/lang/Object;)V
    .locals 4

    const-string v0, "thunk is null"

    .line 166
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 168
    sget-object v0, Lcz/acrobits/ali/TraceLog;->CLASSES:Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/ali/TraceLog;->mClass:Ljava/lang/Class;

    invoke-interface {v0, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 169
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    .line 171
    :cond_0
    monitor-enter p0

    const/4 v0, 0x1

    .line 173
    :try_start_0
    invoke-static {v0}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v1

    const/4 v2, 0x0

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/StackTraceElement;

    invoke-virtual {v1}, Ljava/lang/StackTraceElement;->toString()Ljava/lang/String;

    move-result-object v1

    .line 174
    invoke-static {}, Landroid/os/Process;->myTid()I

    move-result v2

    .line 175
    invoke-static {v2}, Lcz/acrobits/ali/TraceLog;->getCurrentDepth(I)I

    move-result v3

    add-int/2addr v3, v0

    .line 177
    invoke-direct {p0, v1, v2, v3, p2}, Lcz/acrobits/ali/TraceLog;->logStart(Ljava/lang/String;II[Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    .line 180
    :try_start_1
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 189
    :try_start_2
    invoke-direct {p0, v1, v2, v3}, Lcz/acrobits/ali/TraceLog;->logEnd(Ljava/lang/String;II)V

    .line 191
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    return-void

    :catchall_0
    move-exception p1

    .line 184
    :try_start_3
    invoke-direct {p0, v3, p1}, Lcz/acrobits/ali/TraceLog;->logException(ILjava/lang/Throwable;)V

    .line 185
    throw p1
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception p1

    .line 189
    :try_start_4
    invoke-direct {p0, v1, v2, v3}, Lcz/acrobits/ali/TraceLog;->logEnd(Ljava/lang/String;II)V

    .line 190
    throw p1

    :catchall_2
    move-exception p1

    .line 191
    monitor-exit p0
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    throw p1
.end method
