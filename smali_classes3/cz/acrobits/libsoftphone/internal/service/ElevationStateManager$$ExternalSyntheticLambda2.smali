.class public final synthetic Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

.field public final synthetic f$1:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    iput p2, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;->f$1:I

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    iget v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;->f$1:I

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->lambda$postStateChange$0$cz-acrobits-libsoftphone-internal-service-ElevationStateManager(I)V

    return-void
.end method
