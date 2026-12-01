.class public Lcom/xodee/client/video/VideoClientConfig;
.super Ljava/lang/Object;
.source "VideoClientConfig.java"


# instance fields
.field private analyticsRef:J

.field private audioHostUrl:Ljava/lang/String;

.field private controlUrl:Ljava/lang/String;

.field private flags:I

.field private meetingId:Ljava/lang/String;

.field private sending:Z

.field private sharedEglContext:Landroid/opengl/EGLContext;

.field private signalingUrl:Ljava/lang/String;

.field private stunServerUrl:Ljava/lang/String;

.field private token:Ljava/lang/String;


# direct methods
.method constructor <init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJILandroid/opengl/EGLContext;Ljava/lang/String;)V
    .locals 0

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 18
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfig;->controlUrl:Ljava/lang/String;

    .line 19
    iput-object p2, p0, Lcom/xodee/client/video/VideoClientConfig;->stunServerUrl:Ljava/lang/String;

    .line 20
    iput-object p3, p0, Lcom/xodee/client/video/VideoClientConfig;->audioHostUrl:Ljava/lang/String;

    .line 21
    iput-object p4, p0, Lcom/xodee/client/video/VideoClientConfig;->meetingId:Ljava/lang/String;

    .line 22
    iput-object p5, p0, Lcom/xodee/client/video/VideoClientConfig;->token:Ljava/lang/String;

    .line 23
    iput-boolean p6, p0, Lcom/xodee/client/video/VideoClientConfig;->sending:Z

    .line 24
    iput-wide p7, p0, Lcom/xodee/client/video/VideoClientConfig;->analyticsRef:J

    .line 25
    iput p9, p0, Lcom/xodee/client/video/VideoClientConfig;->flags:I

    .line 26
    iput-object p10, p0, Lcom/xodee/client/video/VideoClientConfig;->sharedEglContext:Landroid/opengl/EGLContext;

    .line 27
    iput-object p11, p0, Lcom/xodee/client/video/VideoClientConfig;->signalingUrl:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getAnalyticsRef()J
    .locals 2

    .line 55
    iget-wide v0, p0, Lcom/xodee/client/video/VideoClientConfig;->analyticsRef:J

    return-wide v0
.end method

.method public getAudioHostUrl()Ljava/lang/String;
    .locals 1

    .line 39
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->audioHostUrl:Ljava/lang/String;

    return-object v0
.end method

.method public getControlUrl()Ljava/lang/String;
    .locals 1

    .line 31
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->controlUrl:Ljava/lang/String;

    return-object v0
.end method

.method public getFlags()I
    .locals 1

    .line 59
    iget v0, p0, Lcom/xodee/client/video/VideoClientConfig;->flags:I

    return v0
.end method

.method public getMeetingId()Ljava/lang/String;
    .locals 1

    .line 43
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->meetingId:Ljava/lang/String;

    return-object v0
.end method

.method public getSharedEglContext()Landroid/opengl/EGLContext;
    .locals 1

    .line 63
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->sharedEglContext:Landroid/opengl/EGLContext;

    return-object v0
.end method

.method public getSignalingUrl()Ljava/lang/String;
    .locals 1

    .line 67
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->signalingUrl:Ljava/lang/String;

    return-object v0
.end method

.method public getStunServerUrl()Ljava/lang/String;
    .locals 1

    .line 35
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->stunServerUrl:Ljava/lang/String;

    return-object v0
.end method

.method public getToken()Ljava/lang/String;
    .locals 1

    .line 47
    iget-object v0, p0, Lcom/xodee/client/video/VideoClientConfig;->token:Ljava/lang/String;

    return-object v0
.end method

.method public isSending()Z
    .locals 1

    .line 51
    iget-boolean v0, p0, Lcom/xodee/client/video/VideoClientConfig;->sending:Z

    return v0
.end method
