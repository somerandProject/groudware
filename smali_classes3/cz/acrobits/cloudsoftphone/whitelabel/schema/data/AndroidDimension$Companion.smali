.class public final Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;
.super Ljava/lang/Object;
.source "AndroidDimension.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0006\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\u0008\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\n\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007J\u0010\u0010\u000b\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;",
        "",
        "()V",
        "densityIndependentPixels",
        "Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;",
        "value",
        "",
        "inches",
        "millimeters",
        "pixels",
        "points",
        "scaleIndependentPixels",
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


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final densityIndependentPixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 19
    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    sget-object v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->DP:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    return-object v0
.end method

.method public final inches(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 34
    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    sget-object v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->IN:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    return-object v0
.end method

.method public final millimeters(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 31
    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    sget-object v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->MM:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    return-object v0
.end method

.method public final pixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 28
    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    sget-object v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->PX:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    return-object v0
.end method

.method public final points(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 25
    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    sget-object v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->PT:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    return-object v0
.end method

.method public final scaleIndependentPixels(I)Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;
    .locals 2
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    .line 22
    new-instance v0, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;

    sget-object v1, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;->SP:Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension;-><init>(ILcz/acrobits/cloudsoftphone/whitelabel/schema/data/AndroidDimension$Unit;)V

    return-object v0
.end method
