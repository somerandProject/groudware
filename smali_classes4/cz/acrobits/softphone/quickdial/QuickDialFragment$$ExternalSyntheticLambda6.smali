.class public final synthetic Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

.field public final synthetic f$1:Lcz/acrobits/softphone/quickdial/QuickDialItem;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/quickdial/QuickDialFragment;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;->f$1:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/quickdial/QuickDialFragment;

    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialFragment$$ExternalSyntheticLambda6;->f$1:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialFragment;->lambda$showDeleteUndo$4$cz-acrobits-softphone-quickdial-QuickDialFragment(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    return-void
.end method
