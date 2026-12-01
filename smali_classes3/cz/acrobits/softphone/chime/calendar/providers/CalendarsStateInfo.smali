.class public Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;
.super Ljava/lang/Object;
.source "CalendarsStateInfo.java"


# instance fields
.field private final mStates:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            "Lcz/acrobits/softphone/chime/calendar/data/ProviderState;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method getInternal()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            "Lcz/acrobits/softphone/chime/calendar/data/ProviderState;",
            ">;"
        }
    .end annotation

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    return-object v0
.end method

.method public getStates()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            "Lcz/acrobits/softphone/chime/calendar/data/ProviderState;",
            ">;"
        }
    .end annotation

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    invoke-static {v0}, Ljava/util/Collections;->unmodifiableMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public isAllAvailable()Z
    .locals 1

    .line 72
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->isAnyLoggedIn()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->isAnySync()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isAnyLoggedIn()Z
    .locals 4

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    .line 60
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    .line 62
    sget-object v3, Lcz/acrobits/softphone/chime/calendar/data/ProviderState;->LoggedOut:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    if-eq v2, v3, :cond_1

    const/4 v0, 0x1

    return v0

    :cond_2
    return v1
.end method

.method public isAnySync()Z
    .locals 4

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    .line 45
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->mStates:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    .line 47
    sget-object v3, Lcz/acrobits/softphone/chime/calendar/data/ProviderState;->Sync:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    if-ne v2, v3, :cond_1

    const/4 v0, 0x1

    return v0

    :cond_2
    return v1
.end method
