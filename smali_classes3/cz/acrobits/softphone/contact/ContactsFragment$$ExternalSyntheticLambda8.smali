.class public final synthetic Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/softphone/contact/ContactLoader$Listener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/ContactAdapter;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/ContactAdapter;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    return-void
.end method


# virtual methods
.method public final onLoaderItemsChanged()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-virtual {v0}, Landroid/widget/BaseAdapter;->notifyDataSetChanged()V

    return-void
.end method
