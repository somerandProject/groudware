.class public final synthetic Lcz/acrobits/softphone/media/MediaProvider$-CC;
.super Ljava/lang/Object;
.source "MediaProvider.java"


# direct methods
.method public static $default$getInterface(Lcz/acrobits/softphone/media/MediaProvider;)Lcz/acrobits/softphone/media/MediaProviderInterface;
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/softphone/media/MediaProvider;

    .line 15
    invoke-interface {p0}, Lcz/acrobits/softphone/media/MediaProvider;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/media/MediaProviderInterface;

    return-object v0
.end method
