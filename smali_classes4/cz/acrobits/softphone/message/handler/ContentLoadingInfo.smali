.class public Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;
.super Ljava/lang/Object;
.source "ContentLoadingInfo.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/handler/ContentLoadingInfo$ContentLoadingState;
    }
.end annotation


# static fields
.field public static final CANCELLED:I = 0x2

.field public static final COMPLETED:I = 0x3

.field public static final FAILED:I = 0x1

.field public static final LOADING:I


# instance fields
.field private final mLoadingMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 33
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 34
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->mLoadingMap:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method clear()V
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->mLoadingMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method

.method clear(J)V
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->mLoadingMap:Ljava/util/Map;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method public getContentLoading()Ljava/util/Map;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->mLoadingMap:Ljava/util/Map;

    invoke-static {v0}, Ljava/util/Collections;->unmodifiableMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public hasInfo(J)Z
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->mLoadingMap:Ljava/util/Map;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method update(JI)V
    .locals 1

    .line 41
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ContentLoadingInfo;->mLoadingMap:Ljava/util/Map;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method
