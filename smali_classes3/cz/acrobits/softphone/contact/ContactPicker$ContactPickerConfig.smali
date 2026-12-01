.class public final Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
.super Ljava/lang/Object;
.source "ContactPicker.kt"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/contact/ContactPicker;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ContactPickerConfig"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\n\n\u0002\u0010\u000b\n\u0002\u0008\u000c\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0011\n\u0002\u0008\u0008\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u0087\u0008\u0018\u00002\u00020\u0001BI\u0012\u000e\u0008\u0002\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0008\u0008\u0003\u0010\u0005\u001a\u00020\u0006\u0012\u000e\u0008\u0002\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0008\u0012\u000e\u0008\u0002\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u0008\u0012\u0008\u0008\u0003\u0010\u000c\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\rJ\u000f\u0010\u001a\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003H\u00c6\u0003J\t\u0010\u001b\u001a\u00020\u0006H\u00c6\u0003J\u000f\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0008H\u00c6\u0003J\u000f\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u0008H\u00c6\u0003J\t\u0010\u001e\u001a\u00020\u0006H\u00c6\u0003JM\u0010\u001f\u001a\u00020\u00002\u000e\u0008\u0002\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u00032\u0008\u0008\u0003\u0010\u0005\u001a\u00020\u00062\u000e\u0008\u0002\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u00082\u000e\u0008\u0002\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u00082\u0008\u0008\u0003\u0010\u000c\u001a\u00020\u0006H\u00c6\u0001J\t\u0010 \u001a\u00020\u0006H\u00d6\u0001J\u0013\u0010!\u001a\u00020\u00162\u0008\u0010\"\u001a\u0004\u0018\u00010#H\u00d6\u0003J\t\u0010$\u001a\u00020\u0006H\u00d6\u0001J\t\u0010%\u001a\u00020&H\u00d6\u0001J\u001f\u0010\'\u001a\u00020\u00002\u0012\u0010(\u001a\n\u0012\u0006\u0008\u0001\u0012\u00020\t0)\"\u00020\t\u00a2\u0006\u0002\u0010*J\u001f\u0010+\u001a\u00020\u00002\u0012\u0010,\u001a\n\u0012\u0006\u0008\u0001\u0012\u00020\u000b0)\"\u00020\u000b\u00a2\u0006\u0002\u0010-J\u0014\u0010.\u001a\u00020\u00002\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003J\u0010\u0010/\u001a\u00020\u00002\u0008\u0008\u0001\u0010\u0005\u001a\u00020\u0006J\u0010\u00100\u001a\u00020\u00002\u0008\u0008\u0001\u0010\u000c\u001a\u00020\u0006J\u0019\u00101\u001a\u0002022\u0006\u00103\u001a\u0002042\u0006\u00105\u001a\u00020\u0006H\u00d6\u0001R\u0017\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u0017\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u000fR\u0017\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u0011\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014R\u0011\u0010\u0015\u001a\u00020\u00168F\u00a2\u0006\u0006\u001a\u0004\u0008\u0017\u0010\u0018R\u0011\u0010\u000c\u001a\u00020\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0019\u0010\u0014\u00a8\u00066"
    }
    d2 = {
        "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
        "Landroid/os/Parcelable;",
        "defaultSelection",
        "",
        "Lcz/acrobits/softphone/message/data/Participant;",
        "maxNumberSelect",
        "",
        "contactSources",
        "",
        "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
        "contentFilters",
        "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
        "titleRes",
        "(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)V",
        "getContactSources",
        "()Ljava/util/Set;",
        "getContentFilters",
        "getDefaultSelection",
        "()Ljava/util/List;",
        "getMaxNumberSelect",
        "()I",
        "multiSelect",
        "",
        "getMultiSelect",
        "()Z",
        "getTitleRes",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "copy",
        "describeContents",
        "equals",
        "other",
        "",
        "hashCode",
        "toString",
        "",
        "withContactSources",
        "sources",
        "",
        "([Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
        "withContentFilters",
        "filters",
        "([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
        "withDefaultSelection",
        "withMaxNumberSelect",
        "withTitle",
        "writeToParcel",
        "",
        "parcel",
        "Landroid/os/Parcel;",
        "flags",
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


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;",
            ">;"
        }
    .end annotation
.end field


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

.field private final contentFilters:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;"
        }
    .end annotation
.end field

.field private final defaultSelection:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation
.end field

.field private final maxNumberSelect:I

.field private final titleRes:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig$Creator;

    invoke-direct {v0}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig$Creator;-><init>()V

    check-cast v0, Landroid/os/Parcelable$Creator;

    sput-object v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>()V
    .locals 8

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1f

    const/4 v7, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;I",
            "Ljava/util/Set<",
            "+",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            ">;",
            "Ljava/util/Set<",
            "+",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;I)V"
        }
    .end annotation

    const-string v0, "defaultSelection"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contactSources"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contentFilters"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 56
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    .line 57
    iput p2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    .line 59
    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    .line 60
    iput-object p4, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    .line 61
    iput p5, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    return-void
.end method

.method public synthetic constructor <init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 3

    and-int/lit8 p7, p6, 0x1

    if-eqz p7, :cond_0

    .line 56
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p1

    :cond_0
    and-int/lit8 p7, p6, 0x2

    if-eqz p7, :cond_1

    const/16 p2, 0x32

    :cond_1
    move p7, p2

    and-int/lit8 p2, p6, 0x4

    if-eqz p2, :cond_2

    .line 59
    invoke-static {}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->values()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p2

    invoke-static {p2}, Lkotlin/collections/ArraysKt;->toSet([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p3

    :cond_2
    move-object v0, p3

    and-int/lit8 p2, p6, 0x8

    if-eqz p2, :cond_3

    .line 60
    invoke-static {}, Lkotlin/collections/SetsKt;->emptySet()Ljava/util/Set;

    move-result-object p4

    :cond_3
    move-object v1, p4

    and-int/lit8 p2, p6, 0x10

    if-eqz p2, :cond_5

    const/4 p2, 0x1

    if-le p7, p2, :cond_4

    .line 62
    sget p2, Lcz/acrobits/gui/softphone/R$string;->select_contacts:I

    goto :goto_0

    :cond_4
    sget p2, Lcz/acrobits/gui/softphone/R$string;->select_contact:I

    :goto_0
    move p5, p2

    :cond_5
    move v2, p5

    move-object p2, p0

    move-object p3, p1

    move p4, p7

    move-object p5, v0

    move-object p6, v1

    move p7, v2

    .line 55
    invoke-direct/range {p2 .. p7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILjava/lang/Object;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 3

    and-int/lit8 p7, p6, 0x1

    if-eqz p7, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    :cond_0
    and-int/lit8 p7, p6, 0x2

    if-eqz p7, :cond_1

    iget p2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    :cond_1
    move p7, p2

    and-int/lit8 p2, p6, 0x4

    if-eqz p2, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    :cond_2
    move-object v0, p3

    and-int/lit8 p2, p6, 0x8

    if-eqz p2, :cond_3

    iget-object p4, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    :cond_3
    move-object v1, p4

    and-int/lit8 p2, p6, 0x10

    if-eqz p2, :cond_4

    iget p5, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    :cond_4
    move v2, p5

    move-object p2, p0

    move-object p3, p1

    move p4, p7

    move-object p5, v0

    move-object p6, v1

    move p7, v2

    invoke-virtual/range {p2 .. p7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->copy(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    return-object v0
.end method

.method public final component2()I
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    return v0
.end method

.method public final component3()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            ">;"
        }
    .end annotation

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    return-object v0
.end method

.method public final component4()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;"
        }
    .end annotation

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    return-object v0
.end method

.method public final component5()I
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    return v0
.end method

.method public final copy(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;I",
            "Ljava/util/Set<",
            "+",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            ">;",
            "Ljava/util/Set<",
            "+",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;I)",
            "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;"
        }
    .end annotation

    const-string v0, "defaultSelection"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contactSources"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "contentFilters"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-object v1, v0

    move-object v2, p1

    move v3, p2

    move-object v4, p3

    move-object v5, p4

    move v6, p5

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>(Ljava/util/List;ILjava/util/Set;Ljava/util/Set;I)V

    return-object v0
.end method

.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    iget-object v3, p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    iget v3, p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    if-eq v1, v3, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    iget-object v3, p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    return v2

    :cond_4
    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    iget-object v3, p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_5

    return v2

    :cond_5
    iget v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    iget p1, p1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    if-eq v1, p1, :cond_6

    return v2

    :cond_6
    return v0
.end method

.method public final getContactSources()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
            ">;"
        }
    .end annotation

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    return-object v0
.end method

.method public final getContentFilters()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;",
            ">;"
        }
    .end annotation

    .line 60
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    return-object v0
.end method

.method public final getDefaultSelection()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;"
        }
    .end annotation

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    return-object v0
.end method

.method public final getMaxNumberSelect()I
    .locals 1

    .line 58
    iget v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    return v0
.end method

.method public final getMultiSelect()Z
    .locals 2

    .line 65
    iget v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    const/4 v1, 0x1

    if-le v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public final getTitleRes()I
    .locals 1

    .line 62
    iget v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    return v0
.end method

.method public hashCode()I
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 7

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    iget v1, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    iget v4, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "ContactPickerConfig(defaultSelection="

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", maxNumberSelect="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", contactSources="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", contentFilters="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", titleRes="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final varargs withContactSources([Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 8

    const-string v0, "sources"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    invoke-static {p1}, Lkotlin/collections/ArraysKt;->toHashSet([Ljava/lang/Object;)Ljava/util/HashSet;

    move-result-object p1

    move-object v3, p1

    check-cast v3, Ljava/util/Set;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1b

    const/4 v7, 0x0

    move-object v0, p0

    .line 73
    invoke-static/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->copy$default(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILjava/lang/Object;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method

.method public final varargs withContentFilters([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 8

    const-string v0, "filters"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 71
    invoke-static {p1}, Lkotlin/collections/ArraysKt;->toHashSet([Ljava/lang/Object;)Ljava/util/HashSet;

    move-result-object p1

    move-object v4, p1

    check-cast v4, Ljava/util/Set;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x17

    const/4 v7, 0x0

    move-object v0, p0

    .line 70
    invoke-static/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->copy$default(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILjava/lang/Object;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method

.method public final withDefaultSelection(Ljava/util/List;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/Participant;",
            ">;)",
            "Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;"
        }
    .end annotation

    const-string v0, "defaultSelection"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/16 v7, 0x1e

    const/4 v8, 0x0

    move-object v1, p0

    move-object v2, p1

    .line 79
    invoke-static/range {v1 .. v8}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->copy$default(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILjava/lang/Object;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method

.method public final withMaxNumberSelect(I)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 8

    const/4 v1, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x1d

    const/4 v7, 0x0

    move-object v0, p0

    move v2, p1

    .line 67
    invoke-static/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->copy$default(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILjava/lang/Object;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method

.method public final withTitle(I)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;
    .locals 8

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/16 v6, 0xf

    const/4 v7, 0x0

    move-object v0, p0

    move v5, p1

    .line 76
    invoke-static/range {v0 .. v7}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->copy$default(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Ljava/util/List;ILjava/util/Set;Ljava/util/Set;IILjava/lang/Object;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object p1

    return-object p1
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 2

    const-string v0, "out"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->defaultSelection:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    invoke-virtual {p1, v1}, Landroid/os/Parcel;->writeInt(I)V

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/os/Parcelable;

    invoke-virtual {p1, v1, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    goto :goto_0

    :cond_0
    iget p2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->maxNumberSelect:I

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    iget-object p2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contactSources:Ljava/util/Set;

    invoke-interface {p2}, Ljava/util/Set;->size()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeInt(I)V

    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_1
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->name()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    iget-object p2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->contentFilters:Ljava/util/Set;

    invoke-interface {p2}, Ljava/util/Set;->size()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeInt(I)V

    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_2
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->name()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    goto :goto_2

    :cond_2
    iget p2, p0, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->titleRes:I

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeInt(I)V

    return-void
.end method
