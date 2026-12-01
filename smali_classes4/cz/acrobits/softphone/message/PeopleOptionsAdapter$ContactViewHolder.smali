.class public Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "PeopleOptionsAdapter.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/PeopleOptionsAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xc
    name = "ContactViewHolder"
.end annotation


# instance fields
.field public contactIcon:Landroid/widget/ImageView;

.field public contactName:Landroid/widget/TextView;

.field public contactPhoneNumber:Landroid/widget/TextView;

.field public contactRow:Landroid/widget/RelativeLayout;

.field private final mAdminView:Landroid/widget/TextView;


# direct methods
.method static bridge synthetic -$$Nest$fgetmAdminView(Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;)Landroid/widget/TextView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->mAdminView:Landroid/widget/TextView;

    return-object p0
.end method

.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 68
    invoke-direct {p0, p1}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 69
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactName:Landroid/widget/TextView;

    .line 70
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_number:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactPhoneNumber:Landroid/widget/TextView;

    .line 71
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ImageView;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactIcon:Landroid/widget/ImageView;

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_row:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/RelativeLayout;

    iput-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactRow:Landroid/widget/RelativeLayout;

    .line 73
    sget v0, Lcz/acrobits/gui/softphone/R$id;->admin_view:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->mAdminView:Landroid/widget/TextView;

    return-void
.end method
