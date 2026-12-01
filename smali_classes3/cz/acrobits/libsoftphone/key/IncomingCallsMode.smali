.class public final Lcz/acrobits/libsoftphone/key/IncomingCallsMode;
.super Ljava/lang/Object;
.source "IncomingCallsMode.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/key/IncomingCallsMode$Value;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final OFF:Ljava/lang/String; = "off"

.field public static final PUSH:Ljava/lang/String; = "push"

.field public static final STANDARD:Ljava/lang/String; = "keepAwake"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private static getEnabledAccountsIcmStream()Lj$/util/stream/Stream;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 72
    sget-boolean v0, Lcz/acrobits/libsoftphone/SDK;->multipleAccountsEnabled:Z

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountCount()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x1

    :goto_0
    const/4 v1, 0x0

    .line 77
    invoke-static {v1, v0}, Lj$/util/stream/IntStream$-CC;->range(II)Lj$/util/stream/IntStream;

    move-result-object v0

    .line 78
    invoke-interface {v0}, Lj$/util/stream/IntStream;->boxed()Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda3;

    .line 79
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda1;

    .line 80
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda0;

    .line 81
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public static getGlobalValue()Ljava/lang/String;
    .locals 1

    .line 62
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->incomingCallsMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public static isAnyAccountKeepAwake()Z
    .locals 3

    .line 91
    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->getEnabledAccountsIcmStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda2;

    const-string v2, "keepAwake"

    invoke-direct {v1, v2}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public static isAnyAccountPush()Z
    .locals 3

    .line 101
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->pushNotificationsEnabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 104
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->getEnabledAccountsIcmStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda2;

    const-string v2, "push"

    invoke-direct {v1, v2}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method public static isIncomingCallsEnabled()Z
    .locals 2

    .line 111
    sget-object v0, Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/key/IncomingCallsMode$$ExternalSyntheticLambda4;

    .line 112
    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->getEnabledAccountsIcmStream()Lj$/util/stream/Stream;

    move-result-object v1

    invoke-interface {v1, v0}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    return v0
.end method

.method static synthetic lambda$getEnabledAccountsIcmStream$0(Lcz/acrobits/libsoftphone/account/AccountXml;)Ljava/lang/String;
    .locals 0

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getId()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->getEffectiveIncomingCallsMode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$isIncomingCallsEnabled$1(Ljava/lang/String;)Z
    .locals 1

    const-string v0, "push"

    .line 111
    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    const-string v0, "keepAwake"

    invoke-virtual {v0, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p0, 0x1

    :goto_1
    return p0
.end method
