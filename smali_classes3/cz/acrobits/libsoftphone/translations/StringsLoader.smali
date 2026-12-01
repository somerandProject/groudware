.class public interface abstract Lcz/acrobits/libsoftphone/translations/StringsLoader;
.super Ljava/lang/Object;
.source "StringsLoader.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;
    }
.end annotation


# virtual methods
.method public abstract addOnResetListener(Lcz/acrobits/libsoftphone/translations/StringsLoader$StringsLoaderResetListener;)Lcz/acrobits/commons/Disposable;
.end method

.method public abstract getQuantityText(Ljava/util/List;Ljava/lang/String;I)Ljava/lang/String;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/lang/String;",
            "I)",
            "Ljava/lang/String;"
        }
    .end annotation
.end method

.method public abstract getSupportedLocales()Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getText(Ljava/util/List;Ljava/lang/String;)Ljava/lang/String;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;",
            "Ljava/lang/String;",
            ")",
            "Ljava/lang/String;"
        }
    .end annotation
.end method

.method public abstract reset()V
.end method
