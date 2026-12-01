.class public final synthetic Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    check-cast p1, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->lambda$new$0$cz-acrobits-libsoftphone-internal-process-ServiceConnectionOwner(Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;)V

    return-void
.end method
