.class public final Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;
.super Ljava/lang/Object;
.source "AndroidColor.kt"

# interfaces
.implements Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidTransformable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u000f\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0004\u0008\u0086\u0008\u0018\u0000 \u001b2\u00020\u0001:\u0001\u001bB\'\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000e\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u000f\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0010\u001a\u00020\u0003H\u00c6\u0003J1\u0010\u0011\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0003H\u00c6\u0001J\u0013\u0010\u0012\u001a\u00020\u00132\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u00d6\u0003J\t\u0010\u0016\u001a\u00020\u0003H\u00d6\u0001J\u0008\u0010\u0017\u001a\u00020\u0018H\u0016J\u0006\u0010\u0019\u001a\u00020\u0018J\t\u0010\u001a\u001a\u00020\u0018H\u00d6\u0001R\u0011\u0010\u0006\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\tR\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\t\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidTransformable;",
        "red",
        "",
        "green",
        "blue",
        "alpha",
        "(IIII)V",
        "getAlpha",
        "()I",
        "getBlue",
        "getGreen",
        "getRed",
        "component1",
        "component2",
        "component3",
        "component4",
        "copy",
        "equals",
        "",
        "other",
        "",
        "hashCode",
        "toAndroidValue",
        "",
        "toHexString",
        "toString",
        "Companion",
        "schema"
    }
    k = 0x1
    mv = {
        0x1,
        0x6,
        0x0
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;


# instance fields
.field private final alpha:I

.field private final blue:I

.field private final green:I

.field private final red:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;

    return-void
.end method

.method public constructor <init>(IIII)V
    .locals 0

    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 4
    iput p1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    .line 5
    iput p2, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    .line 6
    iput p3, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    .line 7
    iput p4, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    return-void
.end method

.method public synthetic constructor <init>(IIIIILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_0

    const/16 p4, 0xff

    .line 3
    :cond_0
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;-><init>(IIII)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;IIIIILjava/lang/Object;)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    iget p1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    iget p2, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    :cond_1
    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_2

    iget p3, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    :cond_2
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_3

    iget p4, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    :cond_3
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->copy(IIII)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;

    move-result-object p0

    return-object p0
.end method

.method public static final fromHexString(Ljava/lang/String;)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor$Companion;->fromHexString(Ljava/lang/String;)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()I
    .locals 1

    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    return v0
.end method

.method public final component2()I
    .locals 1

    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    return v0
.end method

.method public final component3()I
    .locals 1

    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    return v0
.end method

.method public final component4()I
    .locals 1

    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    return v0
.end method

.method public final copy(IIII)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;
    .locals 1

    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;

    invoke-direct {v0, p1, p2, p3, p4}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;-><init>(IIII)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;

    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    iget v3, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    if-eq v1, v3, :cond_2

    return v2

    :cond_2
    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    iget v3, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    if-eq v1, v3, :cond_3

    return v2

    :cond_3
    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    iget v3, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    if-eq v1, v3, :cond_4

    return v2

    :cond_4
    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    iget p1, p1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    if-eq v1, p1, :cond_5

    return v2

    :cond_5
    return v0
.end method

.method public final getAlpha()I
    .locals 1

    .line 7
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    return v0
.end method

.method public final getBlue()I
    .locals 1

    .line 6
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    return v0
.end method

.method public final getGreen()I
    .locals 1

    .line 5
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    return v0
.end method

.method public final getRed()I
    .locals 1

    .line 4
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    return v0
.end method

.method public hashCode()I
    .locals 2

    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    add-int/2addr v0, v1

    return v0
.end method

.method public toAndroidValue()Ljava/lang/String;
    .locals 8

    .line 68
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    const/16 v1, 0x10

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v2

    invoke-static {v0, v2}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v0

    const-string v2, "toString(this, checkRadix(radix))"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x2

    const/16 v4, 0x30

    invoke-static {v0, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v0

    .line 69
    iget v5, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v6

    invoke-static {v5, v6}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v5

    invoke-static {v5, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v5, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v5

    .line 70
    iget v6, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v7

    invoke-static {v6, v7}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v6

    invoke-static {v6, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v6, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v6

    .line 71
    iget v7, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v1

    invoke-static {v7, v1}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v1, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "#"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public final toHexString()Ljava/lang/String;
    .locals 8

    .line 59
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    const/16 v1, 0x10

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v2

    invoke-static {v0, v2}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v0

    const-string v2, "toString(this, checkRadix(radix))"

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x2

    const/16 v4, 0x30

    invoke-static {v0, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v0

    .line 60
    iget v5, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v6

    invoke-static {v5, v6}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v5

    invoke-static {v5, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v5, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v5

    .line 61
    iget v6, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v7

    invoke-static {v6, v7}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v6

    invoke-static {v6, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v6, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v6

    .line 62
    iget v7, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    invoke-static {v1}, Lkotlin/text/CharsKt;->checkRadix(I)I

    move-result v1

    invoke-static {v7, v1}, Ljava/lang/Integer;->toString(II)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v1, v3, v4}, Lkotlin/text/StringsKt;->padStart(Ljava/lang/String;IC)Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "#"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public toString()Ljava/lang/String;
    .locals 6

    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->red:I

    iget v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->green:I

    iget v2, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->blue:I

    iget v3, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidColor;->alpha:I

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "AndroidColor(red="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", green="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", blue="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ", alpha="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
