.class public interface abstract Lcz/acrobits/deeplink/RouterDispatcher;
.super Ljava/lang/Object;
.source "RouterDispatcher.java"


# virtual methods
.method public abstract onCloudAccount(Landroid/content/Context;Lcz/acrobits/deeplink/entity/CloudAccount;)V
.end method

.method public abstract onCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
.end method

.method public abstract onExternalUrl(Landroid/content/Context;Landroid/net/Uri;)V
.end method

.method public abstract onMalformedInput(Landroid/content/Context;Landroid/net/Uri;)V
.end method

.method public abstract onPhoneNumber(Landroid/content/Context;Lcz/acrobits/deeplink/entity/TelecomNumber;Lcz/acrobits/libsoftphone/data/DialAction;)V
.end method

.method public abstract onProvisioning(Landroid/content/Context;Landroid/net/Uri;Z)V
.end method
