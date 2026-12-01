.class public final Lcz/acrobits/ali/internal/EarlyIncident;
.super Lcz/acrobits/ali/Incident;
.source "EarlyIncident.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/ali/internal/EarlyIncident$Factory;
    }
.end annotation


# instance fields
.field private mCode:Lcz/acrobits/ali/Incident$Code;

.field private mDetails:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mLocation:Lcz/acrobits/ali/Location;

.field private mMessage:Ljava/lang/String;

.field private mSeverity:I


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Location;ILcz/acrobits/ali/Incident$Code;)V
    .locals 1

    .line 90
    invoke-direct {p0}, Lcz/acrobits/ali/Incident;-><init>()V

    const/4 v0, 0x0

    .line 40
    iput-object v0, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mMessage:Ljava/lang/String;

    .line 43
    iput-object v0, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mDetails:Ljava/util/Map;

    .line 91
    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/Location;->resolve()Lcz/acrobits/ali/Location;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mLocation:Lcz/acrobits/ali/Location;

    .line 92
    iput p2, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mSeverity:I

    .line 93
    iput-object p3, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mCode:Lcz/acrobits/ali/Incident$Code;

    return-void
.end method


# virtual methods
.method public close()V
    .locals 9

    .line 152
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 153
    sget-object v1, Ljava/util/Locale;->US:Ljava/util/Locale;

    const/4 v2, 0x2

    new-array v3, v2, [Ljava/lang/Object;

    iget-object v4, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mMessage:Ljava/lang/String;

    const/4 v5, 0x0

    aput-object v4, v3, v5

    iget-object v4, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mLocation:Lcz/acrobits/ali/Location;

    const/4 v6, 0x1

    aput-object v4, v3, v6

    const-string v4, "%s [%s]"

    invoke-static {v1, v4, v3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 154
    iget-object v1, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mDetails:Ljava/util/Map;

    if-eqz v1, :cond_0

    .line 155
    invoke-interface {v1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 156
    sget-object v4, Ljava/util/Locale;->US:Ljava/util/Locale;

    new-array v7, v2, [Ljava/lang/Object;

    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v8

    aput-object v8, v7, v5

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    aput-object v3, v7, v6

    const-string v3, "\n.. %s: %s"

    invoke-static {v4, v3, v7}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 157
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/internal/EarlyIncident;->getPriority()I

    move-result v1

    iget-object v2, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mCode:Lcz/acrobits/ali/Incident$Code;

    .line 158
    invoke-interface {v2}, Lcz/acrobits/ali/Incident$Code;->getDomain()Lcz/acrobits/ali/Incident$Domain;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mCode:Lcz/acrobits/ali/Incident$Code;

    invoke-interface {v3}, Lcz/acrobits/ali/Incident$Code;->getCode()I

    move-result v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Incident$Domain;->formatForLogging(I)Ljava/lang/String;

    move-result-object v2

    .line 159
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 157
    invoke-static {v1, v2, v0}, Landroid/util/Log;->println(ILjava/lang/String;Ljava/lang/String;)I

    return-void
.end method

.method public detail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Incident;
    .locals 1

    .line 111
    iget-object v0, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mDetails:Ljava/util/Map;

    if-nez v0, :cond_0

    .line 112
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mDetails:Ljava/util/Map;

    .line 113
    :cond_0
    iget-object v0, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mDetails:Ljava/util/Map;

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object p0
.end method

.method public getPriority()I
    .locals 4

    .line 126
    iget v0, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mSeverity:I

    const/4 v1, 0x1

    const/4 v2, 0x3

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    const/4 v3, 0x4

    if-eq v0, v1, :cond_2

    if-eq v0, v2, :cond_1

    if-eq v0, v3, :cond_0

    const/4 v0, 0x7

    return v0

    :cond_0
    const/4 v0, 0x6

    return v0

    :cond_1
    const/4 v0, 0x5

    return v0

    :cond_2
    return v3

    :cond_3
    return v2
.end method

.method public message(Ljava/lang/String;)Lcz/acrobits/ali/Incident;
    .locals 0

    .line 101
    iput-object p1, p0, Lcz/acrobits/ali/internal/EarlyIncident;->mMessage:Ljava/lang/String;

    return-object p0
.end method
