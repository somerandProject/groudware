.class public final synthetic Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1$INativePluralRules$-CC;
.super Ljava/lang/Object;
.source "PluralRulesCompat.java"


# direct methods
.method public static countToString(I)Ljava/lang/String;
    .locals 1

    .line 0
    if-eqz p0, :cond_4

    const/4 v0, 0x1

    if-eq p0, v0, :cond_3

    const/4 v0, 0x2

    if-eq p0, v0, :cond_2

    const/4 v0, 0x3

    if-eq p0, v0, :cond_1

    const/4 v0, 0x4

    if-eq p0, v0, :cond_0

    const-string p0, "other"

    return-object p0

    :cond_0
    const-string p0, "many"

    return-object p0

    :cond_1
    const-string p0, "few"

    return-object p0

    :cond_2
    const-string p0, "two"

    return-object p0

    :cond_3
    const-string p0, "one"

    return-object p0

    :cond_4
    const-string p0, "zero"

    return-object p0
.end method
