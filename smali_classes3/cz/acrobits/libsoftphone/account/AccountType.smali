.class public final enum Lcz/acrobits/libsoftphone/account/AccountType;
.super Ljava/lang/Enum;
.source "AccountType.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/account/AccountType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/account/AccountType;

.field public static final enum GOOGLE_VOICE:Lcz/acrobits/libsoftphone/account/AccountType;

.field public static final enum GSM:Lcz/acrobits/libsoftphone/account/AccountType;

.field public static final enum SIP:Lcz/acrobits/libsoftphone/account/AccountType;

.field public static final enum UNKNOWN:Lcz/acrobits/libsoftphone/account/AccountType;

.field public static final enum XMPP:Lcz/acrobits/libsoftphone/account/AccountType;


# instance fields
.field public final aliases:[Ljava/lang/String;

.field public final type:Ljava/lang/String;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/account/AccountType;
    .locals 3

    const/4 v0, 0x5

    new-array v0, v0, [Lcz/acrobits/libsoftphone/account/AccountType;

    .line 18
    sget-object v1, Lcz/acrobits/libsoftphone/account/AccountType;->UNKNOWN:Lcz/acrobits/libsoftphone/account/AccountType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/account/AccountType;->XMPP:Lcz/acrobits/libsoftphone/account/AccountType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/account/AccountType;->GSM:Lcz/acrobits/libsoftphone/account/AccountType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/account/AccountType;->GOOGLE_VOICE:Lcz/acrobits/libsoftphone/account/AccountType;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 6

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/account/AccountType;

    const/4 v1, 0x0

    new-array v2, v1, [Ljava/lang/String;

    const-string v3, "UNKNOWN"

    const-string v4, "?"

    invoke-direct {v0, v3, v1, v4, v2}, Lcz/acrobits/libsoftphone/account/AccountType;-><init>(Ljava/lang/String;ILjava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->UNKNOWN:Lcz/acrobits/libsoftphone/account/AccountType;

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/account/AccountType;

    const-string v2, "sip"

    filled-new-array {v2}, [Ljava/lang/String;

    move-result-object v2

    const-string v3, "SIP"

    const/4 v4, 0x1

    const-string v5, ""

    invoke-direct {v0, v3, v4, v5, v2}, Lcz/acrobits/libsoftphone/account/AccountType;-><init>(Ljava/lang/String;ILjava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    .line 23
    new-instance v0, Lcz/acrobits/libsoftphone/account/AccountType;

    new-array v2, v1, [Ljava/lang/String;

    const-string v3, "XMPP"

    const/4 v4, 0x2

    const-string v5, "xmpp"

    invoke-direct {v0, v3, v4, v5, v2}, Lcz/acrobits/libsoftphone/account/AccountType;-><init>(Ljava/lang/String;ILjava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->XMPP:Lcz/acrobits/libsoftphone/account/AccountType;

    .line 24
    new-instance v0, Lcz/acrobits/libsoftphone/account/AccountType;

    new-array v2, v1, [Ljava/lang/String;

    const-string v3, "GSM"

    const/4 v4, 0x3

    const-string v5, "gsm"

    invoke-direct {v0, v3, v4, v5, v2}, Lcz/acrobits/libsoftphone/account/AccountType;-><init>(Ljava/lang/String;ILjava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->GSM:Lcz/acrobits/libsoftphone/account/AccountType;

    .line 25
    new-instance v0, Lcz/acrobits/libsoftphone/account/AccountType;

    new-array v1, v1, [Ljava/lang/String;

    const-string v2, "GOOGLE_VOICE"

    const/4 v3, 0x4

    const-string v4, "gv"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/libsoftphone/account/AccountType;-><init>(Ljava/lang/String;ILjava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->GOOGLE_VOICE:Lcz/acrobits/libsoftphone/account/AccountType;

    .line 18
    invoke-static {}, Lcz/acrobits/libsoftphone/account/AccountType;->$values()[Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->$VALUES:[Lcz/acrobits/libsoftphone/account/AccountType;

    return-void
.end method

.method private varargs constructor <init>(Ljava/lang/String;ILjava/lang/String;[Ljava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 36
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 37
    iput-object p3, p0, Lcz/acrobits/libsoftphone/account/AccountType;->type:Ljava/lang/String;

    .line 38
    iput-object p4, p0, Lcz/acrobits/libsoftphone/account/AccountType;->aliases:[Ljava/lang/String;

    return-void
.end method

.method public static fromString(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountType;
    .locals 9

    .line 52
    invoke-static {}, Lcz/acrobits/libsoftphone/account/AccountType;->values()[Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_3

    aget-object v4, v0, v3

    .line 54
    iget-object v5, v4, Lcz/acrobits/libsoftphone/account/AccountType;->type:Ljava/lang/String;

    invoke-static {v5, p0}, Landroid/text/TextUtils;->equals(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Z

    move-result v5

    if-eqz v5, :cond_0

    return-object v4

    .line 56
    :cond_0
    iget-object v5, v4, Lcz/acrobits/libsoftphone/account/AccountType;->aliases:[Ljava/lang/String;

    array-length v6, v5

    move v7, v2

    :goto_1
    if-ge v7, v6, :cond_2

    aget-object v8, v5, v7

    .line 57
    invoke-static {v8, p0}, Landroid/text/TextUtils;->equals(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Z

    move-result v8

    if-eqz v8, :cond_1

    return-object v4

    :cond_1
    add-int/lit8 v7, v7, 0x1

    goto :goto_1

    :cond_2
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 61
    :cond_3
    sget-object p0, Lcz/acrobits/libsoftphone/account/AccountType;->UNKNOWN:Lcz/acrobits/libsoftphone/account/AccountType;

    return-object p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/account/AccountType;
    .locals 1

    .line 18
    const-class v0, Lcz/acrobits/libsoftphone/account/AccountType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/account/AccountType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/account/AccountType;
    .locals 1

    .line 18
    sget-object v0, Lcz/acrobits/libsoftphone/account/AccountType;->$VALUES:[Lcz/acrobits/libsoftphone/account/AccountType;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/account/AccountType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/account/AccountType;

    return-object v0
.end method


# virtual methods
.method public toString()Ljava/lang/String;
    .locals 1

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/account/AccountType;->type:Ljava/lang/String;

    return-object v0
.end method
