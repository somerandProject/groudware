.class public final synthetic Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/call/CallRedirectionManagerImpl;->lambda$registerOnTargetChangedCallback$1$cz-acrobits-libsoftphone-call-CallRedirectionManagerImpl(Lcz/acrobits/libsoftphone/call/CallRedirectionManager$OnTargetChangedCallback;)V

    return-void
.end method
