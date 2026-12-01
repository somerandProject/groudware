.class public Lcz/acrobits/softphone/util/NumberData;
.super Ljava/lang/Object;
.source "NumberData.java"


# static fields
.field public static final TO_LOAD_NUMBER_VALUE:J = 0x7530L


# instance fields
.field public flag:Landroid/graphics/drawable/Drawable;

.field public time:J


# direct methods
.method public constructor <init>(Landroid/graphics/drawable/Drawable;J)V
    .locals 0

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 28
    iput-object p1, p0, Lcz/acrobits/softphone/util/NumberData;->flag:Landroid/graphics/drawable/Drawable;

    .line 29
    iput-wide p2, p0, Lcz/acrobits/softphone/util/NumberData;->time:J

    return-void
.end method

.method public static forNumber(Ljava/lang/String;)Lcz/acrobits/softphone/util/NumberData;
    .locals 3

    .line 36
    new-instance v0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getCountryOlympicCode()Ljava/lang/String;

    move-result-object p0

    if-eqz p0, :cond_0

    .line 39
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p0, v1, v2

    const-string p0, "@flag_%s"

    invoke-static {v0, p0, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/reflect/Resourceflector;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    .line 43
    :goto_0
    new-instance v0, Lcz/acrobits/softphone/util/NumberData;

    .line 44
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v1

    invoke-direct {v0, p0, v1, v2}, Lcz/acrobits/softphone/util/NumberData;-><init>(Landroid/graphics/drawable/Drawable;J)V

    return-object v0
.end method
