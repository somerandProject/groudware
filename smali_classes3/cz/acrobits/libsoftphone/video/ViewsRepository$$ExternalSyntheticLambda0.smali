.class public final synthetic Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/video/ViewsRepository;

.field public final synthetic f$1:Lorg/webrtc/SurfaceViewRenderer;

.field public final synthetic f$2:Lorg/webrtc/EglBase$Context;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/video/ViewsRepository;Lorg/webrtc/SurfaceViewRenderer;Lorg/webrtc/EglBase$Context;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;->f$1:Lorg/webrtc/SurfaceViewRenderer;

    iput-object p3, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;->f$2:Lorg/webrtc/EglBase$Context;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/video/ViewsRepository;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;->f$1:Lorg/webrtc/SurfaceViewRenderer;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/video/ViewsRepository$$ExternalSyntheticLambda0;->f$2:Lorg/webrtc/EglBase$Context;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/video/ViewsRepository;->lambda$initRenderer$1$cz-acrobits-libsoftphone-video-ViewsRepository(Lorg/webrtc/SurfaceViewRenderer;Lorg/webrtc/EglBase$Context;)V

    return-void
.end method
