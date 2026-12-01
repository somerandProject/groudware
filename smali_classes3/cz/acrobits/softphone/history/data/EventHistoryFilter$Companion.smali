.class public final Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;
.super Ljava/lang/Object;
.source "EventHistoryFilter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/data/EventHistoryFilter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nEventHistoryFilter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 EventHistoryFilter.kt\ncz/acrobits/softphone/history/data/EventHistoryFilter$Companion\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,48:1\n1#2:49\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0015\u0010\u0003\u001a\u00020\u00042\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u00a2\u0006\u0002\u0010\u0007J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0008\u001a\u00020\tJ\u000e\u0010\n\u001a\u00020\u00062\u0006\u0010\u0008\u001a\u00020\u0004\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;",
        "",
        "()V",
        "from",
        "Lcz/acrobits/softphone/history/data/EventHistoryFilter;",
        "filterId",
        "",
        "(Ljava/lang/Integer;)Lcz/acrobits/softphone/history/data/EventHistoryFilter;",
        "filter",
        "",
        "getId",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final from(Ljava/lang/Integer;)Lcz/acrobits/softphone/history/data/EventHistoryFilter;
    .locals 2

    if-nez p1, :cond_0

    goto :goto_0

    .line 28
    :cond_0
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v0

    if-nez v0, :cond_1

    sget-object p1, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->ALL:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    goto :goto_3

    :cond_1
    :goto_0
    const/4 v0, 0x1

    if-nez p1, :cond_2

    goto :goto_1

    .line 29
    :cond_2
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ne v1, v0, :cond_3

    sget-object p1, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->MISSED:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    goto :goto_3

    :cond_3
    :goto_1
    const/4 v0, 0x2

    if-nez p1, :cond_4

    goto :goto_2

    .line 30
    :cond_4
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-ne p1, v0, :cond_5

    sget-object p1, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->RECORDED:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    goto :goto_3

    .line 31
    :cond_5
    :goto_2
    sget-object p1, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->NONE:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    :goto_3
    return-object p1
.end method

.method public final from(Ljava/lang/String;)Lcz/acrobits/softphone/history/data/EventHistoryFilter;
    .locals 5

    const-string v0, "filter"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    invoke-static {}, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->values()[Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, v0, v2

    invoke-virtual {v3}, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->getFilter()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    const/4 v3, 0x0

    :goto_1
    if-nez v3, :cond_2

    .line 19
    sget-object v3, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->NONE:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    :cond_2
    return-object v3
.end method

.method public final getId(Lcz/acrobits/softphone/history/data/EventHistoryFilter;)I
    .locals 3

    const-string v0, "filter"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    sget-object v0, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x3

    const/4 v1, 0x2

    const/4 v2, 0x1

    if-eq p1, v2, :cond_3

    if-eq p1, v1, :cond_2

    if-eq p1, v0, :cond_1

    const/4 v1, 0x4

    if-ne p1, v1, :cond_0

    goto :goto_0

    .line 44
    :cond_0
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_1
    move v0, v1

    goto :goto_0

    :cond_2
    move v0, v2

    goto :goto_0

    :cond_3
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
