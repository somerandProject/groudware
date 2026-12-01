.class public final synthetic Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lorg/amazon/chime/webrtc/EglRenderer;

.field public final synthetic f$1:Lorg/amazon/chime/webrtc/EglBase$Context;

.field public final synthetic f$2:[I


# direct methods
.method public synthetic constructor <init>(Lorg/amazon/chime/webrtc/EglRenderer;Lorg/amazon/chime/webrtc/EglBase$Context;[I)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;->f$0:Lorg/amazon/chime/webrtc/EglRenderer;

    iput-object p2, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;->f$1:Lorg/amazon/chime/webrtc/EglBase$Context;

    iput-object p3, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;->f$2:[I

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;->f$0:Lorg/amazon/chime/webrtc/EglRenderer;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;->f$1:Lorg/amazon/chime/webrtc/EglBase$Context;

    iget-object v2, p0, Lorg/amazon/chime/webrtc/EglRenderer$$ExternalSyntheticLambda6;->f$2:[I

    invoke-virtual {v0, v1, v2}, Lorg/amazon/chime/webrtc/EglRenderer;->lambda$init$0$org-amazon-chime-webrtc-EglRenderer(Lorg/amazon/chime/webrtc/EglBase$Context;[I)V

    return-void
.end method
