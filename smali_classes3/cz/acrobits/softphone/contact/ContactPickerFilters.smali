.class public final Lcz/acrobits/softphone/contact/ContactPickerFilters;
.super Ljava/lang/Object;
.source "ContactPickerFilters.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactPickerFilters$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nContactPickerFilters.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ContactPickerFilters.kt\ncz/acrobits/softphone/contact/ContactPickerFilters\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,72:1\n1603#2,9:73\n1851#2:82\n1852#2:84\n1612#2:85\n766#2:86\n857#2,2:87\n1743#2,3:89\n1#3:83\n*S KotlinDebug\n*F\n+ 1 ContactPickerFilters.kt\ncz/acrobits/softphone/contact/ContactPickerFilters\n*L\n16#1:73,9\n16#1:82\n16#1:84\n16#1:85\n17#1:86\n17#1:87,2\n28#1:89,3\n16#1:83\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B\u0015\u0012\u000e\u0008\u0002\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\u0002\u0010\u0005J\u000e\u0010\u000b\u001a\u00020\u00082\u0006\u0010\u000c\u001a\u00020\rJ\n\u0010\u000e\u001a\u0004\u0018\u00010\u0008H\u0002J\u0008\u0010\u000f\u001a\u0004\u0018\u00010\u0008J\u0006\u0010\u0010\u001a\u00020\u0011J\u000e\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015J\n\u0010\u0016\u001a\u0004\u0018\u00010\u0008H\u0002J\n\u0010\u0017\u001a\u00020\u0011*\u00020\u0008R\u001a\u0010\u0006\u001a\u0008\u0012\u0004\u0012\u00020\u00080\u00078BX\u0082\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\t\u0010\nR\u0014\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/softphone/contact/ContactPickerFilters;",
        "",
        "contactSources",
        "",
        "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
        "(Ljava/util/Set;)V",
        "allowedFilters",
        "",
        "Lcz/acrobits/contact/ContactFilter;",
        "getAllowedFilters",
        "()Ljava/util/List;",
        "filterFromMenuItemId",
        "sourceId",
        "",
        "findValidFilter",
        "getCurrent",
        "isMultipleContactSources",
        "",
        "populateMenu",
        "",
        "menu",
        "Landroid/view/Menu;",
        "tryResetFilterSelection",
        "isValid",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final contactSources:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1, v0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;-><init>(Ljava/util/Set;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "+",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            ">;)V"
        }
    .end annotation

    const-string v0, "contactSources"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 11
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPickerFilters;->contactSources:Ljava/util/Set;

    return-void
.end method

.method public synthetic constructor <init>(Ljava/util/Set;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 11
    invoke-static {}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p1

    invoke-static {p1}, Lkotlin/collections/ArraysKt;->toSet([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    .line 10
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactPickerFilters;-><init>(Ljava/util/Set;)V

    return-void
.end method

.method private final findValidFilter()Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 70
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->getAllowedFilters()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->firstOrNull(Ljava/util/List;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/ContactFilter;

    return-object v0
.end method

.method private final getAllowedFilters()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/contact/ContactFilter;",
            ">;"
        }
    .end annotation

    .line 15
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPickerFilters;->contactSources:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    .line 73
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 82
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 81
    check-cast v2, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    .line 16
    iget-object v2, v2, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    invoke-static {v2}, Lcz/acrobits/contact/ContactFilter;->from(Ljava/lang/String;)Lcz/acrobits/contact/ContactFilter;

    move-result-object v2

    if-eqz v2, :cond_0

    .line 81
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 85
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 73
    check-cast v1, Ljava/lang/Iterable;

    .line 86
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 87
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_2
    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/contact/ContactFilter;

    .line 17
    invoke-static {v3}, Lcz/acrobits/contact/ContactFilterHelper;->isFilterValid(Lcz/acrobits/contact/ContactFilter;)Z

    move-result v3

    if-eqz v3, :cond_2

    .line 87
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 88
    :cond_3
    check-cast v0, Ljava/util/List;

    return-object v0
.end method

.method private final tryResetFilterSelection()Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 63
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->findValidFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 64
    invoke-static {v0}, Lcz/acrobits/contact/ContactFilterHelper;->setCurrentContactFilter(Lcz/acrobits/contact/ContactFilter;)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method


# virtual methods
.method public final filterFromMenuItemId(I)Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 59
    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->values()[Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    aget-object p1, v0, p1

    return-object p1
.end method

.method public final getCurrent()Lcz/acrobits/contact/ContactFilter;
    .locals 2

    .line 23
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    const-string v1, "filter"

    .line 24
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->isValid(Lcz/acrobits/contact/ContactFilter;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->tryResetFilterSelection()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    :goto_0
    return-object v0
.end method

.method public final isMultipleContactSources()Z
    .locals 2

    .line 33
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->getAllowedFilters()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isMultipleContactSources()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public final isValid(Lcz/acrobits/contact/ContactFilter;)Z
    .locals 4

    const-string v0, "<this>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->getAllowedFilters()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 89
    instance-of v1, v0, Ljava/util/Collection;

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    move-object v1, v0

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 90
    :cond_0
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/ContactFilter;

    .line 28
    iget-object v3, p1, Lcz/acrobits/contact/ContactFilter;->value:Ljava/lang/String;

    iget-object v1, v1, Lcz/acrobits/contact/ContactFilter;->value:Ljava/lang/String;

    invoke-static {v3, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    const/4 v2, 0x1

    :cond_2
    :goto_0
    return v2
.end method

.method public final populateMenu(Landroid/view/Menu;)V
    .locals 4

    const-string v0, "menu"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactPickerFilters;->getAllowedFilters()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/ContactFilter;

    .line 42
    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v1

    if-nez v1, :cond_0

    const/4 v1, -0x1

    goto :goto_1

    :cond_0
    sget-object v3, Lcz/acrobits/softphone/contact/ContactPickerFilters$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ordinal()I

    move-result v1

    aget v1, v3, v1

    :goto_1
    packed-switch v1, :pswitch_data_0

    goto :goto_0

    .line 50
    :pswitch_0
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->MOCKUP:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->MOCKUP:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_0

    .line 49
    :pswitch_1
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->GOOGLE:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_0

    .line 48
    :pswitch_2
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->OFFICE365:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->OFFICE365:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_0

    .line 47
    :pswitch_3
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->WEB_SERVICE:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->WEB_SERVICE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_0

    .line 46
    :pswitch_4
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->DAV:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->DAV:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto :goto_0

    .line 45
    :pswitch_5
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->BROADSOFT:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->BROADSOFT:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto/16 :goto_0

    .line 44
    :pswitch_6
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v1}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v1

    sget-object v3, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v1, v2, v3}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    goto/16 :goto_0

    .line 54
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->isEnabled()Z

    move-result v0

    if-eqz v0, :cond_3

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->list()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    const-string v1, "list()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, [Ljava/lang/Object;

    array-length v0, v0

    const/4 v1, 0x1

    if-nez v0, :cond_2

    move v0, v1

    goto :goto_2

    :cond_2
    move v0, v2

    :goto_2
    xor-int/2addr v0, v1

    if-eqz v0, :cond_3

    .line 55
    sget-object v0, Lcz/acrobits/contact/ContactFilter;->SMART_CONTACT:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->ordinal()I

    move-result v0

    invoke-static {}, Lcz/acrobits/contact/ContactFilter;->getSmartContactsLabel()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {p1, v2, v0, v2, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    :cond_3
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
