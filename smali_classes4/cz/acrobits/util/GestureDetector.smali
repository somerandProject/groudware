.class public Lcz/acrobits/util/GestureDetector;
.super Ljava/lang/Object;
.source "GestureDetector.java"

# interfaces
.implements Landroid/widget/AdapterView$OnItemClickListener;
.implements Ljava/lang/Runnable;
.implements Landroid/view/View$OnClickListener;
.implements Landroid/view/View$OnLongClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/util/GestureDetector$GestureListener;
    }
.end annotation


# static fields
.field private static final DOUBLE_TAP_TIMEOUT:I = 0xfa

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mGestureListener:Lcz/acrobits/util/GestureDetector$GestureListener;

.field private mSource:Ljava/lang/String;

.field private mTappedTimes:I

.field private mTappedView:Landroid/view/View;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 15
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/util/GestureDetector;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/util/GestureDetector;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Ljava/lang/String;Lcz/acrobits/util/GestureDetector$GestureListener;)V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, -0x1

    .line 16
    iput v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedTimes:I

    .line 27
    iput-object p2, p0, Lcz/acrobits/util/GestureDetector;->mGestureListener:Lcz/acrobits/util/GestureDetector$GestureListener;

    .line 28
    iput-object p1, p0, Lcz/acrobits/util/GestureDetector;->mSource:Ljava/lang/String;

    return-void
.end method

.method private logGesture(Ljava/lang/String;)V
    .locals 3

    .line 98
    sget-object v0, Lcz/acrobits/util/GestureDetector;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    iget-object p1, p0, Lcz/acrobits/util/GestureDetector;->mSource:Ljava/lang/String;

    const/4 v2, 0x1

    aput-object p1, v1, v2

    const-string p1, "Detected %s in %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private reset()V
    .locals 1

    .line 43
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    const/4 v0, 0x0

    .line 44
    iput-object v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedView:Landroid/view/View;

    const/4 v0, 0x0

    .line 45
    iput v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedTimes:I

    return-void
.end method


# virtual methods
.method public onClick(Landroid/view/View;)V
    .locals 3

    .line 76
    iget-object v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedView:Landroid/view/View;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    if-ne v0, p1, :cond_0

    .line 78
    iget v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedTimes:I

    add-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedTimes:I

    const/4 v2, 0x2

    if-ne v0, v2, :cond_0

    .line 81
    invoke-direct {p0}, Lcz/acrobits/util/GestureDetector;->reset()V

    const-string v0, "double click"

    .line 82
    invoke-direct {p0, v0}, Lcz/acrobits/util/GestureDetector;->logGesture(Ljava/lang/String;)V

    .line 83
    iget-object v0, p0, Lcz/acrobits/util/GestureDetector;->mGestureListener:Lcz/acrobits/util/GestureDetector$GestureListener;

    invoke-interface {v0, p1}, Lcz/acrobits/util/GestureDetector$GestureListener;->onDoubleClick(Landroid/view/View;)V

    return-void

    .line 88
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/util/GestureDetector;->reset()V

    .line 89
    iput-object p1, p0, Lcz/acrobits/util/GestureDetector;->mTappedView:Landroid/view/View;

    .line 90
    iput v1, p0, Lcz/acrobits/util/GestureDetector;->mTappedTimes:I

    .line 91
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    const-wide/16 v0, 0xfa

    invoke-virtual {p1, p0, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/widget/AdapterView<",
            "*>;",
            "Landroid/view/View;",
            "IJ)V"
        }
    .end annotation

    .line 36
    invoke-virtual {p0, p2}, Lcz/acrobits/util/GestureDetector;->onClick(Landroid/view/View;)V

    return-void
.end method

.method public onLongClick(Landroid/view/View;)Z
    .locals 1

    .line 66
    invoke-direct {p0}, Lcz/acrobits/util/GestureDetector;->reset()V

    const-string v0, "long click"

    .line 67
    invoke-direct {p0, v0}, Lcz/acrobits/util/GestureDetector;->logGesture(Ljava/lang/String;)V

    .line 68
    iget-object v0, p0, Lcz/acrobits/util/GestureDetector;->mGestureListener:Lcz/acrobits/util/GestureDetector$GestureListener;

    invoke-interface {v0, p1}, Lcz/acrobits/util/GestureDetector$GestureListener;->onLongClick(Landroid/view/View;)Z

    move-result p1

    return p1
.end method

.method public run()V
    .locals 2

    .line 53
    iget-object v0, p0, Lcz/acrobits/util/GestureDetector;->mTappedView:Landroid/view/View;

    if-eqz v0, :cond_0

    const-string v0, "single click"

    .line 55
    invoke-direct {p0, v0}, Lcz/acrobits/util/GestureDetector;->logGesture(Ljava/lang/String;)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/util/GestureDetector;->mGestureListener:Lcz/acrobits/util/GestureDetector$GestureListener;

    iget-object v1, p0, Lcz/acrobits/util/GestureDetector;->mTappedView:Landroid/view/View;

    invoke-interface {v0, v1}, Lcz/acrobits/util/GestureDetector$GestureListener;->onClick(Landroid/view/View;)V

    .line 58
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/util/GestureDetector;->reset()V

    return-void
.end method

.method public setToView(Landroid/view/View;)V
    .locals 0

    .line 105
    invoke-virtual {p1, p0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 106
    invoke-virtual {p1, p0}, Landroid/view/View;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    return-void
.end method
