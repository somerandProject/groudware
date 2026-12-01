.class public final synthetic Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/contacts/ContactSource;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerActivity$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactPickerActivity;->lambda$signInContactSource$1(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method
