.class public final synthetic Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/ali/internal/MessageLoop;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/ali/internal/MessageLoop;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/ali/internal/MessageLoop;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/ali/internal/MessageLoop;

    invoke-virtual {v0}, Lcz/acrobits/ali/internal/MessageLoop;->lambda$scheduleDispatch$0$cz-acrobits-ali-internal-MessageLoop()V

    return-void
.end method
