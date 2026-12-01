.class public final synthetic Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/support/Listeners;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/support/Listeners$Any;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/support/Listeners;Lcz/acrobits/libsoftphone/support/Listeners$Any;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/support/Listeners;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/support/Listeners$Any;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/support/Listeners;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->lambda$registerDisposing$0$cz-acrobits-libsoftphone-support-Listeners(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method
