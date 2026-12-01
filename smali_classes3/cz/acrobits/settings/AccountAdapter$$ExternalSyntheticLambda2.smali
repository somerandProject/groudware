.class public final synthetic Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/appcompat/widget/PopupMenu$OnMenuItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/settings/AccountAdapter;

.field public final synthetic f$1:Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

.field public final synthetic f$2:Landroidx/appcompat/widget/PopupMenu;

.field public final synthetic f$3:Lcz/acrobits/settings/DraggableAdapter$Item;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/settings/AccountAdapter;Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/appcompat/widget/PopupMenu;Lcz/acrobits/settings/DraggableAdapter$Item;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/settings/AccountAdapter;

    iput-object p2, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$1:Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    iput-object p3, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$2:Landroidx/appcompat/widget/PopupMenu;

    iput-object p4, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$3:Lcz/acrobits/settings/DraggableAdapter$Item;

    return-void
.end method


# virtual methods
.method public final onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 4

    iget-object v0, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/settings/AccountAdapter;

    iget-object v1, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$1:Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    iget-object v2, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$2:Landroidx/appcompat/widget/PopupMenu;

    iget-object v3, p0, Lcz/acrobits/settings/AccountAdapter$$ExternalSyntheticLambda2;->f$3:Lcz/acrobits/settings/DraggableAdapter$Item;

    invoke-virtual {v0, v1, v2, v3, p1}, Lcz/acrobits/settings/AccountAdapter;->lambda$showPopupMenu$0$cz-acrobits-settings-AccountAdapter(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;Landroidx/appcompat/widget/PopupMenu;Lcz/acrobits/settings/DraggableAdapter$Item;Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
