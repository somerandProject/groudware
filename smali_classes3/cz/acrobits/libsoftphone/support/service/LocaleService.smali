.class public interface abstract Lcz/acrobits/libsoftphone/support/service/LocaleService;
.super Ljava/lang/Object;
.source "LocaleService.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/SDKServices$Service;


# virtual methods
.method public abstract appLocaleChanged(Ljava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract getCurrentLocales()Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;>;"
        }
    .end annotation
.end method
