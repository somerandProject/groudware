.class public Lcz/acrobits/softphone/widget/MenuTouchIntercepter;
.super Landroid/widget/RelativeLayout;
.source "MenuTouchIntercepter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;
    }
.end annotation


# instance fields
.field private mListener:Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 19
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p1, 0x0

    .line 20
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/MenuTouchIntercepter;->setBackgroundColor(I)V

    return-void
.end method


# virtual methods
.method public dispatchKeyEvent(Landroid/view/KeyEvent;)Z
    .locals 1

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/widget/MenuTouchIntercepter;->mListener:Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;

    if-eqz v0, :cond_0

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;->didInterceptTouch(Landroid/view/KeyEvent;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x1

    return p1

    .line 30
    :cond_0
    invoke-super {p0, p1}, Landroid/widget/RelativeLayout;->dispatchKeyEvent(Landroid/view/KeyEvent;)Z

    move-result p1

    return p1
.end method

.method public setInterceptTouchListener(Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;)V
    .locals 0

    .line 37
    iput-object p1, p0, Lcz/acrobits/softphone/widget/MenuTouchIntercepter;->mListener:Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;

    return-void
.end method
