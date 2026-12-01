.class public final synthetic Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

.field public final synthetic f$1:Landroid/telecom/Connection;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/telecom/ConnectionService;Landroid/telecom/Connection;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;->f$1:Landroid/telecom/Connection;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/telecom/ConnectionService$$ExternalSyntheticLambda0;->f$1:Landroid/telecom/Connection;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->lambda$onCreateConnectionComplete$2$cz-acrobits-libsoftphone-telecom-ConnectionService(Landroid/telecom/Connection;)V

    return-void
.end method
