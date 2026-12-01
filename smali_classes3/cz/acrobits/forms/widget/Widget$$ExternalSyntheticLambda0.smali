.class public final synthetic Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/forms/condition/Condition$Listener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/Widget;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/widget/Widget;

    return-void
.end method


# virtual methods
.method public final onConditionChanged(Z)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/Widget$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/widget/Widget;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/widget/Widget;->onConditionChanged(Z)V

    return-void
.end method
