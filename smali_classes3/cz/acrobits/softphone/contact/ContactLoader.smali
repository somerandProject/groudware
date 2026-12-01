.class public Lcz/acrobits/softphone/contact/ContactLoader;
.super Ljava/lang/Object;
.source "ContactLoader.java"

# interfaces
.implements Landroid/widget/SectionIndexer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;,
        Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;,
        Lcz/acrobits/softphone/contact/ContactLoader$Items;,
        Lcz/acrobits/softphone/contact/ContactLoader$Item;,
        Lcz/acrobits/softphone/contact/ContactLoader$Listener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PREFETCH_SIZE:I = 0x64

.field private static final PREFETCH_SIZE_HALF:I = 0x32


# instance fields
.field private mAlphabetSections:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private mContactSections:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/contacts/ContactSection;",
            ">;"
        }
    .end annotation
.end field

.field private final mContentFilters:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;"
        }
    .end annotation
.end field

.field private mGuiFilter:Lcz/acrobits/contact/ContactFilter;

.field private mItemCount:I

.field private mItemIndexToSection:Landroid/util/SparseArray;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/util/SparseArray<",
            "Lcz/acrobits/libsoftphone/contacts/ContactSection;",
            ">;"
        }
    .end annotation
.end field

.field private mListener:Lcz/acrobits/softphone/contact/ContactLoader$Listener;

.field private final mLoadSections:Z

.field private mLoadedItems:Lcz/acrobits/softphone/contact/ContactLoader$Items;

.field private mQuery:Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

.field private mSearchString:Ljava/lang/String;

.field private mSectionIndexToItemIndex:Landroid/util/SparseIntArray;

.field private final mSmartContactComparator:Ljava/util/Comparator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Comparator<",
            "Lcz/acrobits/softphone/contact/ContactLoader$Item;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactLoader;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public varargs constructor <init>(Lcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V
    .locals 1

    const/4 v0, 0x1

    .line 151
    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(ZLcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    return-void
.end method

.method public varargs constructor <init>(ZLcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V
    .locals 2

    .line 157
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContentFilters:Ljava/util/Set;

    .line 57
    new-instance v1, Lcz/acrobits/softphone/contact/ContactLoader$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/ContactLoader$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/ContactLoader;)V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSmartContactComparator:Ljava/util/Comparator;

    .line 158
    invoke-static {p3}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p3

    invoke-interface {v0, p3}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    .line 159
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadSections:Z

    .line 160
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/contact/ContactLoader;->setGuiFilter(Lcz/acrobits/contact/ContactFilter;)V

    return-void
.end method

.method private buildQuery(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;
    .locals 12

    .line 194
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 195
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->isSmartContactFilter()Z

    move-result v1

    const/4 v2, 0x0

    if-nez v0, :cond_0

    if-nez v1, :cond_0

    return-object v2

    .line 201
    :cond_0
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-eqz v3, :cond_2

    if-eqz v1, :cond_1

    .line 206
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->list()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    .line 207
    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->fromSmartContactIds([Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object p1

    goto/16 :goto_7

    .line 211
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContentFilters:Ljava/util/Set;

    invoke-direct {p0, v2, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->createQuery([Ljava/lang/String;Ljava/util/Set;)Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    move-result-object p1

    .line 212
    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->fromContactQuery(Lcz/acrobits/libsoftphone/contacts/ContactQuery;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object p1

    goto/16 :goto_7

    :cond_2
    const-string v2, " "

    .line 217
    invoke-virtual {p1, v2}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v2

    .line 218
    new-instance v3, Lcz/acrobits/libsoftphone/index/IndexQuery$And;

    invoke-direct {v3}, Lcz/acrobits/libsoftphone/index/IndexQuery$And;-><init>()V

    const-string v4, "source"

    if-nez v1, :cond_3

    .line 221
    new-instance v5, Lcz/acrobits/libsoftphone/index/IndexQuery$Exact;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->value:Ljava/lang/String;

    invoke-direct {v5, v4, v0}, Lcz/acrobits/libsoftphone/index/IndexQuery$Exact;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v3, v5}, Lcz/acrobits/libsoftphone/index/IndexQuery$And;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    .line 223
    :cond_3
    array-length v0, v2

    const/4 v5, 0x0

    move v6, v5

    :goto_0
    if-ge v6, v0, :cond_4

    aget-object v7, v2, v6

    .line 225
    new-instance v8, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;

    invoke-direct {v8}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;-><init>()V

    .line 226
    new-instance v9, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;

    const-string v10, "displayName"

    invoke-direct {v9, v10, v7}, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v8, v9}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    .line 227
    new-instance v9, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;

    const-string v10, "displayNameWithoutDiacritics"

    invoke-direct {v9, v10, v7}, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v8, v9}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    .line 228
    new-instance v9, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;

    const-string v10, "company"

    invoke-direct {v9, v10, v7}, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v8, v9}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    .line 229
    new-instance v9, Lcz/acrobits/libsoftphone/index/IndexQuery$Wildcard;

    new-instance v10, Ljava/lang/StringBuilder;

    invoke-direct {v10}, Ljava/lang/StringBuilder;-><init>()V

    const-string v11, "*"

    invoke-virtual {v10, v11}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10, v11}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v10}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v7

    const-string v10, "contactEntries"

    invoke-direct {v9, v10, v7}, Lcz/acrobits/libsoftphone/index/IndexQuery$Wildcard;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v8, v9}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    .line 231
    invoke-virtual {v3, v8}, Lcz/acrobits/libsoftphone/index/IndexQuery$And;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    :cond_4
    if-nez p2, :cond_5

    move p2, v5

    goto :goto_1

    .line 234
    :cond_5
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    :goto_1
    const/4 v0, 0x1

    invoke-static {v3, p2, v0, p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZLjava/lang/String;)[Lcz/acrobits/libsoftphone/index/IndexMatch;

    move-result-object p1

    if-eqz v1, :cond_b

    .line 239
    array-length p2, p1

    new-array v0, p2, [Lcz/acrobits/libsoftphone/contacts/ContactId;

    move v1, v5

    .line 241
    :goto_2
    array-length v2, p1

    if-ge v1, v2, :cond_7

    .line 243
    aget-object v2, p1, v1

    .line 244
    iget-object v3, v2, Lcz/acrobits/libsoftphone/index/IndexMatch;->document:Lcz/acrobits/libsoftphone/index/IndexDocument;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/index/IndexDocument;->id:Ljava/lang/String;

    .line 245
    iget-object v2, v2, Lcz/acrobits/libsoftphone/index/IndexMatch;->document:Lcz/acrobits/libsoftphone/index/IndexDocument;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/index/IndexDocument;->fields:Ljava/util/Map;

    invoke-interface {v2, v4}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/index/IndexDocument$Field;

    if-nez v2, :cond_6

    .line 249
    sget-object v2, Lcz/acrobits/softphone/contact/ContactLoader;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Got null source field in search results!"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_3

    .line 252
    :cond_6
    iget-object v2, v2, Lcz/acrobits/libsoftphone/index/IndexDocument$Field;->value:Ljava/lang/String;

    .line 253
    new-instance v6, Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v2

    invoke-direct {v6, v2, v3}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

    aput-object v6, v0, v1

    :goto_3
    add-int/lit8 v1, v1, 0x1

    goto :goto_2

    .line 256
    :cond_7
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->list()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    .line 258
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 259
    array-length v2, p1

    move v3, v5

    :goto_4
    if-ge v3, v2, :cond_a

    aget-object v4, p1, v3

    move v6, v5

    :goto_5
    if-ge v6, p2, :cond_9

    .line 260
    aget-object v7, v0, v6

    .line 261
    invoke-virtual {v4, v7}, Lcz/acrobits/libsoftphone/contacts/ContactId;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_8

    .line 262
    invoke-virtual {v1, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_8
    add-int/lit8 v6, v6, 0x1

    goto :goto_5

    :cond_9
    add-int/lit8 v3, v3, 0x1

    goto :goto_4

    :cond_a
    new-array p1, v5, [Lcz/acrobits/libsoftphone/contacts/ContactId;

    .line 264
    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p1

    check-cast p1, [Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->fromSmartContactIds([Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object p1

    goto :goto_7

    .line 268
    :cond_b
    array-length p2, p1

    new-array p2, p2, [Ljava/lang/String;

    .line 269
    :goto_6
    array-length v0, p1

    if-ge v5, v0, :cond_c

    .line 270
    aget-object v0, p1, v5

    iget-object v0, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->document:Lcz/acrobits/libsoftphone/index/IndexDocument;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/index/IndexDocument;->id:Ljava/lang/String;

    aput-object v0, p2, v5

    add-int/lit8 v5, v5, 0x1

    goto :goto_6

    .line 272
    :cond_c
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContentFilters:Ljava/util/Set;

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->createQuery([Ljava/lang/String;Ljava/util/Set;)Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    move-result-object p1

    .line 273
    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->fromContactQuery(Lcz/acrobits/libsoftphone/contacts/ContactQuery;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object p1

    :goto_7
    return-object p1
.end method

.method private compare(Ljava/lang/String;Ljava/lang/String;)I
    .locals 0

    if-ne p1, p2, :cond_0

    const/4 p1, 0x0

    return p1

    :cond_0
    if-nez p1, :cond_1

    const/4 p1, -0x1

    return p1

    :cond_1
    if-nez p2, :cond_2

    const/4 p1, 0x1

    return p1

    .line 582
    :cond_2
    invoke-virtual {p1, p2}, Ljava/lang/String;->compareTo(Ljava/lang/String;)I

    move-result p1

    return p1
.end method

.method private createQuery([Ljava/lang/String;Ljava/util/Set;)Lcz/acrobits/libsoftphone/contacts/ContactQuery;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "([",
            "Ljava/lang/String;",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;)",
            "Lcz/acrobits/libsoftphone/contacts/ContactQuery;"
        }
    .end annotation

    .line 329
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/contacts/ContactQuery;-><init>()V

    .line 330
    sget-object v1, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-interface {p2, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithPhoneNumbers:Z

    .line 331
    sget-object v1, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasCloudUsername:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-interface {p2, v1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p2

    iput-boolean p2, v0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->onlyWithCloudUsernames:Z

    .line 332
    iput-object p1, v0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    return-object v0
.end method

.method private getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mGuiFilter:Lcz/acrobits/contact/ContactFilter;

    if-eqz v0, :cond_1

    invoke-static {v0}, Lcz/acrobits/contact/ContactFilterHelper;->isFilterValid(Lcz/acrobits/contact/ContactFilter;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 178
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mGuiFilter:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    return-object v0

    :cond_1
    :goto_0
    const/4 v0, 0x0

    return-object v0
.end method

.method private isSmartContactFilter()Z
    .locals 1

    .line 565
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mGuiFilter:Lcz/acrobits/contact/ContactFilter;

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->isSmartContactFilter()Z

    move-result v0

    return v0
.end method

.method private loadContacts(I)Lcz/acrobits/softphone/contact/ContactLoader$Items;
    .locals 7

    .line 342
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 343
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->isSmartContactFilter()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    .line 345
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mQuery:Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->getSmartContactIds()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    array-length v1, p1

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_0

    aget-object v4, p1, v3

    .line 346
    new-instance v5, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    new-instance v6, Lcz/acrobits/contact/Contact;

    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v4

    invoke-direct {v6, v4}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-direct {v5, v6, v2}, Lcz/acrobits/softphone/contact/ContactLoader$Item;-><init>(Lcz/acrobits/contact/Contact;I)V

    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 348
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSmartContactComparator:Ljava/util/Comparator;

    invoke-static {v0, p1}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    goto/16 :goto_4

    .line 350
    :cond_1
    iget-boolean v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadSections:Z

    const/4 v3, 0x0

    const/16 v4, 0x64

    if-eqz v1, :cond_5

    .line 352
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v1

    if-nez v1, :cond_2

    return-object v3

    :cond_2
    add-int/lit8 p1, p1, -0x32

    .line 356
    invoke-static {v2, p1}, Ljava/lang/Math;->max(II)I

    move-result p1

    .line 358
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    invoke-virtual {v3, p1}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_3

    const/4 v2, 0x1

    .line 359
    :cond_3
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getSectionForPosition(I)I

    move-result v3

    xor-int/lit8 v5, v2, 0x1

    add-int/2addr v5, v3

    sub-int v5, p1, v5

    .line 366
    iget-object v6, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mQuery:Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    invoke-static {v6}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->-$$Nest$fgetcontactQuery(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    move-result-object v6

    invoke-static {v1, v6, v5, v4}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object v1

    sub-int/2addr v3, v2

    move v2, p1

    .line 371
    :goto_1
    iget-object v4, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    invoke-virtual {v4, v2}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/contacts/ContactSection;

    if-eqz v4, :cond_4

    add-int/lit8 v3, v3, 0x1

    .line 375
    new-instance v5, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    iget-object v4, v4, Lcz/acrobits/libsoftphone/contacts/ContactSection;->title:Ljava/lang/String;

    invoke-direct {v5, v4, v3}, Lcz/acrobits/softphone/contact/ContactLoader$Item;-><init>(Ljava/lang/String;I)V

    invoke-virtual {v0, v5}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 378
    :cond_4
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactIterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_7

    .line 379
    new-instance v4, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    new-instance v5, Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactIterator;->next()Lcz/acrobits/ali/Json$Dict;

    move-result-object v6

    invoke-direct {v5, v6}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-direct {v4, v5, v3}, Lcz/acrobits/softphone/contact/ContactLoader$Item;-><init>(Lcz/acrobits/contact/Contact;I)V

    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_2
    add-int/lit8 v2, v2, 0x1

    goto :goto_1

    .line 386
    :cond_5
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v1

    if-nez v1, :cond_6

    return-object v3

    :cond_6
    add-int/lit8 p1, p1, -0x32

    .line 390
    invoke-static {v2, p1}, Ljava/lang/Math;->max(II)I

    move-result p1

    .line 391
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mQuery:Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    invoke-static {v3}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->-$$Nest$fgetcontactQuery(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    move-result-object v3

    invoke-static {v1, v3, p1, v4}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object v1

    .line 392
    :goto_3
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactIterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_7

    .line 393
    new-instance v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    new-instance v4, Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactIterator;->next()Lcz/acrobits/ali/Json$Dict;

    move-result-object v5

    invoke-direct {v4, v5}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-direct {v3, v4, v2}, Lcz/acrobits/softphone/contact/ContactLoader$Item;-><init>(Lcz/acrobits/contact/Contact;I)V

    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_3

    :cond_7
    move v2, p1

    .line 397
    :goto_4
    new-instance p1, Lcz/acrobits/softphone/contact/ContactLoader$Items;

    invoke-direct {p1, v2, v0}, Lcz/acrobits/softphone/contact/ContactLoader$Items;-><init>(ILjava/util/ArrayList;)V

    return-object p1
.end method

.method private reload(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)V
    .locals 6

    .line 404
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 405
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->isSmartContactFilter()Z

    move-result v1

    if-nez v1, :cond_1

    if-eqz p1, :cond_0

    if-nez v0, :cond_1

    :cond_0
    return-void

    :cond_1
    const/4 v2, 0x0

    .line 409
    iput-object v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    .line 410
    iput-object v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSectionIndexToItemIndex:Landroid/util/SparseIntArray;

    .line 411
    iput-object v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContactSections:Ljava/util/ArrayList;

    .line 412
    iput-object v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mAlphabetSections:Ljava/util/ArrayList;

    .line 413
    iput-object v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadedItems:Lcz/acrobits/softphone/contact/ContactLoader$Items;

    .line 414
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mQuery:Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    const/4 v2, 0x0

    if-nez v1, :cond_6

    .line 418
    iput v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    .line 419
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->getContactQuery()Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    move-result-object p1

    .line 421
    iget-object v1, p1, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    if-eqz v1, :cond_2

    iget-object v1, p1, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    array-length v1, v1

    if-lez v1, :cond_8

    .line 423
    :cond_2
    iget-boolean v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadSections:Z

    if-eqz v1, :cond_4

    .line 425
    new-instance v1, Landroid/util/SparseArray;

    invoke-direct {v1}, Landroid/util/SparseArray;-><init>()V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    .line 426
    new-instance v1, Landroid/util/SparseIntArray;

    invoke-direct {v1}, Landroid/util/SparseIntArray;-><init>()V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSectionIndexToItemIndex:Landroid/util/SparseIntArray;

    .line 427
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContactSections:Ljava/util/ArrayList;

    .line 428
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mAlphabetSections:Ljava/util/ArrayList;

    .line 431
    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSections(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)[Lcz/acrobits/libsoftphone/contacts/ContactSection;

    move-result-object p1

    .line 432
    array-length v0, p1

    :goto_0
    if-ge v2, v0, :cond_8

    aget-object v1, p1, v2

    .line 433
    iget v3, v1, Lcz/acrobits/libsoftphone/contacts/ContactSection;->count:I

    if-lez v3, :cond_3

    .line 435
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContactSections:Ljava/util/ArrayList;

    invoke-virtual {v3, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 436
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mAlphabetSections:Ljava/util/ArrayList;

    iget-object v4, v1, Lcz/acrobits/libsoftphone/contacts/ContactSection;->title:Ljava/lang/String;

    invoke-virtual {v3, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 437
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    iget v4, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    invoke-virtual {v3, v4, v1}, Landroid/util/SparseArray;->put(ILjava/lang/Object;)V

    .line 438
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSectionIndexToItemIndex:Landroid/util/SparseIntArray;

    iget-object v4, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContactSections:Ljava/util/ArrayList;

    invoke-virtual {v4}, Ljava/util/ArrayList;->size()I

    move-result v4

    add-int/lit8 v4, v4, -0x1

    iget v5, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    invoke-virtual {v3, v4, v5}, Landroid/util/SparseIntArray;->put(II)V

    .line 439
    iget v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    iget v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactSection;->count:I

    add-int/lit8 v1, v1, 0x1

    add-int/2addr v3, v1

    iput v3, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    :cond_3
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 444
    :cond_4
    iget-object v1, p1, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    if-eqz v1, :cond_5

    iget-object p1, p1, Lcz/acrobits/libsoftphone/contacts/ContactQuery;->ids:[Ljava/lang/String;

    array-length p1, p1

    goto :goto_1

    :cond_5
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getCount(Lcz/acrobits/libsoftphone/contacts/ContactSource;)I

    move-result p1

    :goto_1
    iput p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    goto :goto_2

    .line 449
    :cond_6
    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->getSmartContactIds()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    if-eqz p1, :cond_7

    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mQuery:Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;->getSmartContactIds()[Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    array-length v2, p1

    :cond_7
    iput v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    .line 451
    :cond_8
    :goto_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->notifyItemsChanged()V

    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 322
    iget v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemCount:I

    return v0
.end method

.method public getGuiFilter()Lcz/acrobits/contact/ContactFilter;
    .locals 1

    .line 543
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mGuiFilter:Lcz/acrobits/contact/ContactFilter;

    return-object v0
.end method

.method public getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;
    .locals 2

    .line 307
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadedItems:Lcz/acrobits/softphone/contact/ContactLoader$Items;

    if-eqz v0, :cond_0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader$Items;->hasItem(I)Z

    move-result v0

    if-nez v0, :cond_1

    .line 308
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->loadContacts(I)Lcz/acrobits/softphone/contact/ContactLoader$Items;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadedItems:Lcz/acrobits/softphone/contact/ContactLoader$Items;

    .line 309
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadedItems:Lcz/acrobits/softphone/contact/ContactLoader$Items;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader$Items;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object p1

    if-nez p1, :cond_2

    .line 312
    sget-object p1, Lcz/acrobits/softphone/contact/ContactLoader;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Returning dummy item!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 313
    new-instance p1, Lcz/acrobits/softphone/contact/ContactLoader$Item;

    const/4 v0, 0x0

    const-string v1, "#"

    invoke-direct {p1, v1, v0}, Lcz/acrobits/softphone/contact/ContactLoader$Item;-><init>(Ljava/lang/String;I)V

    :cond_2
    return-object p1
.end method

.method public getPositionForSection(I)I
    .locals 1

    .line 469
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSectionIndexToItemIndex:Landroid/util/SparseIntArray;

    if-eqz v0, :cond_0

    .line 470
    invoke-virtual {v0, p1}, Landroid/util/SparseIntArray;->get(I)I

    move-result p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public getSearchString()Ljava/lang/String;
    .locals 1

    .line 536
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSearchString:Ljava/lang/String;

    return-object v0
.end method

.method public getSectionForPosition(I)I
    .locals 5

    .line 479
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactLoader;->isSmartContactFilter()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_7

    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadSections:Z

    if-nez v0, :cond_0

    goto :goto_3

    .line 483
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mLoadedItems:Lcz/acrobits/softphone/contact/ContactLoader$Items;

    if-nez v0, :cond_1

    const/4 v0, 0x0

    goto :goto_0

    :cond_1
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader$Items;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object v0

    :goto_0
    if-eqz v0, :cond_2

    .line 485
    invoke-static {v0}, Lcz/acrobits/softphone/contact/ContactLoader$Item;->-$$Nest$fgetsection(Lcz/acrobits/softphone/contact/ContactLoader$Item;)I

    move-result p1

    return p1

    .line 489
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    invoke-virtual {v0}, Landroid/util/SparseArray;->size()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    move v2, v1

    :cond_3
    :goto_1
    if-gt v2, v0, :cond_7

    add-int v3, v2, v0

    ushr-int/lit8 v3, v3, 0x1

    .line 495
    iget-object v4, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    invoke-virtual {v4, v3}, Landroid/util/SparseArray;->keyAt(I)I

    move-result v4

    if-ge v4, p1, :cond_5

    .line 499
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    invoke-virtual {v2}, Landroid/util/SparseArray;->size()I

    move-result v2

    add-int/lit8 v2, v2, -0x1

    if-ne v3, v2, :cond_4

    goto :goto_2

    :cond_4
    add-int/lit8 v2, v3, 0x1

    .line 506
    iget-object v4, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    invoke-virtual {v4, v2}, Landroid/util/SparseArray;->keyAt(I)I

    move-result v4

    if-le v4, p1, :cond_3

    goto :goto_2

    :cond_5
    if-le v4, p1, :cond_6

    add-int/lit8 v3, v3, -0x1

    move v0, v3

    goto :goto_1

    :cond_6
    :goto_2
    move v1, v3

    :cond_7
    :goto_3
    return v1
.end method

.method public getSections()[Ljava/lang/Object;
    .locals 1

    .line 459
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mAlphabetSections:Ljava/util/ArrayList;

    if-eqz v0, :cond_0

    .line 460
    invoke-virtual {v0}, Ljava/util/ArrayList;->toArray()[Ljava/lang/Object;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public isItemHeader(I)Z
    .locals 1

    .line 529
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mItemIndexToSection:Landroid/util/SparseArray;

    if-eqz v0, :cond_0

    invoke-virtual {v0, p1}, Landroid/util/SparseArray;->get(I)Ljava/lang/Object;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-contact-ContactLoader(Lcz/acrobits/softphone/contact/ContactLoader$Item;Lcz/acrobits/softphone/contact/ContactLoader$Item;)I
    .locals 0

    .line 58
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object p1

    iget-object p2, p2, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactLoader;->compare(Ljava/lang/String;Ljava/lang/String;)I

    move-result p1

    return p1
.end method

.method public notifyItemsChanged()V
    .locals 1

    .line 557
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mListener:Lcz/acrobits/softphone/contact/ContactLoader$Listener;

    if-eqz v0, :cond_0

    .line 558
    invoke-interface {v0}, Lcz/acrobits/softphone/contact/ContactLoader$Listener;->onLoaderItemsChanged()V

    :cond_0
    return-void
.end method

.method public reloadContacts()V
    .locals 1

    const/4 v0, 0x0

    .line 297
    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSearchString:Ljava/lang/String;

    .line 298
    invoke-direct {p0, v0, v0}, Lcz/acrobits/softphone/contact/ContactLoader;->buildQuery(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object v0

    .line 299
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactLoader;->reload(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)V

    return-void
.end method

.method public searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V
    .locals 0

    .line 185
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mSearchString:Ljava/lang/String;

    .line 186
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactLoader;->buildQuery(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object p1

    .line 187
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->reload(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)V

    return-void
.end method

.method public varargs setContentFilter([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContentFilters:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mContentFilters:Ljava/util/Set;

    invoke-static {p1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    return-void
.end method

.method public setGuiFilter(Lcz/acrobits/contact/ContactFilter;)V
    .locals 1

    .line 284
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mGuiFilter:Lcz/acrobits/contact/ContactFilter;

    if-ne v0, p1, :cond_0

    return-void

    .line 287
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mGuiFilter:Lcz/acrobits/contact/ContactFilter;

    const/4 p1, 0x0

    .line 289
    invoke-direct {p0, p1, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->buildQuery(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;

    move-result-object p1

    .line 290
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->reload(Lcz/acrobits/softphone/contact/ContactLoader$LoaderQueryWrapper;)V

    return-void
.end method

.method public setListener(Lcz/acrobits/softphone/contact/ContactLoader$Listener;)V
    .locals 0

    .line 550
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactLoader;->mListener:Lcz/acrobits/softphone/contact/ContactLoader$Listener;

    return-void
.end method
