.class Lcz/acrobits/softphone/contact/ContactsFragment$1;
.super Ljava/lang/Object;
.source "ContactsFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/contact/ContactListView$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/contact/ContactsFragment;->onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/contact/ContactsFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V
    .locals 0

    .line 411
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment$1;->this$0:Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onRefresh()V
    .locals 1

    .line 417
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment$1;->this$0:Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->-$$Nest$msyncSelectedContactSource(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    return-void
.end method

.method public onReload()V
    .locals 1

    .line 425
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment$1;->this$0:Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->-$$Nest$msyncSelectedContactSource(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    return-void
.end method
