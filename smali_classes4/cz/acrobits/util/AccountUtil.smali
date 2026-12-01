.class public Lcz/acrobits/util/AccountUtil;
.super Ljava/lang/Object;
.source "AccountUtil.java"


# static fields
.field public static final CHIME_CONFERENCING_LOGGING_ENABLED:Ljava/lang/String; = "chimeConferencingServicesLogging"

.field public static final CONFERENCING_ENABLED:Ljava/lang/String; = "conferencingEnabled"

.field public static final LINKUP_MESSAGING_ENABLED:Ljava/lang/String; = "linkupMessagingEnabled"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static deleteAllAccounts()V
    .locals 2

    .line 35
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->All:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda8;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public static getAccountForwardingEnabled(Lcz/acrobits/util/AccountExt$AccountInfo;)Ljava/util/Set;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/AccountExt$AccountInfo;",
            ")",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x3

    new-array v0, v0, [Landroid/util/Pair;

    .line 96
    new-instance v1, Landroid/util/Pair;

    const-string v2, "forwardingEnabled"

    const-string v3, "forwardingNumber"

    invoke-direct {v1, v2, v3}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v3, 0x0

    aput-object v1, v0, v3

    new-instance v1, Landroid/util/Pair;

    const-string v3, "forwardingNoAnswerEnabled"

    const-string v4, "forwardingNoAnswerNumber"

    invoke-direct {v1, v3, v4}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v3, 0x1

    aput-object v1, v0, v3

    new-instance v1, Landroid/util/Pair;

    const-string v3, "forwardingBusyEnabled"

    const-string v4, "forwardingBusyNumber"

    invoke-direct {v1, v3, v4}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    const/4 v3, 0x2

    aput-object v1, v0, v3

    invoke-static {v0}, Lj$/util/stream/Stream$-CC;->of([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/util/AccountExt$AccountInfo;)V

    .line 100
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda9;

    .line 102
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 105
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->forwardingEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->forwardingNumber:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    .line 104
    :goto_0
    invoke-static {v2}, Lj$/util/stream/Stream$-CC;->of(Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda6;

    .line 107
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 110
    invoke-static {p0, v0}, Lj$/util/stream/Stream$-CC;->concat(Lj$/util/stream/Stream;Lj$/util/stream/Stream;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 111
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/Set;

    return-object p0
.end method

.method public static getAccountForwardingEnabled(Ljava/lang/String;)Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 80
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda10;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda10;

    .line 81
    invoke-virtual {p0, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda7;

    .line 82
    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElseGet(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/util/Set;

    return-object p0
.end method

.method public static getAccountName(Ljava/lang/String;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lj$/util/Optional<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 51
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda12;

    .line 52
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static native getAccountWithTemplateDefaults(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 173
    invoke-static {p0}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static getMessagePreviewMode(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    .line 240
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda13;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda13;

    .line 241
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda3;

    .line 242
    invoke-virtual {p0, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const-string v0, "full"

    .line 251
    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method

.method public static isAccountForwardingEnabled(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 0

    .line 89
    invoke-static {p0}, Lcz/acrobits/util/AccountUtil;->getAccountForwardingEnabled(Lcz/acrobits/util/AccountExt$AccountInfo;)Ljava/util/Set;

    move-result-object p0

    invoke-interface {p0}, Ljava/util/Set;->isEmpty()Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method public static isAccountForwardingEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 70
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda11;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda11;

    .line 71
    invoke-virtual {p0, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 72
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static isAccountLevelDiversionHeaderEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 123
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda14;

    .line 124
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 125
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static isAddNewAccountAllowed()Z
    .locals 2

    .line 189
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->maxAccounts:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-ge v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public static isAnyAccountKeepAwake()Z
    .locals 1

    .line 149
    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->isAnyAccountKeepAwake()Z

    move-result v0

    return v0
.end method

.method public static isAnyAccountPush()Z
    .locals 1

    .line 159
    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->isAnyAccountPush()Z

    move-result v0

    return v0
.end method

.method public static isAnyAccountVideoEnabled()Z
    .locals 2

    .line 180
    sget-object v0, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    .line 181
    invoke-static {v0}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda5;

    .line 182
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public static isAutoAnswerEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 137
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccount(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda15;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda15;

    .line 138
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 139
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static isChimeConferencingLoggingEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 207
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccountOrDefault(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda16;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda16;

    .line 208
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 209
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static isConferencingEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 217
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccountOrDefault(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda0;

    .line 218
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 219
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static isIncomingCallsEnabled()Z
    .locals 1

    .line 166
    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->isIncomingCallsEnabled()Z

    move-result v0

    return v0
.end method

.method public static isLinkupMessagingEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 227
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccountOrDefault(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda1;

    .line 228
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 229
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method public static isNotifyCallAnsweredElsewhereEnabled(Ljava/lang/String;)Z
    .locals 1

    .line 197
    invoke-static {p0}, Lcz/acrobits/util/AccountExt;->findAccountOrDefault(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    sget-object v0, Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/util/AccountUtil$$ExternalSyntheticLambda2;

    .line 198
    invoke-virtual {p0, v0}, Lj$/util/Optional;->flatMap(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 199
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$deleteAllAccounts$0(Lcz/acrobits/util/AccountExt$AccountInfo;)V
    .locals 0

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Registration;->deleteAccount(Ljava/lang/String;)V

    return-void
.end method

.method static synthetic lambda$getAccountForwardingEnabled$2(Lcz/acrobits/util/AccountExt$AccountInfo;Landroid/util/Pair;)Z
    .locals 2

    .line 100
    iget-object v0, p1, Landroid/util/Pair;->second:Ljava/lang/Object;

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    iget-object p1, p1, Landroid/util/Pair;->first:Ljava/lang/Object;

    check-cast p1, Ljava/lang/String;

    .line 101
    invoke-virtual {p0, p1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {p0, p1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 v1, 0x1

    :cond_0
    return v1
.end method

.method static synthetic lambda$getAccountForwardingEnabled$3(Landroid/util/Pair;)Ljava/lang/String;
    .locals 0

    .line 102
    iget-object p0, p0, Landroid/util/Pair;->first:Ljava/lang/Object;

    check-cast p0, Ljava/lang/String;

    return-object p0
.end method

.method static synthetic lambda$getAccountName$1(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 2

    const-string v0, "title"

    .line 54
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v0

    .line 55
    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v1

    if-eqz v1, :cond_0

    return-object v0

    :cond_0
    const-string v0, "username"

    .line 57
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$getMessagePreviewMode$11(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "messagePreview"

    .line 241
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$getMessagePreviewMode$12(Ljava/lang/String;)Ljava/lang/String;
    .locals 6

    .line 243
    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    move-result v0

    const v1, -0x35ffe5cb

    const-string v2, "none"

    const-string v3, "full"

    const-string v4, "sender"

    const/4 v5, 0x1

    if-eq v0, v1, :cond_2

    const v1, 0x30228f

    if-eq v0, v1, :cond_1

    const v1, 0x33af38

    if-eq v0, v1, :cond_0

    goto :goto_0

    :cond_0
    invoke-virtual {p0, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_3

    move p0, v5

    goto :goto_1

    :cond_1
    invoke-virtual {p0, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_3

    const/4 p0, 0x2

    goto :goto_1

    :cond_2
    invoke-virtual {p0, v4}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_3

    const/4 p0, 0x0

    goto :goto_1

    :cond_3
    :goto_0
    const/4 p0, -0x1

    :goto_1
    if-eqz p0, :cond_5

    if-eq p0, v5, :cond_4

    return-object v3

    :cond_4
    return-object v2

    :cond_5
    return-object v4
.end method

.method static synthetic lambda$isAccountLevelDiversionHeaderEnabled$4(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "allowDiversionHeader"

    .line 124
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isAnyAccountVideoEnabled$6(Lcz/acrobits/util/AccountExt$AccountInfo;)Z
    .locals 1

    const-string v0, "videoCodecOrder"

    .line 182
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v0

    invoke-virtual {v0}, Lj$/util/Optional;->isPresent()Z

    move-result v0

    if-eqz v0, :cond_0

    const-string v0, "videoCodecOrder3G"

    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    invoke-virtual {p0}, Lj$/util/Optional;->isPresent()Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$isAutoAnswerEnabled$5(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "appInitiatedAutoAnswerEnabled"

    .line 138
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isChimeConferencingLoggingEnabled$8(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "chimeConferencingServicesLogging"

    .line 208
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isConferencingEnabled$9(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "conferencingEnabled"

    .line 218
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isLinkupMessagingEnabled$10(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "linkupMessagingEnabled"

    .line 228
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isNotifyCallAnsweredElsewhereEnabled$7(Lcz/acrobits/util/AccountExt$AccountInfo;)Lj$/util/Optional;
    .locals 1

    const-string v0, "saveAndNotifyCallsAnsweredElseWhere"

    .line 198
    invoke-virtual {p0, v0}, Lcz/acrobits/util/AccountExt$AccountInfo;->getBoolProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method
