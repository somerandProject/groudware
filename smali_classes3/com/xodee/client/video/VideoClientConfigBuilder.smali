.class public Lcom/xodee/client/video/VideoClientConfigBuilder;
.super Ljava/lang/Object;
.source "VideoClientConfigBuilder.java"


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
.method public constructor <init>()V
    .locals 4

    .line 5
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, ""

    .line 6
    iput-object v0, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->controlUrl:Ljava/lang/String;

    .line 7
    iput-object v0, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->stunServerUrl:Ljava/lang/String;

    .line 8
    iput-object v0, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->audioHostUrl:Ljava/lang/String;

    .line 9
    iput-object v0, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->meetingId:Ljava/lang/String;

    .line 10
    iput-object v0, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->token:Ljava/lang/String;

    const/4 v1, 0x0

    .line 11
    iput-boolean v1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->sending:Z

    const-wide/16 v2, 0x0

    .line 12
    iput-wide v2, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->analyticsRef:J

    .line 13
    iput v1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->flags:I

    const/4 v1, 0x0

    .line 14
    iput-object v1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->sharedEglContext:Landroid/opengl/EGLContext;

    .line 15
    iput-object v0, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->signalingUrl:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public createVideoClientConfig()Lcom/xodee/client/video/VideoClientConfig;
    .locals 13

    .line 68
    new-instance v12, Lcom/xodee/client/video/VideoClientConfig;

    iget-object v1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->controlUrl:Ljava/lang/String;

    iget-object v2, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->stunServerUrl:Ljava/lang/String;

    iget-object v3, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->audioHostUrl:Ljava/lang/String;

    iget-object v4, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->meetingId:Ljava/lang/String;

    iget-object v5, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->token:Ljava/lang/String;

    iget-boolean v6, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->sending:Z

    iget-wide v7, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->analyticsRef:J

    iget v9, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->flags:I

    iget-object v10, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->sharedEglContext:Landroid/opengl/EGLContext;

    iget-object v11, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->signalingUrl:Ljava/lang/String;

    move-object v0, v12

    invoke-direct/range {v0 .. v11}, Lcom/xodee/client/video/VideoClientConfig;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJILandroid/opengl/EGLContext;Ljava/lang/String;)V

    return-object v12
.end method

.method public setAnalyticsRef(J)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 48
    iput-wide p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->analyticsRef:J

    return-object p0
.end method

.method public setAudioHostUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 28
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->audioHostUrl:Ljava/lang/String;

    return-object p0
.end method

.method public setControlUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 18
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->controlUrl:Ljava/lang/String;

    return-object p0
.end method

.method public setFlags(I)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 53
    iput p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->flags:I

    return-object p0
.end method

.method public setMeetingId(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 33
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->meetingId:Ljava/lang/String;

    return-object p0
.end method

.method public setSending(Z)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 43
    iput-boolean p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->sending:Z

    return-object p0
.end method

.method public setSharedEglContext(Landroid/opengl/EGLContext;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 58
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->sharedEglContext:Landroid/opengl/EGLContext;

    return-object p0
.end method

.method public setSignalingUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 63
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->signalingUrl:Ljava/lang/String;

    return-object p0
.end method

.method public setStunServerUrl(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 23
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->stunServerUrl:Ljava/lang/String;

    return-object p0
.end method

.method public setToken(Ljava/lang/String;)Lcom/xodee/client/video/VideoClientConfigBuilder;
    .locals 0

    .line 38
    iput-object p1, p0, Lcom/xodee/client/video/VideoClientConfigBuilder;->token:Ljava/lang/String;

    return-object p0
.end method
