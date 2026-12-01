.class public Lcz/acrobits/softphone/util/SecurityStatusParser;
.super Ljava/lang/Object;
.source "SecurityStatusParser.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private initAudio(Lcz/acrobits/libsoftphone/data/SecurityStatus;Lcz/acrobits/ali/Json;)V
    .locals 1

    if-eqz p2, :cond_0

    .line 38
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p2

    .line 39
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;-><init>()V

    iput-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    .line 40
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->audio:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initStream(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json$Dict;)V

    :cond_0
    return-void
.end method

.method private initCache(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V
    .locals 3

    if-eqz p2, :cond_0

    .line 158
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    new-instance v1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;-><init>()V

    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    .line 159
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p2

    .line 160
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    const-string v1, "mismatch"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->mismatch:Z

    .line 161
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->cache:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;

    const-string v0, "flags"

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/util/Types;->getInt(Lcz/acrobits/ali/Json;)Ljava/lang/Integer;

    move-result-object p2

    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p2

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    iput p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP$Cache;->flags:I

    :cond_0
    return-void
.end method

.method private initCipherSuite(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V
    .locals 3

    if-eqz p2, :cond_0

    .line 73
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p2

    .line 74
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;-><init>()V

    iput-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->cipherSuite:Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;

    .line 75
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->cipherSuite:Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;

    const-string v1, "name"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;->name:Ljava/lang/String;

    .line 76
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->cipherSuite:Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;

    const-string v0, "description"

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p2

    check-cast v0, Ljava/lang/String;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$CipherSuite;->description:Ljava/lang/String;

    :cond_0
    return-void
.end method

.method private initKeyExchange(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V
    .locals 2

    if-eqz p2, :cond_5

    .line 111
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p2

    if-nez p2, :cond_0

    return-void

    .line 114
    :cond_0
    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    const/4 v0, -0x1

    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    move-result v1

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "ZRTP"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x3

    goto :goto_0

    :sswitch_1
    const-string v1, "SDES"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_2

    goto :goto_0

    :cond_2
    const/4 v0, 0x2

    goto :goto_0

    :sswitch_2
    const-string v1, "None"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_3

    goto :goto_0

    :cond_3
    const/4 v0, 0x1

    goto :goto_0

    :sswitch_3
    const-string v1, "DTLS"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_4

    goto :goto_0

    :cond_4
    const/4 v0, 0x0

    :goto_0
    packed-switch v0, :pswitch_data_0

    goto :goto_1

    .line 123
    :pswitch_0
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->ZRTP:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    goto :goto_1

    .line 120
    :pswitch_1
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->SDES:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    goto :goto_1

    .line 117
    :pswitch_2
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->None:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    goto :goto_1

    .line 126
    :pswitch_3
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;->DTLS:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->keyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$KeyExchange;

    :cond_5
    :goto_1
    return-void

    :sswitch_data_0
    .sparse-switch
        0x202e17 -> :sswitch_3
        0x252358 -> :sswitch_2
        0x26c2bf -> :sswitch_1
        0x2a27b4 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private initState(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V
    .locals 2

    if-eqz p2, :cond_4

    .line 86
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p2

    if-nez p2, :cond_0

    return-void

    .line 90
    :cond_0
    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    const/4 v0, -0x1

    invoke-virtual {p2}, Ljava/lang/String;->hashCode()I

    move-result v1

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "Encrypted"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x2

    goto :goto_0

    :sswitch_1
    const-string v1, "Unencrypted"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_2

    goto :goto_0

    :cond_2
    const/4 v0, 0x1

    goto :goto_0

    :sswitch_2
    const-string v1, "KeyExchange"

    invoke-virtual {p2, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_3

    goto :goto_0

    :cond_3
    const/4 v0, 0x0

    :goto_0
    packed-switch v0, :pswitch_data_0

    goto :goto_1

    .line 99
    :pswitch_0
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$State;->Encrypted:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    goto :goto_1

    .line 93
    :pswitch_1
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$State;->Unencrypted:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    goto :goto_1

    .line 96
    :pswitch_2
    sget-object p2, Lcz/acrobits/libsoftphone/data/SecurityStatus$State;->KeyExchange:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->state:Lcz/acrobits/libsoftphone/data/SecurityStatus$State;

    :cond_4
    :goto_1
    return-void

    :sswitch_data_0
    .sparse-switch
        -0x7139967e -> :sswitch_2
        -0x3851d0d5 -> :sswitch_1
        -0x285da65c -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private initStream(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    const-string v0, "active"

    .line 60
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    iput-boolean v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->active:Z

    const-string v0, "cipherSuite"

    .line 61
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initCipherSuite(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V

    const-string v0, "state"

    .line 62
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initState(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V

    const-string v0, "keyExchange"

    .line 63
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initKeyExchange(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V

    const-string v0, "zrtp"

    .line 64
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initZrtp(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method private initVideo(Lcz/acrobits/libsoftphone/data/SecurityStatus;Lcz/acrobits/ali/Json;)V
    .locals 1

    if-eqz p2, :cond_0

    .line 50
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p2

    .line 51
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;-><init>()V

    iput-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    .line 52
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus;->video:Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initStream(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json$Dict;)V

    :cond_0
    return-void
.end method

.method private initZrtp(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V
    .locals 3

    if-eqz p2, :cond_0

    .line 138
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;-><init>()V

    iput-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    .line 139
    invoke-virtual {p2}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p2

    const-string v0, "cache"

    .line 140
    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initCache(Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;Lcz/acrobits/ali/Json;)V

    .line 142
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v1, "confirmInfoFromMitmSas"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoFromMitmSas:Ljava/lang/String;

    .line 143
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v1, "confirmInfoSas"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoSas:Ljava/lang/String;

    .line 144
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v1, "confirmInfoFromMitmValid"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoFromMitmValid:Z

    .line 145
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v1, "confirmInfoValid"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->confirmInfoValid:Z

    .line 146
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v1, "mitm"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->mitm:Z

    .line 147
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v1, "pbxEnrollment"

    invoke-virtual {p2, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->pbxEnrollment:Z

    .line 148
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$Stream;->zrtp:Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;

    const-string v0, "remoteZid"

    invoke-virtual {p2, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p2

    check-cast v0, Ljava/lang/String;

    iput-object p2, p1, Lcz/acrobits/libsoftphone/data/SecurityStatus$ZRTP;->remoteZid:Ljava/lang/String;

    :cond_0
    return-void
.end method


# virtual methods
.method public parse(Lcz/acrobits/ali/Json;)Lcz/acrobits/libsoftphone/data/SecurityStatus;
    .locals 2

    if-eqz p1, :cond_0

    .line 23
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/data/SecurityStatus;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/data/SecurityStatus;-><init>()V

    const-string v1, "audio"

    .line 25
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initAudio(Lcz/acrobits/libsoftphone/data/SecurityStatus;Lcz/acrobits/ali/Json;)V

    const-string v1, "video"

    .line 26
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/util/SecurityStatusParser;->initVideo(Lcz/acrobits/libsoftphone/data/SecurityStatus;Lcz/acrobits/ali/Json;)V

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method
