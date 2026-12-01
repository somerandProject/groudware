.class public abstract Lcz/acrobits/common/viewmvx/BaseViewMvx;
.super Ljava/lang/Object;
.source "BaseViewMvx.java"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ViewMvx;


# instance fields
.field private mRootView:Landroid/view/View;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static getColor(Ljava/lang/String;)Ljava/lang/Integer;
    .locals 0

    .line 90
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method

.method public static getColorInt(Ljava/lang/String;)I
    .locals 0

    .line 72
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method public static getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;
    .locals 0

    .line 147
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getString(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 120
    invoke-static {p0}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method protected findViewById(I)Landroid/view/View;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Landroid/view/View;",
            ">(I)TT;"
        }
    .end annotation

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/common/viewmvx/BaseViewMvx;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method protected getColor(I)I
    .locals 0

    .line 54
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    return p1
.end method

.method protected getContext()Landroid/content/Context;
    .locals 1

    .line 154
    invoke-virtual {p0}, Lcz/acrobits/common/viewmvx/BaseViewMvx;->getRootView()Landroid/view/View;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v0

    return-object v0
.end method

.method protected getDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/common/viewmvx/BaseViewMvx;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/Context;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method public getRootView()Landroid/view/View;
    .locals 1

    .line 31
    iget-object v0, p0, Lcz/acrobits/common/viewmvx/BaseViewMvx;->mRootView:Landroid/view/View;

    return-object v0
.end method

.method protected getString(I)Ljava/lang/String;
    .locals 1

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/common/viewmvx/BaseViewMvx;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method protected varargs getString(I[Ljava/lang/Object;)Ljava/lang/String;
    .locals 1

    .line 97
    invoke-virtual {p0}, Lcz/acrobits/common/viewmvx/BaseViewMvx;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method protected setRootView(Landroid/view/View;)V
    .locals 0

    .line 38
    iput-object p1, p0, Lcz/acrobits/common/viewmvx/BaseViewMvx;->mRootView:Landroid/view/View;

    return-void
.end method
