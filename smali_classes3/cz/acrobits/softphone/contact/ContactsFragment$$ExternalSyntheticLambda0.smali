.class public final synthetic Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/contacts/ContactSource;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0, p1, p2}, Lcz/acrobits/softphone/contact/ContactsFragment;->lambda$confirmLogout$3(Lcz/acrobits/libsoftphone/contacts/ContactSource;Landroid/content/DialogInterface;I)V

    return-void
.end method
