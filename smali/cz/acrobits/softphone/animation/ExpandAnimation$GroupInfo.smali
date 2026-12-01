.class public Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;
.super Ljava/lang/Object;
.source "ExpandAnimation.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/animation/ExpandAnimation;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "GroupInfo"
.end annotation


# instance fields
.field public mAnimating:Z

.field public mExpanding:Z

.field public mFakeHeight:I

.field public mFirstChildPosition:I


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 15
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, -0x1

    .line 18
    iput v0, p0, Lcz/acrobits/softphone/animation/ExpandAnimation$GroupInfo;->mFakeHeight:I

    return-void
.end method
