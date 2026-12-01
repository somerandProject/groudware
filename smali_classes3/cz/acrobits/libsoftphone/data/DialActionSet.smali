.class public final Lcz/acrobits/libsoftphone/data/DialActionSet;
.super Ljava/util/HashMap;
.source "DialActionSet.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/data/DialActionSet$Scope;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/util/HashMap<",
        "Ljava/lang/String;",
        "Lcz/acrobits/libsoftphone/data/DialAction;",
        ">;"
    }
.end annotation


# static fields
.field public static final GSM:Ljava/lang/String; = "gsm"

.field public static final MESSAGE:Ljava/lang/String; = "msg"

.field public static final SIP:Ljava/lang/String; = ""


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 23
    invoke-direct {p0}, Ljava/util/HashMap;-><init>()V

    return-void
.end method

.method public static native dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native dialActionSetForDoubleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native dialActionSetForLongPress()Lcz/acrobits/libsoftphone/data/DialActionSet;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native dialActionSetForMessageAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native dialActionSetForSingleTap()Lcz/acrobits/libsoftphone/data/DialActionSet;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static hasOptions(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Z
    .locals 0

    .line 88
    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Json$Dict;->getString(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object p0

    const/4 p1, 0x0

    invoke-virtual {p0, p1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/String;

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return p0

    .line 92
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/DialAction;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/data/DialActionSet;->isOptions(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p0

    return p0
.end method

.method public static hasOptions(Lcz/acrobits/libsoftphone/event/MessageEvent;)Z
    .locals 1

    .line 99
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/MessageEvent;->transients:Lcz/acrobits/ali/Json$Dict;

    const-string v0, "dialAction"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p0

    if-eqz p0, :cond_0

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    if-eqz p0, :cond_1

    const-string v0, "msg"

    .line 102
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/data/DialActionSet;->hasOptions(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Z

    move-result p0

    if-eqz p0, :cond_1

    const/4 p0, 0x1

    goto :goto_1

    :cond_1
    const/4 p0, 0x0

    :goto_1
    return p0
.end method

.method public static isOptions(Lcz/acrobits/libsoftphone/data/DialAction;)Z
    .locals 1

    .line 109
    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v0

    if-nez v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 110
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result v0

    if-nez v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_CUSTOM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    .line 111
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/data/DialAction;->equals(Lcz/acrobits/libsoftphone/data/DialAction;)Z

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


# virtual methods
.method public asJson()Lcz/acrobits/ali/Json$Dict;
    .locals 4

    .line 60
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/DialActionSet;->entrySet()Ljava/util/Set;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 62
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/data/DialAction;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/data/DialAction;->id:Ljava/lang/String;

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public dialActionForScope(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 1

    .line 50
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 51
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    return-object p1

    :cond_0
    const-string v0, "gsm"

    .line 53
    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    sget-object p1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_GSM_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    goto :goto_0

    :cond_1
    sget-object p1, Lcz/acrobits/libsoftphone/data/DialAction;->SHOW_OPTIONS:Lcz/acrobits/libsoftphone/data/DialAction;

    :goto_0
    return-object p1
.end method

.method public findDialAction(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;
    .locals 0

    .line 70
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/DialAction;

    return-object p1
.end method

.method public hasOptions(Ljava/lang/String;)Z
    .locals 0

    .line 77
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->findDialAction(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/DialAction;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return p1

    .line 81
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->isOptions(Lcz/acrobits/libsoftphone/data/DialAction;)Z

    move-result p1

    return p1
.end method
