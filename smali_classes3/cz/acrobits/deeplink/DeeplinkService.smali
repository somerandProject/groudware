.class public interface abstract Lcz/acrobits/deeplink/DeeplinkService;
.super Ljava/lang/Object;
.source "DeeplinkService.java"

# interfaces
.implements Lcz/acrobits/app/Application$Service;


# virtual methods
.method public abstract getAnySupportedScheme(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)Lcz/acrobits/deeplink/entity/SupportedScheme;
.end method

.method public abstract getDeeplinkIntent(Landroid/net/Uri;)Landroid/content/Intent;
.end method

.method public abstract getSupportedSchemes()Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme$Type;",
            "Ljava/util/Set<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;>;"
        }
    .end annotation
.end method

.method public abstract getSupportedSchemes(Lcz/acrobits/deeplink/entity/SupportedScheme$Type;)Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/deeplink/entity/SupportedScheme$Type;",
            ")",
            "Ljava/util/Set<",
            "Lcz/acrobits/deeplink/entity/SupportedScheme;",
            ">;"
        }
    .end annotation
.end method

.method public abstract tryResolveUri(Landroid/net/Uri;)Lcz/acrobits/deeplink/entity/SupportedScheme;
.end method
