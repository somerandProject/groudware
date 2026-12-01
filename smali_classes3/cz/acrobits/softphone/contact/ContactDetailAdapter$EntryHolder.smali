.class public Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "ContactDetailAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactDetailAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "EntryHolder"
.end annotation


# instance fields
.field actionsView:Landroid/widget/LinearLayout;

.field bottomDivider:Landroid/view/View;

.field entry:Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

.field flagView:Landroid/widget/ImageView;

.field phoneLabel:Landroid/widget/TextView;

.field phoneNumber:Landroid/widget/TextView;

.field final synthetic this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;

.field topDivider:Landroid/view/View;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Landroid/view/View;)V
    .locals 2

    .line 402
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->this$0:Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    .line 403
    invoke-direct {p0, p2}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 404
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_phone:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneNumber:Landroid/widget/TextView;

    .line 405
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_label:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    .line 406
    sget v0, Lcz/acrobits/gui/softphone/R$id;->flag:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->flagView:Landroid/widget/ImageView;

    .line 407
    sget v0, Lcz/acrobits/gui/softphone/R$id;->top_divider:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->topDivider:Landroid/view/View;

    .line 408
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_divider:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->bottomDivider:Landroid/view/View;

    .line 409
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_actions:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/LinearLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->actionsView:Landroid/widget/LinearLayout;

    .line 411
    new-instance v0, Lcz/acrobits/util/GestureDetector;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder$1;-><init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;Lcz/acrobits/softphone/contact/ContactDetailAdapter;)V

    const-string p1, "Contact detail"

    invoke-direct {v0, p1, v1}, Lcz/acrobits/util/GestureDetector;-><init>(Ljava/lang/String;Lcz/acrobits/util/GestureDetector$GestureListener;)V

    .line 439
    invoke-virtual {v0, p2}, Lcz/acrobits/util/GestureDetector;->setToView(Landroid/view/View;)V

    return-void
.end method
