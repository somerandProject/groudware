.class public abstract Lcz/acrobits/app/ViewTagger;
.super Ljava/lang/Object;
.source "ViewTagger.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public tag(Landroid/view/View;)V
    .locals 1

    const/4 v0, 0x0

    .line 25
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/app/ViewTagger;->tag(Landroid/view/View;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public abstract tag(Landroid/view/View;Landroid/util/AttributeSet;)V
.end method
