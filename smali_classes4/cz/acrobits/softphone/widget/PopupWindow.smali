.class public abstract Lcz/acrobits/softphone/widget/PopupWindow;
.super Landroid/widget/PopupWindow;
.source "PopupWindow.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/PopupWindow$OnItemClickListener;
    }
.end annotation


# static fields
.field private static final MEASURE_AND_LAYOUT_DONE:I = 0x2


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mDismissOnClick:Z

.field private final mLocation:[I

.field private mOnItemClickListener:Lcz/acrobits/softphone/widget/PopupWindow$OnItemClickListener;

.field private mPopupY:I

.field private mPrivateFlags:I

.field protected final mRect:Landroid/graphics/Rect;

.field private final mScreenHeight:I

.field private final mScreenWidth:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 54
    invoke-direct {p0, p1}, Landroid/widget/PopupWindow;-><init>(Landroid/content/Context;)V

    const/4 v0, 0x2

    new-array v0, v0, [I

    .line 21
    iput-object v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mLocation:[I

    .line 22
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mRect:Landroid/graphics/Rect;

    .line 56
    iput-object p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mContext:Landroid/content/Context;

    const/4 p1, 0x1

    .line 58
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mDismissOnClick:Z

    .line 60
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->setTouchable(Z)V

    .line 61
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->setFocusable(Z)V

    .line 62
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->setOutsideTouchable(Z)V

    const/4 p1, -0x2

    .line 64
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->setWidth(I)V

    .line 65
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->setHeight(I)V

    .line 67
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mScreenWidth:I

    .line 68
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mScreenHeight:I

    return-void
.end method


# virtual methods
.method protected getContext()Landroid/content/Context;
    .locals 1

    .line 188
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mContext:Landroid/content/Context;

    return-object v0
.end method

.method public getDismissOnClick()Z
    .locals 1

    .line 113
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mDismissOnClick:Z

    return v0
.end method

.method protected getScreenHeight()I
    .locals 1

    .line 99
    iget v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mScreenHeight:I

    return v0
.end method

.method protected getScreenWidth()I
    .locals 1

    .line 87
    iget v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mScreenWidth:I

    return v0
.end method

.method protected abstract onMeasureAndLayout(Landroid/graphics/Rect;Landroid/view/View;)V
.end method

.method public setContentView(I)V
    .locals 2

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mContext:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->setContentView(Landroid/view/View;)V

    return-void
.end method

.method public setDismissOnClick(Z)V
    .locals 0

    .line 106
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mDismissOnClick:Z

    return-void
.end method

.method public setOnItemClickListener(Lcz/acrobits/softphone/widget/PopupWindow$OnItemClickListener;)V
    .locals 0

    .line 120
    iput-object p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mOnItemClickListener:Lcz/acrobits/softphone/widget/PopupWindow$OnItemClickListener;

    return-void
.end method

.method protected setWidgetSpecs(IZ)V
    .locals 0

    .line 179
    iput p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mPopupY:I

    .line 181
    iget p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mPrivateFlags:I

    or-int/lit8 p1, p1, 0x2

    iput p1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mPrivateFlags:I

    return-void
.end method

.method public show(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x0

    .line 133
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/widget/PopupWindow;->show(Landroid/view/View;I)V

    return-void
.end method

.method public show(Landroid/view/View;I)V
    .locals 9

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/PopupWindow;->getContentView()Landroid/view/View;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 148
    new-instance v1, Landroid/graphics/drawable/ColorDrawable;

    const/4 v2, 0x0

    invoke-direct {v1, v2}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/PopupWindow;->setBackgroundDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 150
    iget-object v1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mLocation:[I

    .line 151
    invoke-virtual {p1, v1}, Landroid/view/View;->getLocationOnScreen([I)V

    .line 152
    iget-object v3, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mRect:Landroid/graphics/Rect;

    aget v4, v1, v2

    const/4 v5, 0x1

    aget v6, v1, v5

    aget v7, v1, v2

    invoke-virtual {p1}, Landroid/view/View;->getWidth()I

    move-result v8

    add-int/2addr v7, v8

    aget v5, v1, v5

    invoke-virtual {p1}, Landroid/view/View;->getHeight()I

    move-result v8

    add-int/2addr v5, v8

    invoke-virtual {v3, v4, v6, v7, v5}, Landroid/graphics/Rect;->set(IIII)V

    .line 154
    iget-object v3, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mRect:Landroid/graphics/Rect;

    invoke-virtual {p0, v3, v0}, Lcz/acrobits/softphone/widget/PopupWindow;->onMeasureAndLayout(Landroid/graphics/Rect;Landroid/view/View;)V

    .line 156
    iget v0, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mPrivateFlags:I

    const/4 v3, 0x2

    and-int/2addr v0, v3

    if-ne v0, v3, :cond_0

    .line 164
    :try_start_0
    aget v0, v1, v2

    iget v1, p0, Lcz/acrobits/softphone/widget/PopupWindow;->mPopupY:I

    add-int/2addr v1, p2

    invoke-virtual {p0, p1, v2, v0, v1}, Lcz/acrobits/softphone/widget/PopupWindow;->showAtLocation(Landroid/view/View;III)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    const-string p2, "BasePopoverWidget"

    .line 168
    invoke-static {p2, p1}, Landroid/util/Log;->w(Ljava/lang/String;Ljava/lang/Throwable;)I

    :goto_0
    return-void

    .line 158
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "onMeasureAndLayout() did not set the widget specification by calling setWidgetSpecs()"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 144
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "You need to set the content view using the setContentView method"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
