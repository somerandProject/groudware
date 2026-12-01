.class public final Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
.super Ljava/lang/Object;
.source "AndroidDimension.kt"

# interfaces
.implements Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidTransformable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;,
        Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000e\n\u0002\u0008\u0003\u0018\u0000 \r2\u00020\u0001:\u0002\r\u000eB\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidTransformable;",
        "value",
        "",
        "unit",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;",
        "(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V",
        "getUnit",
        "()Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;",
        "getValue",
        "()I",
        "toAndroidValue",
        "",
        "Companion",
        "Unit",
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
.field public static final Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;


# instance fields
.field private final unit:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

.field private final value:I


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    return-void
.end method

.method public constructor <init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V
    .locals 1

    const-string v0, "unit"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 4
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->value:I

    iput-object p2, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->unit:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    return-void
.end method

.method public static final densityIndependentPixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;->densityIndependentPixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    move-result-object p0

    return-object p0
.end method

.method public static final inches(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;->inches(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    move-result-object p0

    return-object p0
.end method

.method public static final millimeters(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;->millimeters(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    move-result-object p0

    return-object p0
.end method

.method public static final pixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;->pixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    move-result-object p0

    return-object p0
.end method

.method public static final points(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;->points(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    move-result-object p0

    return-object p0
.end method

.method public static final scaleIndependentPixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->Companion:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;

    invoke-virtual {v0, p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;->scaleIndependentPixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final getUnit()Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;
    .locals 1

    .line 4
    iget-object v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->unit:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    return-object v0
.end method

.method public final getValue()I
    .locals 1

    .line 4
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->value:I

    return v0
.end method

.method public toAndroidValue()Ljava/lang/String;
    .locals 3

    .line 39
    iget v0, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->value:I

    iget-object v1, p0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;->unit:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-virtual {v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->getAndroidUnit()Ljava/lang/String;

    move-result-object v1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
