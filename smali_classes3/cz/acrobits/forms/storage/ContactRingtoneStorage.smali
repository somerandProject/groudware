.class public Lcz/acrobits/forms/storage/ContactRingtoneStorage;
.super Ljava/lang/Object;
.source "ContactRingtoneStorage.java"

# interfaces
.implements Lcz/acrobits/forms/storage/Storage;


# instance fields
.field private final mContact:Lcz/acrobits/contact/Contact;


# direct methods
.method public constructor <init>(Lcz/acrobits/contact/Contact;)V
    .locals 0

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 26
    iput-object p1, p0, Lcz/acrobits/forms/storage/ContactRingtoneStorage;->mContact:Lcz/acrobits/contact/Contact;

    return-void
.end method


# virtual methods
.method public canSave(Ljava/lang/String;Ljava/lang/Integer;)Z
    .locals 0

    const/4 p1, 0x1

    return p1
.end method

.method public load(Ljava/lang/String;)Ljava/lang/Object;
    .locals 0

    .line 34
    iget-object p1, p0, Lcz/acrobits/forms/storage/ContactRingtoneStorage;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getAppRingtone()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public reset(Ljava/lang/String;)V
    .locals 2

    .line 42
    iget-object p1, p0, Lcz/acrobits/forms/storage/ContactRingtoneStorage;->mContact:Lcz/acrobits/contact/Contact;

    .line 43
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    iget-object v0, p0, Lcz/acrobits/forms/storage/ContactRingtoneStorage;->mContact:Lcz/acrobits/contact/Contact;

    .line 44
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    const/4 v1, 0x0

    .line 42
    invoke-static {p1, v0, v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->setAuxiliary(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method

.method public save(Ljava/lang/String;Ljava/lang/Object;Ljava/lang/Integer;)V
    .locals 0

    .line 55
    new-instance p3, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {p3}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 56
    invoke-static {p2}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p3, p1, p2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 57
    iget-object p1, p0, Lcz/acrobits/forms/storage/ContactRingtoneStorage;->mContact:Lcz/acrobits/contact/Contact;

    .line 58
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    iget-object p2, p0, Lcz/acrobits/forms/storage/ContactRingtoneStorage;->mContact:Lcz/acrobits/contact/Contact;

    .line 59
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    .line 57
    invoke-static {p1, p2, p3}, Lcz/acrobits/libsoftphone/Instance$Contacts;->setAuxiliary(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    return-void
.end method
