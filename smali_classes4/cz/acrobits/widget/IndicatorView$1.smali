.class Lcz/acrobits/widget/IndicatorView$1;
.super Landroid/view/ViewOutlineProvider;
.source "IndicatorView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/widget/IndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/widget/IndicatorView;


# direct methods
.method constructor <init>(Lcz/acrobits/widget/IndicatorView;)V
    .locals 0

    .line 105
    iput-object p1, p0, Lcz/acrobits/widget/IndicatorView$1;->this$0:Lcz/acrobits/widget/IndicatorView;

    invoke-direct {p0}, Landroid/view/ViewOutlineProvider;-><init>()V

    return-void
.end method


# virtual methods
.method public getOutline(Landroid/view/View;Landroid/graphics/Outline;)V
    .locals 0

    .line 112
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView$1;->this$0:Lcz/acrobits/widget/IndicatorView;

    invoke-static {p1}, Lcz/acrobits/widget/IndicatorView;->-$$Nest$fgetmIndicatorDrawable(Lcz/acrobits/widget/IndicatorView;)Lcz/acrobits/drawable/IndicatorDrawable;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/drawable/IndicatorDrawable;->getPath()Landroid/graphics/Path;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroid/graphics/Outline;->setConvexPath(Landroid/graphics/Path;)V

    return-void
.end method
