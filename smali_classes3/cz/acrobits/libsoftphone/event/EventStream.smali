.class public final Lcz/acrobits/libsoftphone/event/EventStream;
.super Lcz/acrobits/ali/Pointer;
.source "EventStream.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/event/EventStream$Prefix;,
        Lcz/acrobits/libsoftphone/event/EventStream$Attributes;
    }
.end annotation


# instance fields
.field public final key:Ljava/lang/String;

.field public final transients:Lcz/acrobits/ali/Json$Dict;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>(Ljava/lang/String;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 142
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 414
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->transients:Lcz/acrobits/ali/Json$Dict;

    .line 143
    iput-object p1, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    return-void
.end method

.method public static native generate()Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getNamed(Ljava/lang/String;Z)Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native load(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/EventStream;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native saveAll()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method


# virtual methods
.method public native addStreamParty(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native clearStreamParties()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getAttribute(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getAvatarPath()Ljava/lang/String;
    .locals 1

    const-string v0, "avatarPath"

    .line 490
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getExpandableAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public native getExpandableAttribute(Ljava/lang/String;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getLastEventTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getLastSeenTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getStorageStatus()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getStreamParties()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/StreamParty;",
            ">;"
        }
    .end annotation

    .line 287
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v1, 0x0

    .line 289
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v2

    if-ge v1, v2, :cond_0

    .line 290
    invoke-virtual {p0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public native getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public getStreamParty(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 3

    const/4 v0, 0x0

    .line 270
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamPartyCount()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 272
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v1

    .line 273
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-nez v2, :cond_0

    invoke-virtual {v1, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 274
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    return-object p1

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public native getStreamPartyCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native getUnreadCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public hasAttribute(Ljava/lang/String;)Z
    .locals 0

    .line 447
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isAttentionNeeded()Z
    .locals 1

    const-string v0, "attention"

    .line 459
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public isDirty()Z
    .locals 2

    .line 216
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isGenerated()Z
    .locals 2

    .line 155
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string v1, "gen:"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public native isGroupStream()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public isNamed()Z
    .locals 2

    .line 167
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string v1, ":"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public isRemoved()Z
    .locals 2

    .line 228
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x3

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isSingle()Z
    .locals 2

    .line 180
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    const-string v1, "single:"

    invoke-virtual {v0, v1}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    return v0
.end method

.method public isStored()Z
    .locals 2

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/EventStream;->getStorageStatus()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public native removeStreamParty(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public removeStreamParty(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 1

    .line 396
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 397
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/EventStream;->removeStreamParty(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public native removeStreamParty(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native save()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public setAttentionFree()V
    .locals 2

    const-string v0, "attention"

    const/4 v1, 0x0

    .line 469
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->setAttribute(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public native setAttribute(Ljava/lang/String;Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setLastSeenNow()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native setLastSeenTimestamp(Lcz/acrobits/libsoftphone/event/Timestamp;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native updateStreamParty(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
