.class public Lcom/biba/screenclient/ScreenClient;
.super Ljava/lang/Object;
.source "ScreenClient.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/biba/screenclient/ScreenClient$ScreenClientState;,
        Lcom/biba/screenclient/ScreenClient$ScreenFrameType;,
        Lcom/biba/screenclient/ScreenClient$ScreenClientResult;
    }
.end annotation


# static fields
.field private static final TAG:Ljava/lang/String; = "ScreenClient"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 5
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static GlobalInit()I
    .locals 1

    const-string v0, "c++_shared"

    .line 60
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    const-string v0, "amazon_chime_media_client"

    .line 61
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    .line 63
    invoke-static {}, Lcom/biba/screenclient/ScreenClient;->onGlobalInit()I

    move-result v0

    return v0
.end method

.method public static GlobalTerminate()V
    .locals 0

    .line 68
    invoke-static {}, Lcom/biba/screenclient/ScreenClient;->onGlobalTerminate()V

    return-void
.end method

.method private static native onGlobalInit()I
.end method

.method private static native onGlobalTerminate()V
.end method
