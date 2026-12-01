.class public abstract Lcom/biba/screenclient/ScreenClientCallback;
.super Ljava/lang/Object;
.source "ScreenClientCallback.java"


# instance fields
.field private nativePeerHandle:J


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public abstract onCallBack(Lcom/biba/screenclient/ScreenClient$ScreenClientState;Lcom/biba/screenclient/ScreenClientImage;)V
.end method
