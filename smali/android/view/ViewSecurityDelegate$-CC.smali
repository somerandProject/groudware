.class public final synthetic Landroid/view/ViewSecurityDelegate$-CC;
.super Ljava/lang/Object;
.source "ViewSecurityDelegate.java"


# direct methods
.method public static $default$isMotionEventSecure(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)Z
    .locals 5
    .param p0, "_this"    # Landroid/view/ViewSecurityDelegate;

    .line 53
    invoke-static {p0, p1}, Landroid/view/ViewSecurityDelegate$-CC;->$private$shouldSecureWhenObscured(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;)Z

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getFlags()I

    move-result v0

    and-int/2addr v0, v1

    if-lez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    const/16 v3, 0x1d

    .line 55
    new-instance v4, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;

    invoke-direct {v4, p0, p1, p2}, Landroid/view/ViewSecurityDelegate$$ExternalSyntheticLambda0;-><init>(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)V

    .line 58
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    .line 55
    invoke-static {v3, v4, p1}, Lcz/acrobits/ali/APIUtil;->ifAPIOrElse(ILj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez v0, :cond_1

    if-nez p1, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    return v1
.end method

.method public static $default$secureView(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/View;)Landroid/view/View;
    .locals 0
    .param p0, "_this"    # Landroid/view/ViewSecurityDelegate;

    if-nez p2, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 45
    :cond_0
    invoke-static {p0, p1}, Landroid/view/ViewSecurityDelegate$-CC;->$private$shouldSecureWhenObscured(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;)Z

    move-result p1

    invoke-virtual {p2, p1}, Landroid/view/View;->setFilterTouchesWhenObscured(Z)V

    return-object p2
.end method

.method public static $private$shouldSecureWhenObscured(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;)Z
    .locals 1
    .param p0, "_this"    # Landroid/view/ViewSecurityDelegate;

    .line 27
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$bool;->view_security_delegate_secure_when_obscured:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getBoolean(I)Z

    move-result p1

    return p1
.end method

.method public static $private$shouldSecureWhenPartiallyObscured(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;)Z
    .locals 1
    .param p0, "_this"    # Landroid/view/ViewSecurityDelegate;

    .line 35
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$bool;->view_security_delegate_secure_when_partially_obscured:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getBoolean(I)Z

    move-result p1

    return p1
.end method

.method public static synthetic lambda$isMotionEventSecure$0(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)Ljava/lang/Boolean;
    .locals 0
    .param p0, "_this"    # Landroid/view/ViewSecurityDelegate;

    .line 57
    invoke-static {p0, p1}, Landroid/view/ViewSecurityDelegate$-CC;->$private$shouldSecureWhenPartiallyObscured(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;)Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-virtual {p2}, Landroid/view/MotionEvent;->getFlags()I

    move-result p1

    and-int/lit8 p1, p1, 0x2

    if-lez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
