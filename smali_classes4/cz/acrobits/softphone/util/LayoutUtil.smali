.class public Lcz/acrobits/softphone/util/LayoutUtil;
.super Ljava/lang/Object;
.source "LayoutUtil.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static ifEllipsisFound(Landroid/text/Layout;)Z
    .locals 3

    const/4 v0, 0x0

    if-eqz p0, :cond_0

    .line 18
    invoke-virtual {p0}, Landroid/text/Layout;->getLineCount()I

    move-result v1

    const/4 v2, 0x1

    if-lez v1, :cond_0

    sub-int/2addr v1, v2

    .line 19
    invoke-virtual {p0, v1}, Landroid/text/Layout;->getEllipsisCount(I)I

    move-result p0

    if-lez p0, :cond_0

    move v0, v2

    :cond_0
    return v0
.end method
