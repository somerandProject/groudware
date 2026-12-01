.class public Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;
.super Ljava/lang/Object;
.source "ConferencingUtil.java"


# static fields
.field private static final CONFERENCING_TYPE_CHIME:Ljava/lang/String; = "chime"

.field private static final CONFERENCING_TYPE_JITSI:Ljava/lang/String; = "jitsi"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static getFragment()Lcz/acrobits/softphone/app/HomeFragment;
    .locals 2

    .line 42
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingType:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "jitsi"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 43
    sget-object v0, Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;->TogetherConference:Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/WebTabFragment;->create(Lcz/acrobits/softphone/browser/WebTabFragment$WebTabUseCase;)Lcz/acrobits/softphone/browser/WebTabFragment;

    move-result-object v0

    goto :goto_0

    .line 44
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeFragment;-><init>()V

    :goto_0
    return-object v0
.end method

.method public static isChimeConferencingEnabled()Z
    .locals 2

    .line 51
    invoke-static {}, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;->isEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingType:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    const-string v1, "chime"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isEnabled()Z
    .locals 2

    .line 24
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingUIHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    .line 25
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 26
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    if-eqz v0, :cond_0

    .line 27
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingManagementHost:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    :cond_0
    if-nez v0, :cond_1

    .line 28
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    .line 31
    :cond_1
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->All:Lcz/acrobits/util/AccountExt$AccountFilter;

    sget-object v1, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil$$ExternalSyntheticLambda0;

    .line 32
    invoke-static {v0, v1}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil$$ExternalSyntheticLambda1;

    .line 35
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->allMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0

    :cond_2
    :goto_0
    const/4 v0, 0x0

    return v0
.end method

.method static synthetic lambda$isEnabled$0(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "conferencingEnabled"

    .line 34
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    invoke-virtual {p0}, Lj$/util/Optional;->isPresent()Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$isEnabled$1(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/util/AccountUtil;->isConferencingEnabled(Ljava/lang/String;)Z

    move-result p0

    return p0
.end method
