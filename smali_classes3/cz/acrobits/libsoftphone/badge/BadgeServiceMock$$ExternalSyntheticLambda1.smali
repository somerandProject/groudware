.class public final synthetic Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/arch/core/util/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/badge/BadgeAddress;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    return-void
.end method


# virtual methods
.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    check-cast p1, Ljava/util/Map;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->lambda$getBadgeCountLiveData$0(Lcz/acrobits/libsoftphone/badge/BadgeAddress;Ljava/util/Map;)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method
