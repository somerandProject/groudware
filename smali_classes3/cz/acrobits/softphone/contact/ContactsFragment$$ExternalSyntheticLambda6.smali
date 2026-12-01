.class public final synthetic Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda6;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/PopupMenu$OnMenuItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/ContactsFragment;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/contact/ContactsFragment;

    return-void
.end method


# virtual methods
.method public final onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda6;->f$0:Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->lambda$setupContactFilterView$5$cz-acrobits-softphone-contact-ContactsFragment(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
