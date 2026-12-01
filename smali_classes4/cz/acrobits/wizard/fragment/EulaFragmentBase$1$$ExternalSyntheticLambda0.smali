.class public final synthetic Lcz/acrobits/wizard/fragment/EulaFragmentBase$1$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Landroid/widget/ProgressBar;


# direct methods
.method public synthetic constructor <init>(Landroid/widget/ProgressBar;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1$$ExternalSyntheticLambda0;->f$0:Landroid/widget/ProgressBar;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1$$ExternalSyntheticLambda0;->f$0:Landroid/widget/ProgressBar;

    invoke-static {v0}, Lcz/acrobits/wizard/fragment/EulaFragmentBase$1;->lambda$onPageFinished$0(Landroid/widget/ProgressBar;)V

    return-void
.end method
