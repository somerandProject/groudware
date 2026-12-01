.class Lcz/acrobits/forms/widget/SliderWidget$1;
.super Ljava/lang/Object;
.source "SliderWidget.java"

# interfaces
.implements Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/SliderWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/widget/SliderWidget;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/widget/SliderWidget;)V
    .locals 0

    .line 157
    iput-object p1, p0, Lcz/acrobits/forms/widget/SliderWidget$1;->this$0:Lcz/acrobits/forms/widget/SliderWidget;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onProgressChanged(Lcz/acrobits/widget/BaseSlider;FZ)V
    .locals 0

    .line 177
    iget-object p1, p0, Lcz/acrobits/forms/widget/SliderWidget$1;->this$0:Lcz/acrobits/forms/widget/SliderWidget;

    invoke-static {p1}, Lcz/acrobits/forms/widget/SliderWidget;->-$$Nest$fgetisContinuous(Lcz/acrobits/forms/widget/SliderWidget;)Z

    move-result p3

    if-eqz p3, :cond_0

    float-to-double p2, p2

    goto :goto_0

    :cond_0
    float-to-int p2, p2

    int-to-double p2, p2

    :goto_0
    invoke-static {p2, p3}, Ljava/lang/Double;->valueOf(D)Ljava/lang/Double;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/forms/widget/SliderWidget;->valueChanged(Ljava/lang/Object;)V

    return-void
.end method

.method public onStartTracking(Lcz/acrobits/widget/BaseSlider;)V
    .locals 0

    return-void
.end method

.method public onStopTracking(Lcz/acrobits/widget/BaseSlider;)V
    .locals 0

    return-void
.end method
