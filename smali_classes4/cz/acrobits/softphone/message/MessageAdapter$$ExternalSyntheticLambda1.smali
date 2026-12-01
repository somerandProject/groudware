.class public final synthetic Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/view/View$OnLongClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/MessageAdapter;

.field public final synthetic f$1:I

.field public final synthetic f$2:Landroid/view/View;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/MessageAdapter;ILandroid/view/View;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/message/MessageAdapter;

    iput p2, p0, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;->f$1:I

    iput-object p3, p0, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;->f$2:Landroid/view/View;

    return-void
.end method


# virtual methods
.method public final onLongClick(Landroid/view/View;)Z
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/message/MessageAdapter;

    iget v1, p0, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;->f$1:I

    iget-object v2, p0, Lcz/acrobits/softphone/message/MessageAdapter$$ExternalSyntheticLambda1;->f$2:Landroid/view/View;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/softphone/message/MessageAdapter;->lambda$getView$1$cz-acrobits-softphone-message-MessageAdapter(ILandroid/view/View;Landroid/view/View;)Z

    move-result p1

    return p1
.end method
