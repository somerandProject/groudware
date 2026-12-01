.class public interface abstract Lcz/acrobits/forms/collection/WidgetHolder;
.super Ljava/lang/Object;
.source "WidgetHolder.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;
    }
.end annotation


# virtual methods
.method public abstract getChildren()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getChildrenStream()Lj$/util/stream/Stream;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/app/Activity;",
            ")",
            "Ljava/util/List<",
            "Landroid/view/View;",
            ">;"
        }
    .end annotation
.end method

.method public abstract inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json$Array;)V
.end method

.method public abstract inflateChildren(Landroid/content/Context;Lcz/acrobits/ali/Json;)V
.end method

.method public abstract setOnVisibilityChangedListener(Lcz/acrobits/forms/collection/WidgetHolder$OnVisibilityChanged;)V
.end method

.method public abstract setRoot(Lcz/acrobits/forms/collection/RootViewHandle;)V
.end method

.method public abstract validate(Lcz/acrobits/forms/storage/Storage;)Z
.end method
