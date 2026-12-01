.class public final Lcz/acrobits/ringtone/CallRingingTones;
.super Ljava/lang/Object;
.source "CallRingingTones.kt"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nCallRingingTones.kt\nKotlin\n*S Kotlin\n*F\n+ 1 CallRingingTones.kt\ncz/acrobits/ringtone/CallRingingTones\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,122:1\n1#2:123\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0012\u0010\n\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u000b\u001a\u00020\u000cH\u0002J\u0010\u0010\r\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u000b\u001a\u00020\u000cJ\u0012\u0010\u000e\u001a\u0004\u0018\u00010\u00062\u0006\u0010\u000b\u001a\u00020\u000cH\u0002J\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0014\u0010\u0013\u001a\u0004\u0018\u00010\u00062\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u0002J\u000c\u0010\u0016\u001a\u00020\u0017*\u00020\u000cH\u0002R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u0007\u001a\u0010\u0012\u0004\u0012\u00020\t\u0012\u0006\u0012\u0004\u0018\u00010\u00060\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/ringtone/CallRingingTones;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;",
        "listeners",
        "Lcz/acrobits/libsoftphone/support/Listeners;",
        "(Lcz/acrobits/libsoftphone/support/Listeners;)V",
        "defaultRingtone",
        "Lcz/acrobits/data/RingtoneItem;",
        "ringingTones",
        "",
        "",
        "findContactRingtone",
        "call",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        "findRingtone",
        "getSelectedRingtone",
        "onCallStateChanged",
        "",
        "state",
        "Lcz/acrobits/libsoftphone/data/Call$State;",
        "queryRingtone",
        "label",
        "",
        "shouldRing",
        "",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private defaultRingtone:Lcz/acrobits/data/RingtoneItem;

.field private final ringingTones:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Long;",
            "Lcz/acrobits/data/RingtoneItem;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/support/Listeners;)V
    .locals 1

    const-string v0, "listeners"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 19
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcz/acrobits/ringtone/CallRingingTones;->ringingTones:Ljava/util/Map;

    .line 24
    move-object v0, p0

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method private final findContactRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/data/RingtoneItem;
    .locals 2

    .line 101
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 102
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    if-eqz p1, :cond_5

    .line 104
    iget-object v1, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    check-cast v1, Ljava/lang/CharSequence;

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_5

    .line 106
    new-instance v0, Lcz/acrobits/contact/Contact;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-eqz p1, :cond_4

    invoke-direct {v0, p1}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 107
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getAppRingtone()Ljava/lang/String;

    move-result-object p1

    .line 110
    move-object v1, p1

    check-cast v1, Ljava/lang/CharSequence;

    if-eqz v1, :cond_2

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-nez v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 v1, 0x1

    :goto_1
    if-nez v1, :cond_3

    goto :goto_2

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getRingtone()Ljava/lang/String;

    move-result-object p1

    .line 112
    :goto_2
    invoke-direct {p0, p1}, Lcz/acrobits/ringtone/CallRingingTones;->queryRingtone(Ljava/lang/String;)Lcz/acrobits/data/RingtoneItem;

    move-result-object p1

    return-object p1

    .line 106
    :cond_4
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Required value was null."

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_5
    return-object v0
.end method

.method private final getSelectedRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/data/RingtoneItem;
    .locals 2

    .line 90
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccount(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object p1

    if-eqz p1, :cond_3

    const-string v0, "requireNotNull(Instance.\u2026tAccount(call.accountId))"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "ringtones"

    .line 91
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const-string v0, "account.getString(\"ringtones\")"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 92
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->ringTone:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 94
    check-cast p1, Ljava/lang/CharSequence;

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-nez v1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-eqz v1, :cond_1

    goto :goto_1

    :cond_1
    move-object v0, p1

    :goto_1
    check-cast v0, Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/ringtone/CallRingingTones;->queryRingtone(Ljava/lang/String;)Lcz/acrobits/data/RingtoneItem;

    move-result-object p1

    if-nez p1, :cond_2

    iget-object p1, p0, Lcz/acrobits/ringtone/CallRingingTones;->defaultRingtone:Lcz/acrobits/data/RingtoneItem;

    :cond_2
    return-object p1

    .line 90
    :cond_3
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Required value was null."

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private final queryRingtone(Ljava/lang/String;)Lcz/acrobits/data/RingtoneItem;
    .locals 2

    .line 79
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v1

    :goto_1
    if-eqz v0, :cond_2

    const/4 p1, 0x0

    return-object p1

    :cond_2
    const-string v0, "default"

    .line 82
    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 83
    iget-object p1, p0, Lcz/acrobits/ringtone/CallRingingTones;->defaultRingtone:Lcz/acrobits/data/RingtoneItem;

    return-object p1

    .line 85
    :cond_3
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v0

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/ringtone/RingtoneHandler;->queryRingtone(ILjava/lang/String;)Lcz/acrobits/data/RingtoneItem;

    move-result-object p1

    return-object p1
.end method

.method private final shouldRing(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    .line 118
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object p1

    .line 119
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingTrying:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq p1, v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p1, v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method


# virtual methods
.method public final findRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/data/RingtoneItem;
    .locals 4

    const-string v0, "call"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    invoke-direct {p0, p1}, Lcz/acrobits/ringtone/CallRingingTones;->shouldRing(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 44
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const-string v2, "notification"

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    const-string v2, "0"

    .line 45
    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    return-object v1

    .line 48
    :cond_1
    iget-object v0, p0, Lcz/acrobits/ringtone/CallRingingTones;->defaultRingtone:Lcz/acrobits/data/RingtoneItem;

    if-nez v0, :cond_2

    .line 49
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ringtone/RingtoneHandler;->getDefaultTone()Lcz/acrobits/data/RingtoneItem;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/ringtone/CallRingingTones;->defaultRingtone:Lcz/acrobits/data/RingtoneItem;

    .line 51
    :cond_2
    iget-object v0, p0, Lcz/acrobits/ringtone/CallRingingTones;->ringingTones:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 52
    iget-object v0, p0, Lcz/acrobits/ringtone/CallRingingTones;->ringingTones:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/data/RingtoneItem;

    return-object p1

    .line 55
    :cond_3
    invoke-direct {p0, p1}, Lcz/acrobits/ringtone/CallRingingTones;->findContactRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/data/RingtoneItem;

    move-result-object v0

    if-nez v0, :cond_4

    .line 56
    invoke-direct {p0, p1}, Lcz/acrobits/ringtone/CallRingingTones;->getSelectedRingtone(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/data/RingtoneItem;

    move-result-object v0

    if-nez v0, :cond_4

    return-object v1

    .line 59
    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->isSilent()Z

    move-result v2

    if-eqz v2, :cond_5

    return-object v1

    .line 62
    :cond_5
    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v2

    .line 64
    instance-of v2, v2, Landroid/net/Uri;

    if-eqz v2, :cond_6

    move-object v1, v0

    goto :goto_0

    .line 67
    :cond_6
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v2

    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ringtone/RingtoneHandler;->getRingtoneFd(Ljava/lang/String;)Landroid/content/res/AssetFileDescriptor;

    move-result-object v2

    if-eqz v2, :cond_7

    .line 68
    new-instance v1, Lcz/acrobits/data/RingtoneItem;

    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getTitle()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0, v2}, Lcz/acrobits/data/RingtoneItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    .line 72
    :cond_7
    :goto_0
    iget-object v0, p0, Lcz/acrobits/ringtone/CallRingingTones;->ringingTones:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-object v1
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 2

    const-string v0, "call"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "state"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 29
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDirection()I

    move-result p2

    const/4 v0, 0x1

    if-ne p2, v0, :cond_1

    .line 31
    invoke-direct {p0, p1}, Lcz/acrobits/ringtone/CallRingingTones;->shouldRing(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result p2

    if-nez p2, :cond_0

    .line 32
    iget-object p2, p0, Lcz/acrobits/ringtone/CallRingingTones;->ringingTones:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {p2, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 34
    :cond_0
    iget-object p1, p0, Lcz/acrobits/ringtone/CallRingingTones;->ringingTones:Ljava/util/Map;

    invoke-interface {p1}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_1

    const/4 p1, 0x0

    .line 35
    iput-object p1, p0, Lcz/acrobits/ringtone/CallRingingTones;->defaultRingtone:Lcz/acrobits/data/RingtoneItem;

    :cond_1
    return-void
.end method
