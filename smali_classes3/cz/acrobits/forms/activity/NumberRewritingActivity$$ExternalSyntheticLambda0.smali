.class public final synthetic Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

.field public final synthetic f$1:I

.field public final synthetic f$2:Lcz/acrobits/data/nrewrite/Rule;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/NumberRewritingActivity;ILcz/acrobits/data/nrewrite/Rule;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    iput p2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;->f$1:I

    iput-object p3, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/data/nrewrite/Rule;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/view/View;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/NumberRewritingActivity;

    iget v1, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;->f$1:I

    iget-object v2, p0, Lcz/acrobits/forms/activity/NumberRewritingActivity$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/data/nrewrite/Rule;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/forms/activity/NumberRewritingActivity;->lambda$showUndoSnackbar$1$cz-acrobits-forms-activity-NumberRewritingActivity(ILcz/acrobits/data/nrewrite/Rule;Landroid/view/View;)V

    return-void
.end method
