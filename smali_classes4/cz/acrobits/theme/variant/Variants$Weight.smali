.class Lcz/acrobits/theme/variant/Variants$Weight;
.super Ljava/lang/Object;
.source "Variants.java"

# interfaces
.implements Ljava/lang/Comparable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/theme/variant/Variants;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Weight"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/lang/Comparable<",
        "Lcz/acrobits/theme/variant/Variants$Weight;",
        ">;"
    }
.end annotation


# instance fields
.field public direction:Z

.field public dpi:Ljava/lang/Integer;

.field public language:I

.field public orientation:Z

.field public screenWidth:I


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 45
    iput-object v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    const/4 v0, 0x0

    .line 48
    iput-boolean v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->orientation:Z

    .line 51
    iput v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->screenWidth:I

    .line 54
    iput-boolean v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->direction:Z

    .line 57
    iput v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->language:I

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/theme/variant/Variants$Weight-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/theme/variant/Variants$Weight;-><init>()V

    return-void
.end method


# virtual methods
.method public compareTo(Lcz/acrobits/theme/variant/Variants$Weight;)I
    .locals 4

    .line 65
    iget-object v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    const/4 v1, -0x1

    const/4 v2, 0x1

    if-nez v0, :cond_0

    .line 67
    iget-object v0, p1, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    if-eqz v0, :cond_3

    return v1

    .line 72
    :cond_0
    iget-object v3, p1, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    if-nez v3, :cond_1

    return v2

    .line 74
    :cond_1
    invoke-virtual {v0, v3}, Ljava/lang/Integer;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    .line 75
    iget-object p1, p1, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    iget-object v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    if-le p1, v0, :cond_2

    move v1, v2

    :cond_2
    return v1

    .line 78
    :cond_3
    iget-boolean v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->orientation:Z

    iget-boolean v3, p1, Lcz/acrobits/theme/variant/Variants$Weight;->orientation:Z

    if-eq v0, v3, :cond_5

    if-eqz v0, :cond_4

    move v1, v2

    :cond_4
    return v1

    .line 81
    :cond_5
    iget v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->screenWidth:I

    iget v3, p1, Lcz/acrobits/theme/variant/Variants$Weight;->screenWidth:I

    if-eq v0, v3, :cond_6

    sub-int/2addr v0, v3

    return v0

    .line 84
    :cond_6
    iget-boolean v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->direction:Z

    iget-boolean v3, p1, Lcz/acrobits/theme/variant/Variants$Weight;->direction:Z

    if-eq v0, v3, :cond_8

    if-eqz v0, :cond_7

    move v1, v2

    :cond_7
    return v1

    .line 87
    :cond_8
    iget v0, p0, Lcz/acrobits/theme/variant/Variants$Weight;->language:I

    iget p1, p1, Lcz/acrobits/theme/variant/Variants$Weight;->language:I

    if-eq v0, p1, :cond_9

    sub-int/2addr v0, p1

    return v0

    :cond_9
    const/4 p1, 0x0

    return p1
.end method

.method public bridge synthetic compareTo(Ljava/lang/Object;)I
    .locals 0

    .line 40
    check-cast p1, Lcz/acrobits/theme/variant/Variants$Weight;

    invoke-virtual {p0, p1}, Lcz/acrobits/theme/variant/Variants$Weight;->compareTo(Lcz/acrobits/theme/variant/Variants$Weight;)I

    move-result p1

    return p1
.end method
