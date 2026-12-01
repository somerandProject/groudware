.class public interface abstract Lcz/acrobits/libsoftphone/badge/BadgeService;
.super Ljava/lang/Object;
.source "BadgeService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# virtual methods
.method public abstract clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
.end method

.method public abstract decrement(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
.end method

.method public abstract getBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I
.end method

.method public abstract getBadgeCountLiveData(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ")",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getBadgeCountsLiveData(Ljava/util/Set;)Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ">;)",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end method

.method public abstract increment(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
.end method

.method public abstract setBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V
.end method
