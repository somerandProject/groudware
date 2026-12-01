.class public Lcz/acrobits/contact/ContactFilterHelper;
.super Ljava/lang/Object;
.source "ContactFilterHelper.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static filterFromMenuItemId(I)Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 55
    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->values()[Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    aget-object p0, v0, p0

    return-object p0
.end method

.method private static getAnyContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 2

    .line 150
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 151
    array-length v1, v0

    if-nez v1, :cond_0

    const/4 v0, 0x0

    return-object v0

    :cond_0
    const/4 v1, 0x0

    .line 153
    aget-object v0, v0, v1

    return-object v0
.end method

.method public static getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;
    .locals 2

    .line 62
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->selectedContactFilter:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/contact/ContactFilter;->from(Ljava/lang/String;)Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 63
    invoke-static {v0}, Lcz/acrobits/contact/ContactFilterHelper;->isFilterValid(Lcz/acrobits/contact/ContactFilter;)Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    return-object v0

    .line 64
    :cond_1
    :goto_0
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->resetFilterSelection()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    return-object v0
.end method

.method private static getSelectedSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 2
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    .line 139
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->selectedContactSource:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 140
    invoke-static {v0}, Lcz/acrobits/contact/ContactFilterHelper;->isValidContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-object v0

    .line 143
    :cond_0
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getAnyContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    return-object v0
.end method

.method public static isAddressBookEnabled()Z
    .locals 2

    .line 167
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    return v0
.end method

.method public static isFilterValid(Lcz/acrobits/contact/ContactFilter;)Z
    .locals 1

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/contact/ContactFilter;->isSmartContactFilter()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 126
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isSmartContactsEnabled()Z

    move-result p0

    return p0

    .line 128
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    if-nez v0, :cond_1

    const/4 p0, 0x0

    return p0

    .line 131
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/contact/ContactFilterHelper;->isValidContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z

    move-result p0

    return p0
.end method

.method public static isMultipleContactSources()Z
    .locals 2

    .line 181
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    array-length v0, v0

    const/4 v1, 0x1

    if-gt v0, v1, :cond_1

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isSmartContactsEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :cond_1
    :goto_0
    return v1
.end method

.method public static isSmartContactsEnabled()Z
    .locals 1

    .line 174
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->isEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->list()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    array-length v0, v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isValidContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z
    .locals 1

    .line 160
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    invoke-static {v0, p0}, Lcz/acrobits/commons/util/CollectionUtil;->contains([Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static populateMenu(Landroid/view/Menu;)V
    .locals 6

    .line 19
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_0

    aget-object v4, v0, v3

    .line 21
    sget-object v5, Lcz/acrobits/contact/ContactFilterHelper$1;->$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSource:[I

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ordinal()I

    move-result v4

    aget v4, v5, v4

    packed-switch v4, :pswitch_data_0

    goto :goto_1

    .line 42
    :pswitch_0
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->MOCKUP:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->MOCKUP:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_1

    .line 39
    :pswitch_1
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->GOOGLE:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_1

    .line 36
    :pswitch_2
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->OFFICE365:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_1

    .line 33
    :pswitch_3
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->WEB_SERVICE:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->WEB_SERVICE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_1

    .line 30
    :pswitch_4
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->DAV:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->DAV:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_1

    .line 27
    :pswitch_5
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->BROADSOFT:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->BROADSOFT:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_1

    .line 24
    :pswitch_6
    sget-object v4, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v4}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v4

    sget-object v5, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v5

    invoke-interface {p0, v2, v4, v2, v5}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    :goto_1
    add-int/lit8 v3, v3, 0x1

    goto/16 :goto_0

    .line 47
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->isEnabled()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->list()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    array-length v0, v0

    if-lez v0, :cond_1

    .line 48
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->SMART_CONTACT:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v0

    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->getSmartContactsLabel()Ljava/lang/String;

    move-result-object v1

    invoke-interface {p0, v2, v0, v2, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    :cond_1
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static resetFilterSelection()Lcz/acrobits/contact/ContactFilter;
    .locals 2

    .line 80
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getAnyContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 86
    :cond_0
    sget-object v1, Lcz/acrobits/contact/ContactFilterHelper$1;->$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSource:[I

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ordinal()I

    move-result v0

    aget v0, v1, v0

    packed-switch v0, :pswitch_data_0

    .line 113
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    goto :goto_0

    .line 108
    :pswitch_0
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->MOCKUP:Lcz/acrobits/contact/ContactFilter;

    goto :goto_0

    .line 104
    :pswitch_1
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->GOOGLE:Lcz/acrobits/contact/ContactFilter;

    goto :goto_0

    .line 100
    :pswitch_2
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->OFFICE365:Lcz/acrobits/contact/ContactFilter;

    goto :goto_0

    .line 96
    :pswitch_3
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->WEB_SERVICE:Lcz/acrobits/contact/ContactFilter;

    goto :goto_0

    .line 89
    :pswitch_4
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->DAV:Lcz/acrobits/contact/ContactFilter;

    goto :goto_0

    .line 92
    :pswitch_5
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->BROADSOFT:Lcz/acrobits/contact/ContactFilter;

    .line 115
    :goto_0
    invoke-static {v0}, Lcz/acrobits/contact/ContactFilterHelper;->setCurrentContactFilter(Lcz/acrobits/contact/ContactFilter;)V

    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x2
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static setCurrentContactFilter(Lcz/acrobits/contact/ContactFilter;)V
    .locals 1

    .line 73
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->selectedContactFilter:Lcz/acrobits/libsoftphone/Preferences$Key;

    iget-object p0, p0, Lcz/acrobits/contact/ContactFilter;->value:Ljava/lang/String;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method
