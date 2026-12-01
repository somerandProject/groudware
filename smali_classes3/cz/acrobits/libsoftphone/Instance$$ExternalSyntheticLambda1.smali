.class public final synthetic Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Ljava/lang/UnsatisfiedLinkError;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/UnsatisfiedLinkError;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda1;->f$0:Ljava/lang/UnsatisfiedLinkError;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/Instance$$ExternalSyntheticLambda1;->f$0:Ljava/lang/UnsatisfiedLinkError;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance;->lambda$loadLibrary$1(Ljava/lang/UnsatisfiedLinkError;)V

    return-void
.end method
