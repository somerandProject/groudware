.class public final synthetic Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/Widget;

.field public final synthetic f$1:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/Widget;Ljava/lang/Object;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/forms/widget/Widget;

    iput-object p2, p0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;->f$1:Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/forms/widget/Widget;

    iget-object v1, p0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda5;->f$1:Ljava/lang/Object;

    check-cast p1, Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/forms/widget/Widget;->lambda$new$2$cz-acrobits-forms-widget-Widget(Ljava/lang/Object;Lcz/acrobits/forms/widget/Widget$OnValueChangedListener;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
