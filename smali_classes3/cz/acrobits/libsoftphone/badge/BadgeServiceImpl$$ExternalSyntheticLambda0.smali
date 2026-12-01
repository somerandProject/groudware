.class public final synthetic Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/arch/core/util/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/badge/BadgeAddress;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    return-void
.end method


# virtual methods
.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    check-cast p1, Ljava/util/Map;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->lambda$getBadgeCountLiveData$0$cz-acrobits-libsoftphone-badge-BadgeServiceImpl(Lcz/acrobits/libsoftphone/badge/BadgeAddress;Ljava/util/Map;)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method
