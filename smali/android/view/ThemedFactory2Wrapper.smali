.class public Landroid/view/ThemedFactory2Wrapper;
.super Ljava/lang/Object;
.source "ThemedFactory2Wrapper.java"

# interfaces
.implements Landroid/view/LayoutInflater$Factory2;
.implements Landroid/view/ResourceInjectMixin;
.implements Landroid/view/ViewSecurityDelegate;


# instance fields
.field private final mFactory:Landroid/view/LayoutInflater$Factory2;

.field private final mInflater:Landroid/view/LayoutInflater;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/LayoutInflater$Factory2;)V
    .locals 0

    .line 24
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 25
    iput-object p1, p0, Landroid/view/ThemedFactory2Wrapper;->mInflater:Landroid/view/LayoutInflater;

    .line 26
    iput-object p2, p0, Landroid/view/ThemedFactory2Wrapper;->mFactory:Landroid/view/LayoutInflater$Factory2;

    return-void
.end method


# virtual methods
.method public synthetic formatAttrs(Landroid/util/AttributeSet;)Ljava/lang/String;
    .locals 0

    invoke-static {p0, p1}, Landroid/view/ResourceInjectMixin$-CC;->$default$formatAttrs(Landroid/view/ResourceInjectMixin;Landroid/util/AttributeSet;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public synthetic injectResources(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Landroid/view/ResourceInjectMixin$-CC;->$default$injectResources(Landroid/view/ResourceInjectMixin;Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public synthetic injectView(Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V
    .locals 0

    invoke-static {p0, p1, p2, p3, p4}, Landroid/view/ResourceInjectMixin$-CC;->$default$injectView(Landroid/view/ResourceInjectMixin;Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V

    return-void
.end method

.method public synthetic isMotionEventSecure(Landroid/content/Context;Landroid/view/MotionEvent;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Landroid/view/ViewSecurityDelegate$-CC;->$default$isMotionEventSecure(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$onCreateView$0$android-view-ThemedFactory2Wrapper(Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;Landroid/view/View;)Landroid/view/View;
    .locals 0

    .line 46
    invoke-virtual {p0, p4, p1, p2, p3}, Landroid/view/ThemedFactory2Wrapper;->injectResources(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$onCreateView$1$android-view-ThemedFactory2Wrapper(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;
    .locals 0

    .line 47
    invoke-virtual {p0, p1, p2}, Landroid/view/ThemedFactory2Wrapper;->secureView(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$onCreateView$2$android-view-ThemedFactory2Wrapper(Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;Landroid/view/View;)Landroid/view/View;
    .locals 0

    .line 67
    invoke-virtual {p0, p4, p1, p2, p3}, Landroid/view/ThemedFactory2Wrapper;->injectResources(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$onCreateView$3$android-view-ThemedFactory2Wrapper(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;
    .locals 0

    .line 68
    invoke-virtual {p0, p1, p2}, Landroid/view/ThemedFactory2Wrapper;->secureView(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onCreateView(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;
    .locals 1

    .line 35
    iget-object v0, p0, Landroid/view/ThemedFactory2Wrapper;->mFactory:Landroid/view/LayoutInflater$Factory2;

    invoke-interface {v0, p1, p2, p3, p4}, Landroid/view/LayoutInflater$Factory2;->onCreateView(Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object p1

    if-nez p1, :cond_0

    .line 43
    iget-object p1, p0, Landroid/view/ThemedFactory2Wrapper;->mInflater:Landroid/view/LayoutInflater;

    invoke-static {p1, p3, p2, p4}, Landroid/view/LayoutInflaterCompat;->createAndroidView(Landroid/view/LayoutInflater;Landroid/content/Context;Ljava/lang/String;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object p1

    .line 45
    :cond_0
    invoke-static {p1}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    new-instance v0, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p2, p3, p4}, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda2;-><init>(Landroid/view/ThemedFactory2Wrapper;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 46
    invoke-virtual {p1, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    new-instance p2, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0, p3}, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda0;-><init>(Landroid/view/ThemedFactory2Wrapper;Landroid/content/Context;)V

    .line 47
    invoke-virtual {p1, p2}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    const/4 p2, 0x0

    .line 48
    invoke-virtual {p1, p2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    return-object p1
.end method

.method public onCreateView(Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;
    .locals 2

    .line 57
    iget-object v0, p0, Landroid/view/ThemedFactory2Wrapper;->mFactory:Landroid/view/LayoutInflater$Factory2;

    invoke-interface {v0, p1, p2, p3}, Landroid/view/LayoutInflater$Factory2;->onCreateView(Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object v0

    if-nez v0, :cond_0

    .line 64
    iget-object v0, p0, Landroid/view/ThemedFactory2Wrapper;->mInflater:Landroid/view/LayoutInflater;

    invoke-static {v0, p2, p1, p3}, Landroid/view/LayoutInflaterCompat;->createAndroidView(Landroid/view/LayoutInflater;Landroid/content/Context;Ljava/lang/String;Landroid/util/AttributeSet;)Landroid/view/View;

    move-result-object v0

    .line 66
    :cond_0
    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0, p1, p2, p3}, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda3;-><init>(Landroid/view/ThemedFactory2Wrapper;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 67
    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    new-instance p3, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0, p2}, Landroid/view/ThemedFactory2Wrapper$$ExternalSyntheticLambda1;-><init>(Landroid/view/ThemedFactory2Wrapper;Landroid/content/Context;)V

    .line 68
    invoke-virtual {p1, p3}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    const/4 p2, 0x0

    .line 69
    invoke-virtual {p1, p2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/view/View;

    return-object p1
.end method

.method public synthetic secureView(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;
    .locals 0

    invoke-static {p0, p1, p2}, Landroid/view/ViewSecurityDelegate$-CC;->$default$secureView(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method
