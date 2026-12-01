.class public Lcom/xodee/client/video/VideoPriorityInternal;
.super Ljava/lang/Object;
.source "VideoPriorityInternal.java"


# instance fields
.field private value:I


# direct methods
.method public constructor <init>(I)V
    .locals 0

    .line 6
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 7
    iput p1, p0, Lcom/xodee/client/video/VideoPriorityInternal;->value:I

    return-void
.end method


# virtual methods
.method public getValue()I
    .locals 1

    .line 11
    iget v0, p0, Lcom/xodee/client/video/VideoPriorityInternal;->value:I

    return v0
.end method
