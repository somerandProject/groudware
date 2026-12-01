.class public final Lcz/acrobits/util/WhitelabelUtil;
.super Ljava/lang/Object;
.source "WhitelabelUtil.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nWhitelabelUtil.kt\nKotlin\n*S Kotlin\n*F\n+ 1 WhitelabelUtil.kt\ncz/acrobits/util/WhitelabelUtil\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,84:1\n800#2,11:85\n1549#2:96\n1620#2,3:97\n*S KotlinDebug\n*F\n+ 1 WhitelabelUtil.kt\ncz/acrobits/util/WhitelabelUtil\n*L\n79#1:85,11\n79#1:96\n79#1:97,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u0004H\u0007J(\u0010\t\u001a\u00020\n\"\u0008\u0008\u0000\u0010\u000b*\u00020\u00012\u0006\u0010\u000c\u001a\u00020\r2\u000c\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u0002H\u000b0\u000fH\u0007J9\u0010\u0010\u001a\u0004\u0018\u0001H\u000b\"\u0008\u0008\u0000\u0010\u000b*\u00020\u00012\u0006\u0010\u000c\u001a\u00020\r2\u000c\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u0002H\u000b0\u000f2\u0008\u0010\u0011\u001a\u0004\u0018\u0001H\u000bH\u0007\u00a2\u0006\u0002\u0010\u0012R\u0014\u0010\u0003\u001a\u0008\u0012\u0004\u0012\u00020\u00050\u0004X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/util/WhitelabelUtil;",
        "",
        "()V",
        "_androidResourceNames",
        "",
        "",
        "_sharedTypedValue",
        "Landroid/util/TypedValue;",
        "getAllAndroidResourceNames",
        "getResId",
        "",
        "T",
        "context",
        "Landroid/content/Context;",
        "resSchema",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;",
        "getResValue",
        "default",
        "(Landroid/content/Context;Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;Ljava/lang/Object;)Ljava/lang/Object;",
        "GUI_release"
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
.field public static final INSTANCE:Lcz/acrobits/util/WhitelabelUtil;

.field private static _androidResourceNames:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private static final _sharedTypedValue:Landroid/util/TypedValue;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    new-instance v0, Lcz/acrobits/util/WhitelabelUtil;

    invoke-direct {v0}, Lcz/acrobits/util/WhitelabelUtil;-><init>()V

    sput-object v0, Lcz/acrobits/util/WhitelabelUtil;->INSTANCE:Lcz/acrobits/util/WhitelabelUtil;

    .line 14
    new-instance v0, Landroid/util/TypedValue;

    invoke-direct {v0}, Landroid/util/TypedValue;-><init>()V

    sput-object v0, Lcz/acrobits/util/WhitelabelUtil;->_sharedTypedValue:Landroid/util/TypedValue;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final getAllAndroidResourceNames()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 78
    sget-object v0, Lcz/acrobits/util/WhitelabelUtil;->_androidResourceNames:Ljava/util/List;

    if-nez v0, :cond_3

    .line 79
    invoke-static {}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/WhitelabelSchema;->getAllResourceDescriptors()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 85
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 94
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    instance-of v3, v2, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;

    if-eqz v3, :cond_0

    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 95
    :cond_1
    check-cast v1, Ljava/util/List;

    .line 85
    check-cast v1, Ljava/lang/Iterable;

    .line 96
    new-instance v0, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {v1, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v0, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 97
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 98
    check-cast v2, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;

    .line 79
    invoke-interface {v2}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;->getName()Ljava/lang/String;

    move-result-object v2

    .line 98
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 99
    :cond_2
    check-cast v0, Ljava/util/List;

    .line 79
    sput-object v0, Lcz/acrobits/util/WhitelabelUtil;->_androidResourceNames:Ljava/util/List;

    .line 81
    :cond_3
    sget-object v0, Lcz/acrobits/util/WhitelabelUtil;->_androidResourceNames:Ljava/util/List;

    if-nez v0, :cond_4

    const-string v0, "_androidResourceNames"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_4
    return-object v0
.end method

.method public static final getResId(Landroid/content/Context;Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;)I
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroid/content/Context;",
            "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource<",
            "TT;>;)I"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "context"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "resSchema"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 70
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-interface {p1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-interface {p1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;->getAndroidTypeName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, v1, p1, p0}, Landroid/content/res/Resources;->getIdentifier(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method public static final getResValue(Landroid/content/Context;Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroid/content/Context;",
            "Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource<",
            "TT;>;TT;)TT;"
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "context"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "resSchema"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    :try_start_0
    invoke-static {p0, p1}, Lcz/acrobits/util/WhitelabelUtil;->getResId(Landroid/content/Context;Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource;)I

    move-result v0

    .line 26
    instance-of v1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$StringDescriptor;

    if-eqz v1, :cond_0

    invoke-virtual {p0, v0}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p0

    const-string p1, "null cannot be cast to non-null type T of cz.acrobits.util.WhitelabelUtil.getResValue"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Object;

    return-object p0

    .line 27
    :cond_0
    instance-of v1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$ColorDescriptor;

    const/4 v2, 0x2

    if-eqz v1, :cond_1

    .line 29
    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getColor(Landroid/content/Context;I)I

    move-result p0

    .line 30
    invoke-static {p0}, Ljava/lang/Integer;->toHexString(I)Ljava/lang/String;

    move-result-object p0

    const-string p1, "toHexString(color)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0, v2}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p0

    const-string p1, "this as java.lang.String).substring(startIndex)"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "#"

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    .line 31
    sget-object p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;

    invoke-virtual {p1, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;->fromHexString(Ljava/lang/String;)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;

    move-result-object p0

    const-string p1, "null cannot be cast to non-null type T of cz.acrobits.util.WhitelabelUtil.getResValue"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Object;

    return-object p0

    .line 34
    :cond_1
    instance-of v1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$BooleanDescriptor;

    if-eqz v1, :cond_2

    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getBoolean(I)Z

    move-result p0

    invoke-static {p0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p0

    check-cast p0, Ljava/lang/Object;

    return-object p0

    .line 35
    :cond_2
    instance-of v1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$IntegerDescriptor;

    if-eqz v1, :cond_3

    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getInteger(I)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    check-cast p0, Ljava/lang/Object;

    return-object p0

    .line 36
    :cond_3
    instance-of p1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/ResourceDescriptor$AndroidResource$DimensionDescriptor;

    if-eqz p1, :cond_b

    .line 38
    sget-object p1, Lcz/acrobits/util/WhitelabelUtil;->_sharedTypedValue:Landroid/util/TypedValue;

    monitor-enter p1
    :try_end_0
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    .line 40
    :try_start_1
    invoke-virtual {p0}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    const/4 v1, 0x1

    invoke-virtual {p0, v0, p1, v1}, Landroid/content/res/Resources;->getValue(ILandroid/util/TypedValue;Z)V

    .line 41
    iget p0, p1, Landroid/util/TypedValue;->type:I

    const/4 v3, 0x5

    if-ne p0, v3, :cond_a

    .line 44
    invoke-virtual {p1}, Landroid/util/TypedValue;->getComplexUnit()I

    move-result p0

    if-eqz p0, :cond_9

    if-eq p0, v1, :cond_8

    if-eq p0, v2, :cond_7

    const/4 v0, 0x3

    if-eq p0, v0, :cond_6

    const/4 v0, 0x4

    if-eq p0, v0, :cond_5

    if-ne p0, v3, :cond_4

    .line 51
    sget-object p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->MM:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    goto :goto_0

    .line 52
    :cond_4
    new-instance p0, Ljava/lang/IllegalStateException;

    invoke-virtual {p1}, Landroid/util/TypedValue;->getComplexUnit()I

    move-result v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unknown dimension unit "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p0

    .line 50
    :cond_5
    sget-object p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->IN:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    goto :goto_0

    .line 49
    :cond_6
    sget-object p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->PT:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    goto :goto_0

    .line 48
    :cond_7
    sget-object p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->SP:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    goto :goto_0

    .line 47
    :cond_8
    sget-object p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->DP:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    goto :goto_0

    .line 46
    :cond_9
    sget-object p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->PX:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    .line 55
    :goto_0
    iget v0, p1, Landroid/util/TypedValue;->data:I

    invoke-static {v0}, Landroid/util/TypedValue;->complexToFloat(I)F

    move-result v0

    .line 56
    new-instance v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    float-to-int v0, v0

    invoke-direct {v1, v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    check-cast v1, Ljava/lang/Object;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :try_start_2
    monitor-exit p1
    :try_end_2
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_2 .. :try_end_2} :catch_0

    return-object v1

    .line 42
    :cond_a
    :try_start_3
    new-instance p0, Ljava/lang/IllegalStateException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Dimension resource "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, " is not a dimension"

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    :catchall_0
    move-exception p0

    .line 56
    :try_start_4
    monitor-exit p1

    throw p0

    :cond_b
    new-instance p0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p0
    :try_end_4
    .catch Landroid/content/res/Resources$NotFoundException; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    return-object p2
.end method
