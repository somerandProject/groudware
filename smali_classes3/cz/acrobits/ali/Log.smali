.class public final Lcz/acrobits/ali/Log;
.super Ljava/lang/Object;
.source "Log.java"

# interfaces
.implements Lcz/acrobits/ali/Incident$Code;


# static fields
.field private static final LIST:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/ali/Log;",
            ">;"
        }
    .end annotation
.end field

.field public static final domain:Lcz/acrobits/ali/Incident$Domain;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# instance fields
.field private mCode:I

.field private final mScopeString:Ljava/lang/String;

.field public final scopes:[Ljava/lang/String;

.field public final tag:Ljava/lang/String;


# direct methods
.method public static synthetic $r8$lambda$eXkkK54IkmB7ms09plCxNMytrYo(Ljava/lang/Object;)Ljava/lang/String;
    .locals 0

    invoke-static {p0}, Lcz/acrobits/ali/Log;->formatMessage(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmScopeString(Lcz/acrobits/ali/Log;)Ljava/lang/String;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/ali/Log;->mScopeString:Ljava/lang/String;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$sfgetLIST()Ljava/util/List;
    .locals 1

    sget-object v0, Lcz/acrobits/ali/Log;->LIST:Ljava/util/List;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 57
    new-instance v0, Lcz/acrobits/ali/Log$1;

    const-string v1, "Log"

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log$1;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/ali/Log;->domain:Lcz/acrobits/ali/Incident$Domain;

    .line 72
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    sput-object v0, Lcz/acrobits/ali/Log;->LIST:Ljava/util/List;

    return-void
.end method

.method public constructor <init>(Ljava/lang/Class;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)V"
        }
    .end annotation

    .line 121
    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    new-array v0, v0, [Ljava/lang/String;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    return-void
.end method

.method public varargs constructor <init>(Ljava/lang/String;[Ljava/lang/String;)V
    .locals 1

    .line 97
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 98
    iput-object p1, p0, Lcz/acrobits/ali/Log;->tag:Ljava/lang/String;

    .line 99
    iput-object p2, p0, Lcz/acrobits/ali/Log;->scopes:[Ljava/lang/String;

    .line 100
    array-length v0, p2

    if-nez v0, :cond_0

    .line 101
    iput-object p1, p0, Lcz/acrobits/ali/Log;->mScopeString:Ljava/lang/String;

    goto :goto_0

    .line 103
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "/"

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p2}, Lcz/acrobits/ali/Log;->buildScopeString([Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/ali/Log;->mScopeString:Ljava/lang/String;

    .line 105
    :goto_0
    sget-object p1, Lcz/acrobits/ali/Log;->LIST:Ljava/util/List;

    monitor-enter p1

    .line 107
    :try_start_0
    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p2

    iput p2, p0, Lcz/acrobits/ali/Log;->mCode:I

    .line 108
    invoke-interface {p1, p0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 109
    monitor-exit p1

    return-void

    :catchall_0
    move-exception p2

    monitor-exit p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p2
.end method

.method public static varargs buildScopeString([Ljava/lang/String;)Ljava/lang/String;
    .locals 4

    .line 130
    new-instance v0, Lj$/util/StringJoiner;

    const-string v1, ">"

    invoke-direct {v0, v1}, Lj$/util/StringJoiner;-><init>(Ljava/lang/CharSequence;)V

    .line 131
    array-length v1, p0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_0

    aget-object v3, p0, v2

    .line 132
    invoke-static {v3}, Lcz/acrobits/ali/Log;->minifyScopeString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Lj$/util/StringJoiner;->add(Ljava/lang/CharSequence;)Lj$/util/StringJoiner;

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 133
    :cond_0
    invoke-virtual {v0}, Lj$/util/StringJoiner;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private static formatMessage(Ljava/lang/Object;)Ljava/lang/String;
    .locals 1

    if-nez p0, :cond_0

    const-string p0, "[null]"

    return-object p0

    .line 673
    :cond_0
    instance-of v0, p0, Ljava/lang/Throwable;

    if-eqz v0, :cond_1

    .line 674
    check-cast p0, Ljava/lang/Throwable;

    invoke-static {p0}, Lcz/acrobits/ali/Log;->getStackTrace(Ljava/lang/Throwable;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 676
    :cond_1
    invoke-virtual {p0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private static varargs formatMessage(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;
    .locals 3

    .line 683
    array-length v0, p1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    .line 684
    :goto_0
    array-length v2, p1

    if-ge v1, v2, :cond_1

    .line 686
    aget-object v2, p1, v1

    instance-of v2, v2, Ljava/lang/Throwable;

    if-eqz v2, :cond_0

    .line 687
    aget-object v2, p1, v1

    check-cast v2, Ljava/lang/Throwable;

    invoke-static {v2}, Lcz/acrobits/ali/Log;->getStackTrace(Ljava/lang/Throwable;)Ljava/lang/String;

    move-result-object v2

    aput-object v2, v0, v1

    goto :goto_1

    .line 689
    :cond_0
    aget-object v2, p1, v1

    aput-object v2, v0, v1

    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 693
    :cond_1
    :try_start_0
    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-static {v1, p0, v0}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object p0

    :catchall_0
    move-exception p0

    .line 697
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    invoke-static {p0}, Lcz/acrobits/ali/Log;->getStackTrace(Ljava/lang/Throwable;)Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p0, " while formatting "

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object p1, Lcz/acrobits/ali/Log$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/ali/Log$$ExternalSyntheticLambda0;

    invoke-interface {p0, p1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    const-string p1, ", "

    invoke-static {p1}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object p1

    invoke-interface {p0, p1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getStackTrace(Ljava/lang/Throwable;)Ljava/lang/String;
    .locals 2

    .line 662
    new-instance v0, Ljava/io/StringWriter;

    invoke-direct {v0}, Ljava/io/StringWriter;-><init>()V

    .line 663
    new-instance v1, Ljava/io/PrintWriter;

    invoke-direct {v1, v0}, Ljava/io/PrintWriter;-><init>(Ljava/io/Writer;)V

    invoke-virtual {p0, v1}, Ljava/lang/Throwable;->printStackTrace(Ljava/io/PrintWriter;)V

    .line 664
    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static minifyScopeString(Ljava/lang/String;)Ljava/lang/String;
    .locals 7

    .line 145
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "\\."

    .line 147
    invoke-virtual {p0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    const/4 v1, 0x0

    move v2, v1

    .line 149
    :goto_0
    array-length v3, p0

    const/4 v4, 0x1

    sub-int/2addr v3, v4

    const/16 v5, 0x5f

    if-ge v2, v3, :cond_3

    move v3, v1

    move v4, v3

    .line 152
    :goto_1
    aget-object v6, p0, v2

    invoke-virtual {v6}, Ljava/lang/String;->toCharArray()[C

    move-result-object v6

    array-length v6, v6

    if-ge v3, v6, :cond_2

    .line 154
    aget-object v6, p0, v2

    invoke-virtual {v6, v3}, Ljava/lang/String;->charAt(I)C

    move-result v6

    if-ne v6, v5, :cond_0

    if-eq v4, v5, :cond_0

    .line 156
    invoke-virtual {v0, v6}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    goto :goto_2

    :cond_0
    if-eq v6, v5, :cond_1

    .line 159
    invoke-static {v6}, Ljava/lang/Character;->toUpperCase(C)C

    move-result v3

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    goto :goto_3

    :cond_1
    :goto_2
    add-int/lit8 v3, v3, 0x1

    move v4, v6

    goto :goto_1

    :cond_2
    :goto_3
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 166
    :cond_3
    array-length v2, p0

    if-le v2, v4, :cond_4

    const/16 v2, 0x2e

    .line 167
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    .line 169
    :cond_4
    array-length v2, p0

    sub-int/2addr v2, v4

    aget-object p0, p0, v2

    move v2, v1

    .line 172
    :goto_4
    invoke-virtual {p0}, Ljava/lang/String;->toCharArray()[C

    move-result-object v3

    array-length v3, v3

    if-ge v1, v3, :cond_c

    .line 174
    invoke-virtual {p0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v3

    if-eqz v1, :cond_a

    .line 178
    invoke-static {v3}, Ljava/lang/Character;->isDigit(C)Z

    move-result v4

    if-nez v4, :cond_a

    .line 179
    invoke-static {v2}, Ljava/lang/Character;->isDigit(C)Z

    move-result v4

    if-eqz v4, :cond_5

    invoke-static {v3}, Ljava/lang/Character;->isDigit(C)Z

    move-result v4

    if-eqz v4, :cond_a

    :cond_5
    if-eq v2, v5, :cond_6

    if-eq v3, v5, :cond_a

    :cond_6
    const/16 v4, 0x24

    if-eq v2, v4, :cond_7

    if-eq v3, v4, :cond_a

    :cond_7
    if-ne v2, v5, :cond_8

    if-ne v3, v5, :cond_a

    :cond_8
    if-ne v2, v4, :cond_9

    if-ne v3, v4, :cond_a

    .line 184
    :cond_9
    invoke-static {v2}, Ljava/lang/Character;->isLowerCase(C)Z

    move-result v2

    if-eqz v2, :cond_b

    invoke-static {v3}, Ljava/lang/Character;->isUpperCase(C)Z

    move-result v2

    if-eqz v2, :cond_b

    .line 186
    :cond_a
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    :cond_b
    add-int/lit8 v1, v1, 0x1

    move v2, v3

    goto :goto_4

    .line 190
    :cond_c
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bug(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V
    .locals 1

    .line 516
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x5

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V

    return-void
.end method

.method public varargs bug(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 532
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x5

    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public bug(Ljava/lang/Object;)V
    .locals 1

    .line 488
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Log;->bug(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    return-void
.end method

.method public varargs bug(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 502
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Log;->bug(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public debug(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V
    .locals 1

    .line 292
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V

    return-void
.end method

.method public varargs debug(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 308
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public debug(Ljava/lang/Object;)V
    .locals 1

    .line 264
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Log;->debug(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    return-void
.end method

.method public varargs debug(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 278
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Log;->debug(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public error(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V
    .locals 1

    .line 460
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x4

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V

    return-void
.end method

.method public varargs error(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 476
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x4

    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public error(Ljava/lang/Object;)V
    .locals 1

    .line 432
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Log;->error(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    return-void
.end method

.method public varargs error(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 446
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Log;->error(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public fail(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V
    .locals 1

    .line 584
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x5

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V

    return-void
.end method

.method public varargs fail(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 606
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x5

    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public fail(Ljava/lang/Object;)V
    .locals 1

    .line 547
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Log;->fail(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    return-void
.end method

.method public varargs fail(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 564
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Log;->fail(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public getCode()I
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 208
    iget v0, p0, Lcz/acrobits/ali/Log;->mCode:I

    return v0
.end method

.method public getDomain()Lcz/acrobits/ali/Incident$Domain;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 199
    sget-object v0, Lcz/acrobits/ali/Log;->domain:Lcz/acrobits/ali/Incident$Domain;

    return-object v0
.end method

.method public info(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V
    .locals 1

    .line 348
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x2

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V

    return-void
.end method

.method public varargs info(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 364
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x2

    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public info(Ljava/lang/Object;)V
    .locals 1

    .line 320
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Log;->info(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    return-void
.end method

.method public varargs info(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 334
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Log;->info(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public isLoggable(I)Z
    .locals 0

    .line 252
    invoke-static {p1, p0}, Lcz/acrobits/ali/Incident;->isLoggable(ILcz/acrobits/ali/Incident$Code;)Z

    move-result p1

    return p1
.end method

.method public log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V
    .locals 0

    .line 622
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    invoke-static {p1, p2, p0}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 626
    :try_start_0
    invoke-static {p3}, Lcz/acrobits/ali/Log;->formatMessage(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Incident;->message(Ljava/lang/String;)Lcz/acrobits/ali/Incident;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p1, :cond_1

    .line 627
    invoke-virtual {p1}, Lcz/acrobits/ali/Incident;->close()V

    goto :goto_1

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_0

    .line 624
    :try_start_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Incident;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_0
    :goto_0
    throw p2

    :cond_1
    :goto_1
    return-void
.end method

.method public varargs log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V
    .locals 0

    .line 645
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    invoke-static {p1, p2, p0}, Lcz/acrobits/ali/Incident;->generic(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)Lcz/acrobits/ali/Incident;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 649
    :try_start_0
    invoke-static {p3, p4}, Lcz/acrobits/ali/Log;->formatMessage(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Incident;->message(Ljava/lang/String;)Lcz/acrobits/ali/Incident;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p1, :cond_1

    .line 650
    invoke-virtual {p1}, Lcz/acrobits/ali/Incident;->close()V

    goto :goto_1

    :catchall_0
    move-exception p2

    if-eqz p1, :cond_0

    .line 647
    :try_start_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Incident;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p1

    invoke-virtual {p2, p1}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_0
    :goto_0
    throw p2

    :cond_1
    :goto_1
    return-void
.end method

.method public scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "*>;)",
            "Lcz/acrobits/ali/Log;"
        }
    .end annotation

    .line 239
    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/String;)Lcz/acrobits/ali/Log;

    move-result-object p1

    return-object p1
.end method

.method public scopedFor(Ljava/lang/String;)Lcz/acrobits/ali/Log;
    .locals 2

    .line 229
    iget-object v0, p0, Lcz/acrobits/ali/Log;->scopes:[Ljava/lang/String;

    array-length v1, v0

    add-int/lit8 v1, v1, 0x1

    invoke-static {v0, v1}, Ljava/util/Arrays;->copyOf([Ljava/lang/Object;I)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    .line 230
    iget-object v1, p0, Lcz/acrobits/ali/Log;->scopes:[Ljava/lang/String;

    array-length v1, v1

    aput-object p1, v0, v1

    .line 231
    new-instance p1, Lcz/acrobits/ali/Log;

    iget-object v1, p0, Lcz/acrobits/ali/Log;->tag:Ljava/lang/String;

    invoke-direct {p1, v1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    return-object p1
.end method

.method public toString()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 222
    iget-object v0, p0, Lcz/acrobits/ali/Log;->tag:Ljava/lang/String;

    return-object v0
.end method

.method public warning(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V
    .locals 1

    .line 404
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x3

    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/Object;)V

    return-void
.end method

.method public varargs warning(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 420
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    const/4 v0, 0x3

    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/ali/Log;->log(Lcz/acrobits/ali/Location;ILjava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public warning(Ljava/lang/Object;)V
    .locals 1

    .line 376
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    return-void
.end method

.method public varargs warning(Ljava/lang/String;[Ljava/lang/Object;)V
    .locals 1

    .line 390
    new-instance v0, Lcz/acrobits/ali/Location;

    invoke-direct {v0}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v0}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v0

    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/ali/Log;->warning(Lcz/acrobits/ali/Location;Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
