.class public final synthetic Landroid/view/ResourceInjectMixin$-CC;
.super Ljava/lang/Object;
.source "ResourceInjectMixin.java"


# direct methods
.method public static $default$formatAttrs(Landroid/view/ResourceInjectMixin;Landroid/util/AttributeSet;)Ljava/lang/String;
    .locals 3
    .param p0, "_this"    # Landroid/view/ResourceInjectMixin;

    .line 76
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const/4 v1, 0x0

    .line 77
    :goto_0
    invoke-interface {p1}, Landroid/util/AttributeSet;->getAttributeCount()I

    move-result v2

    if-ge v1, v2, :cond_0

    .line 79
    invoke-interface {p1, v1}, Landroid/util/AttributeSet;->getAttributeName(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ":"

    .line 80
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 81
    invoke-interface {p1, v1}, Landroid/util/AttributeSet;->getAttributeValue(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ","

    .line 82
    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 84
    :cond_0
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public static $default$injectResources(Landroid/view/ResourceInjectMixin;Landroid/view/View;Ljava/lang/String;Landroid/content/Context;Landroid/util/AttributeSet;)Landroid/view/View;
    .locals 1
    .param p0, "_this"    # Landroid/view/ResourceInjectMixin;

    .line 103
    instance-of p2, p1, Landroid/webkit/WebView;

    if-eqz p2, :cond_1

    .line 106
    invoke-virtual {p1}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object p2

    instance-of p2, p2, Landroid/view/WebViewContextWrapper;

    if-eqz p2, :cond_0

    return-object p1

    .line 109
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "WebView must use WebViewContextWrapper."

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    if-nez p1, :cond_2

    const/4 p1, 0x0

    return-object p1

    .line 115
    :cond_2
    sget-object p2, Landroid/view/ResourceInjectMixin;->sViewModifiers:Ljava/util/SortedMap;

    invoke-interface {p0, p1, p3, p4, p2}, Landroid/view/ResourceInjectMixin;->injectView(Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V

    .line 117
    instance-of p2, p1, Landroid/widget/TextView;

    if-eqz p2, :cond_3

    .line 118
    move-object p2, p1

    check-cast p2, Landroid/widget/TextView;

    sget-object v0, Landroid/view/ResourceInjectMixin;->sTextViewModifiers:Ljava/util/SortedMap;

    invoke-interface {p0, p2, p3, p4, v0}, Landroid/view/ResourceInjectMixin;->injectView(Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V

    .line 121
    :cond_3
    instance-of p2, p1, Landroid/widget/ToggleButton;

    if-eqz p2, :cond_4

    .line 122
    move-object p2, p1

    check-cast p2, Landroid/widget/ToggleButton;

    sget-object v0, Landroid/view/ResourceInjectMixin;->sToggleButtonViewModifiers:Ljava/util/SortedMap;

    invoke-interface {p0, p2, p3, p4, v0}, Landroid/view/ResourceInjectMixin;->injectView(Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V

    :cond_4
    return-object p1
.end method

.method public static $default$injectView(Landroid/view/ResourceInjectMixin;Landroid/view/View;Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)V
    .locals 0
    .param p0, "_this"    # Landroid/view/ResourceInjectMixin;

    if-nez p1, :cond_0

    return-void

    .line 65
    :cond_0
    invoke-static {p2, p3, p4}, Lcz/acrobits/compat/ViewCompat;->mapResIds(Landroid/content/Context;Landroid/util/AttributeSet;Ljava/util/SortedMap;)Ljava/util/Map;

    move-result-object p3

    invoke-interface {p3}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object p3

    invoke-interface {p3}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p3

    :goto_0
    invoke-interface {p3}, Ljava/util/Iterator;->hasNext()Z

    move-result p4

    if-eqz p4, :cond_1

    invoke-interface {p3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p4

    check-cast p4, Lj$/util/function/BiConsumer;

    .line 66
    invoke-interface {p4, p2, p1}, Lj$/util/function/BiConsumer;->accept(Ljava/lang/Object;Ljava/lang/Object;)V

    goto :goto_0

    :cond_1
    return-void
.end method
