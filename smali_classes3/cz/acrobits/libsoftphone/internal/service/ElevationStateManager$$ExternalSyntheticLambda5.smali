.class public final synthetic Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Supplier;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    return-void
.end method


# virtual methods
.method public final get()Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->lambda$requestStart$3$cz-acrobits-libsoftphone-internal-service-ElevationStateManager()Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    move-result-object v0

    return-object v0
.end method
