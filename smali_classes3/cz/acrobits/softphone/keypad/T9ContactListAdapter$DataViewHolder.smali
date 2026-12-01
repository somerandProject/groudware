.class public Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "T9ContactListAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/T9ContactListAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "DataViewHolder"
.end annotation


# instance fields
.field private final mContactImage:Landroid/widget/ImageView;

.field private final mContactNameView:Landroid/widget/TextView;

.field private final mMainView:Landroid/view/View;

.field private final mPhoneNumberView:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$fgetmContactImage(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/ImageView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mContactImage:Landroid/widget/ImageView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmContactNameView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mContactNameView:Landroid/widget/TextView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmMainView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/view/View;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mMainView:Landroid/view/View;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmPhoneNumberView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mPhoneNumberView:Landroid/widget/TextView;

    return-object p0
.end method

.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 191
    invoke-direct {p0, p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 192
    sget v0, Lcz/acrobits/gui/softphone/R$id;->t9_list_item:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mMainView:Landroid/view/View;

    .line 193
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mContactNameView:Landroid/widget/TextView;

    .line 194
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mContactImage:Landroid/widget/ImageView;

    .line 195
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_phone:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->mPhoneNumberView:Landroid/widget/TextView;

    return-void
.end method
