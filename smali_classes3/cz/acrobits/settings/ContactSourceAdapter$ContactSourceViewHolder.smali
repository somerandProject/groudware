.class public Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;
.super Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;
.source "ContactSourceAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/settings/ContactSourceAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "ContactSourceViewHolder"
.end annotation


# instance fields
.field private mLoginStatusTextView:Landroid/widget/TextView;

.field private mLoginView:Landroid/view/View;

.field final synthetic this$0:Lcz/acrobits/settings/ContactSourceAdapter;


# direct methods
.method static bridge synthetic -$$Nest$fgetmLoginStatusTextView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->mLoginStatusTextView:Landroid/widget/TextView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmLoginView(Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;)Landroid/view/View;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->mLoginView:Landroid/view/View;

    return-object p0
.end method

.method public constructor <init>(Lcz/acrobits/settings/ContactSourceAdapter;Landroid/view/View;)V
    .locals 1

    .line 116
    iput-object p1, p0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->this$0:Lcz/acrobits/settings/ContactSourceAdapter;

    .line 117
    invoke-direct {p0, p1, p2}, Lcz/acrobits/settings/DraggableAdapter$DraggableViewHolder;-><init>(Lcz/acrobits/settings/DraggableAdapter;Landroid/view/View;)V

    .line 119
    sget v0, Lcz/acrobits/gui/R$id;->login_container:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->mLoginView:Landroid/view/View;

    .line 120
    sget v0, Lcz/acrobits/gui/R$id;->login_status:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->mLoginStatusTextView:Landroid/widget/TextView;

    .line 121
    iget-object p2, p0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder;->mLoginView:Landroid/view/View;

    new-instance v0, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1}, Lcz/acrobits/settings/ContactSourceAdapter$ContactSourceViewHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/settings/ContactSourceAdapter;)V

    invoke-virtual {p2, v0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method static synthetic lambda$new$0(Lcz/acrobits/settings/ContactSourceAdapter;Landroid/view/View;)V
    .locals 0

    .line 121
    invoke-static {p0, p1}, Lcz/acrobits/settings/ContactSourceAdapter;->-$$Nest$mhandleLogin(Lcz/acrobits/settings/ContactSourceAdapter;Landroid/view/View;)V

    return-void
.end method
