.class public final enum Lcz/acrobits/softphone/app/Tab;
.super Ljava/lang/Enum;
.source "Tab.java"

# interfaces
.implements Landroid/os/Parcelable;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/app/Tab;",
        ">;",
        "Landroid/os/Parcelable;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/app/Tab;

.field public static final enum BROWSER:Lcz/acrobits/softphone/app/Tab;

.field public static final enum CONFERENCING:Lcz/acrobits/softphone/app/Tab;

.field public static final enum CONTACTS:Lcz/acrobits/softphone/app/Tab;

.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;"
        }
    .end annotation
.end field

.field public static final enum HISTORY:Lcz/acrobits/softphone/app/Tab;

.field public static final enum KEYPAD:Lcz/acrobits/softphone/app/Tab;

.field public static final enum LINKUP_MESSAGING:Lcz/acrobits/softphone/app/Tab;

.field public static final enum MESSAGES:Lcz/acrobits/softphone/app/Tab;

.field public static final enum QUICK_DIAL:Lcz/acrobits/softphone/app/Tab;


# instance fields
.field public final defaultOrderPolicy:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

.field public final tag:Ljava/lang/String;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/app/Tab;
    .locals 3

    const/16 v0, 0x8

    new-array v0, v0, [Lcz/acrobits/softphone/app/Tab;

    .line 15
    sget-object v1, Lcz/acrobits/softphone/app/Tab;->QUICK_DIAL:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->HISTORY:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->CONTACTS:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->MESSAGES:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->CONFERENCING:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->LINKUP_MESSAGING:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x7

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 5

    .line 18
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "QUICK_DIAL"

    const/4 v3, 0x0

    const-string v4, "qd"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->QUICK_DIAL:Lcz/acrobits/softphone/app/Tab;

    .line 19
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "HISTORY"

    const/4 v3, 0x1

    const-string v4, "history"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->HISTORY:Lcz/acrobits/softphone/app/Tab;

    .line 20
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "KEYPAD"

    const/4 v3, 0x2

    const-string v4, "keypad"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    .line 21
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "CONTACTS"

    const/4 v3, 0x3

    const-string v4, "contacts"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->CONTACTS:Lcz/acrobits/softphone/app/Tab;

    .line 22
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "MESSAGES"

    const/4 v3, 0x4

    const-string v4, "messages"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->MESSAGES:Lcz/acrobits/softphone/app/Tab;

    .line 23
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->LAST:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "BROWSER"

    const/4 v3, 0x5

    const-string v4, "browser"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    .line 24
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "CONFERENCING"

    const/4 v3, 0x6

    const-string v4, "conferencing"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->CONFERENCING:Lcz/acrobits/softphone/app/Tab;

    .line 25
    new-instance v0, Lcz/acrobits/softphone/app/Tab;

    sget-object v1, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->ANY:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    const-string v2, "LINKUP_MESSAGING"

    const/4 v3, 0x7

    const-string v4, "linkup_messaging"

    invoke-direct {v0, v2, v3, v4, v1}, Lcz/acrobits/softphone/app/Tab;-><init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->LINKUP_MESSAGING:Lcz/acrobits/softphone/app/Tab;

    .line 15
    invoke-static {}, Lcz/acrobits/softphone/app/Tab;->$values()[Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->$VALUES:[Lcz/acrobits/softphone/app/Tab;

    .line 54
    new-instance v0, Lcz/acrobits/softphone/app/Tab$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/app/Tab$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/app/Tab;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;Lcz/acrobits/softphone/app/DefaultOrderPolicy;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/app/DefaultOrderPolicy;",
            ")V"
        }
    .end annotation

    .line 33
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 34
    iput-object p4, p0, Lcz/acrobits/softphone/app/Tab;->defaultOrderPolicy:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    .line 35
    iput-object p3, p0, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    return-void
.end method

.method public static from(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;
    .locals 3

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 105
    :cond_0
    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p0, v1}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p0

    .line 106
    invoke-static {}, Lcz/acrobits/softphone/app/Tab;->values()[Lcz/acrobits/softphone/app/Tab;

    move-result-object v1

    invoke-static {v1}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/app/Tab$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/app/Tab$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;)V

    .line 107
    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 108
    invoke-interface {p0}, Lj$/util/stream/Stream;->findAny()Lj$/util/Optional;

    move-result-object p0

    .line 109
    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/app/Tab;

    return-object p0
.end method

.method public static from(Lcz/acrobits/libsoftphone/badge/BadgeChannel;)Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/badge/BadgeChannel;",
            ")",
            "Lj$/util/Optional<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;"
        }
    .end annotation

    .line 117
    instance-of v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Messages;

    if-eqz v0, :cond_0

    .line 118
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->MESSAGES:Lcz/acrobits/softphone/app/Tab;

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 119
    :cond_0
    instance-of v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$VoiceMail;

    if-eqz v0, :cond_1

    .line 120
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 121
    :cond_1
    instance-of v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;

    if-eqz v0, :cond_2

    .line 122
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->HISTORY:Lcz/acrobits/softphone/app/Tab;

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 123
    :cond_2
    instance-of v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Browser;

    if-eqz v0, :cond_3

    .line 124
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 125
    :cond_3
    instance-of v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$QuickDial;

    if-eqz v0, :cond_4

    .line 126
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->QUICK_DIAL:Lcz/acrobits/softphone/app/Tab;

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 127
    :cond_4
    instance-of p0, p0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Contacts;

    if-eqz p0, :cond_5

    .line 128
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->CONTACTS:Lcz/acrobits/softphone/app/Tab;

    invoke-static {p0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p0

    return-object p0

    .line 130
    :cond_5
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object p0

    return-object p0
.end method

.method public static getTabNameRes(Lcz/acrobits/softphone/app/Tab;)I
    .locals 1

    .line 77
    sget-object v0, Lcz/acrobits/softphone/app/Tab$2;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result p0

    aget p0, v0, p0

    packed-switch p0, :pswitch_data_0

    const/4 p0, 0x0

    return p0

    .line 94
    :pswitch_0
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_linkup_messaging:I

    return p0

    .line 92
    :pswitch_1
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_conferencing:I

    return p0

    .line 90
    :pswitch_2
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_browser:I

    return p0

    .line 88
    :pswitch_3
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_messages:I

    return p0

    .line 86
    :pswitch_4
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_contacts:I

    return p0

    .line 84
    :pswitch_5
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_history:I

    return p0

    .line 82
    :pswitch_6
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_keypad:I

    return p0

    .line 80
    :pswitch_7
    sget p0, Lcz/acrobits/gui/softphone/R$string;->tab_quick_dial:I

    return p0

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method static synthetic lambda$from$0(Ljava/lang/String;Lcz/acrobits/softphone/app/Tab;)Z
    .locals 1

    .line 107
    iget-object p1, p1, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p1, v0}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;
    .locals 1

    .line 15
    const-class v0, Lcz/acrobits/softphone/app/Tab;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/app/Tab;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/app/Tab;
    .locals 1

    .line 15
    sget-object v0, Lcz/acrobits/softphone/app/Tab;->$VALUES:[Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/app/Tab;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/app/Tab;

    return-object v0
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public toChannel()Lj$/util/Optional;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/badge/BadgeChannel;",
            ">;"
        }
    .end annotation

    .line 137
    sget-object v0, Lcz/acrobits/softphone/app/Tab$2;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    aget v0, v0, v1

    packed-switch v0, :pswitch_data_0

    .line 152
    invoke-static {}, Lj$/util/Optional;->empty()Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 148
    :pswitch_0
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Browser;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Browser;-><init>()V

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 146
    :pswitch_1
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Messages;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Messages;-><init>()V

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 144
    :pswitch_2
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Contacts;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Contacts;-><init>()V

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 142
    :pswitch_3
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;-><init>()V

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 150
    :pswitch_4
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$VoiceMail;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$VoiceMail;-><init>()V

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0

    .line 140
    :pswitch_5
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeChannel$QuickDial;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$QuickDial;-><init>()V

    invoke-static {v0}, Lj$/util/Optional;->of(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 0

    .line 51
    iget-object p2, p0, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {p1, p2}, Landroid/os/Parcel;->writeString(Ljava/lang/String;)V

    return-void
.end method
