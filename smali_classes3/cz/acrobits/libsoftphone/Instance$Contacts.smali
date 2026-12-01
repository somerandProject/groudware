.class public final Lcz/acrobits/libsoftphone/Instance$Contacts;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Contacts"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;,
        Lcz/acrobits/libsoftphone/Instance$Contacts$NumberRewriting;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 1453
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native ensureValidState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;
    .locals 1

    .line 1794
    iget-object v0, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    iget-object p0, p0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-static {v0, p0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    return-object p0
.end method

.method public static native get(Lcz/acrobits/libsoftphone/contacts/ContactSource;I)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native get(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getAvatarPath(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)Ljava/io/File;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getBlockBitCount(Lcz/acrobits/libsoftphone/contacts/ContactSource;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getContactSourceState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/ContactSourceState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getCount(Lcz/acrobits/libsoftphone/contacts/ContactSource;)I
    .locals 1

    const/4 v0, 0x0

    .line 1738
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getCount(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)I

    move-result p0

    return p0
.end method

.method public static native getCount(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getSections(Lcz/acrobits/libsoftphone/contacts/ContactSource;)[Lcz/acrobits/libsoftphone/contacts/ContactSection;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getSections(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)[Lcz/acrobits/libsoftphone/contacts/ContactSection;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getSections(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/util/Set;)[Lcz/acrobits/libsoftphone/contacts/ContactSection;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)[",
            "Lcz/acrobits/libsoftphone/contacts/ContactSection;"
        }
    .end annotation

    .line 2055
    new-instance v0, Lcz/acrobits/libsoftphone/contacts/ContactQuery;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/contacts/ContactQuery;-><init>(Ljava/util/Set;)V

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSections(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)[Lcz/acrobits/libsoftphone/contacts/ContactSection;

    move-result-object p0

    return-object p0
.end method

.method public static native getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getStorageChecksum(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, -0x1

    .line 1909
    invoke-static {p0, v0, v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object p0

    return-object p0
.end method

.method public static iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;I)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .locals 1

    const/4 v0, -0x1

    .line 1929
    invoke-static {p0, p1, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object p0

    return-object p0
.end method

.method public static native iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, -0x1

    .line 1967
    invoke-static {p0, p1, v0, v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object p0

    return-object p0
.end method

.method public static iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;I)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .locals 1

    const/4 v0, -0x1

    .line 1989
    invoke-static {p0, p1, p2, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object p0

    return-object p0
.end method

.method public static native iterateAlphabetically(Lcz/acrobits/libsoftphone/contacts/ContactSource;Lcz/acrobits/libsoftphone/contacts/ContactQuery;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static iterateUnordered(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, -0x1

    .line 1853
    invoke-static {p0, v0, v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateUnordered(Lcz/acrobits/libsoftphone/contacts/ContactSource;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object p0

    return-object p0
.end method

.method public static iterateUnordered(Lcz/acrobits/libsoftphone/contacts/ContactSource;I)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .locals 1

    const/4 v0, -0x1

    .line 1873
    invoke-static {p0, p1, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->iterateUnordered(Lcz/acrobits/libsoftphone/contacts/ContactSource;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;

    move-result-object p0

    return-object p0
.end method

.method public static native iterateUnordered(Lcz/acrobits/libsoftphone/contacts/ContactSource;II)Lcz/acrobits/libsoftphone/contacts/ContactIterator;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static search(Lcz/acrobits/libsoftphone/index/IndexQuery;)[Lcz/acrobits/libsoftphone/index/IndexMatch;
    .locals 1

    const/4 v0, 0x0

    .line 2074
    invoke-static {p0, v0, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZ)[Lcz/acrobits/libsoftphone/index/IndexMatch;

    move-result-object p0

    return-object p0
.end method

.method public static search(Lcz/acrobits/libsoftphone/index/IndexQuery;I)[Lcz/acrobits/libsoftphone/index/IndexMatch;
    .locals 1

    const/4 v0, 0x0

    .line 2094
    invoke-static {p0, p1, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZ)[Lcz/acrobits/libsoftphone/index/IndexMatch;

    move-result-object p0

    return-object p0
.end method

.method public static search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZ)[Lcz/acrobits/libsoftphone/index/IndexMatch;
    .locals 1

    const/4 v0, 0x0

    .line 2125
    invoke-static {p0, p1, p2, v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZLjava/lang/String;)[Lcz/acrobits/libsoftphone/index/IndexMatch;

    move-result-object p0

    return-object p0
.end method

.method public static native search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZLjava/lang/String;)[Lcz/acrobits/libsoftphone/index/IndexMatch;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static search(Lcz/acrobits/libsoftphone/index/IndexQuery;Z)[Lcz/acrobits/libsoftphone/index/IndexMatch;
    .locals 1

    const/4 v0, 0x0

    .line 2104
    invoke-static {p0, v0, p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZ)[Lcz/acrobits/libsoftphone/index/IndexMatch;

    move-result-object p0

    return-object p0
.end method

.method public static native setAuxiliary(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
