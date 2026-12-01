.class Lcz/acrobits/widget/BaseSlider$1;
.super Ljava/lang/Object;
.source "BaseSlider.java"

# interfaces
.implements Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/widget/BaseSlider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/widget/BaseSlider;


# direct methods
.method constructor <init>(Lcz/acrobits/widget/BaseSlider;)V
    .locals 0

    .line 792
    iput-object p1, p0, Lcz/acrobits/widget/BaseSlider$1;->this$0:Lcz/acrobits/widget/BaseSlider;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onTransitionEnd()V
    .locals 1

    .line 804
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider$1;->this$0:Lcz/acrobits/widget/BaseSlider;

    invoke-static {v0}, Lcz/acrobits/widget/BaseSlider;->-$$Nest$fgetmHandleDrawable(Lcz/acrobits/widget/BaseSlider;)Lcz/acrobits/drawable/HandleDrawable;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/drawable/HandleDrawable;->animateToNormalState()V

    return-void
.end method

.method public onTransitionStart()V
    .locals 0

    return-void
.end method
