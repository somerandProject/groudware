.class public Lcz/acrobits/softphone/app/TabOrder;
.super Ljava/lang/Object;
.source "TabOrder.java"

# interfaces
.implements Landroid/os/Parcelable;


# static fields
.field public static final CREATOR:Landroid/os/Parcelable$Creator;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroid/os/Parcelable$Creator<",
            "Lcz/acrobits/softphone/app/TabOrder;",
            ">;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mInitialTab:Lcz/acrobits/softphone/app/Tab;

.field private mTabs:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/app/TabOrder;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/app/TabOrder;->LOG:Lcz/acrobits/ali/Log;

    .line 59
    new-instance v0, Lcz/acrobits/softphone/app/TabOrder$1;

    invoke-direct {v0}, Lcz/acrobits/softphone/app/TabOrder$1;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/app/TabOrder;->CREATOR:Landroid/os/Parcelable$Creator;

    return-void
.end method

.method public constructor <init>(Ljava/util/List;Lcz/acrobits/softphone/app/Tab;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;",
            "Lcz/acrobits/softphone/app/Tab;",
            ")V"
        }
    .end annotation

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    .line 39
    iput-object p2, p0, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    return-void
.end method

.method public static build()Lcz/acrobits/softphone/app/TabOrder;
    .locals 3

    .line 83
    invoke-static {}, Lcz/acrobits/softphone/app/TabOrder;->getTabs()Ljava/util/List;

    move-result-object v0

    .line 84
    new-instance v1, Lcz/acrobits/softphone/app/TabOrder;

    invoke-static {v0}, Lcz/acrobits/softphone/app/TabOrder;->getInitialTabFromKeys(Ljava/util/List;)Lcz/acrobits/softphone/app/Tab;

    move-result-object v2

    invoke-direct {v1, v0, v2}, Lcz/acrobits/softphone/app/TabOrder;-><init>(Ljava/util/List;Lcz/acrobits/softphone/app/Tab;)V

    return-object v1
.end method

.method public static getInitialTabFromKeys(Ljava/util/List;)Lcz/acrobits/softphone/app/Tab;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;)",
            "Lcz/acrobits/softphone/app/Tab;"
        }
    .end annotation

    .line 162
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->initialTab:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/softphone/app/Tab;->from(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/app/Tab;

    .line 163
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    new-instance v1, Lcz/acrobits/softphone/app/TabOrder$$ExternalSyntheticLambda1;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/app/TabOrder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/Tab;)V

    invoke-interface {p0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result p0

    if-eqz p0, :cond_0

    return-object v0

    .line 166
    :cond_0
    sget-object p0, Lcz/acrobits/softphone/app/TabOrder;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    iget-object v0, v0, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    aput-object v0, v1, v2

    const-string v0, "Invalid or disabled initial tab: %s"

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 167
    sget-object p0, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    return-object p0
.end method

.method public static getMaxTabs()I
    .locals 2

    .line 122
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->tab_width:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v1

    div-int/2addr v0, v1

    return v0
.end method

.method public static getTabs()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;"
        }
    .end annotation

    .line 91
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->userTabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 92
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    :goto_0
    invoke-static {v0}, Lcz/acrobits/softphone/app/TabOrder;->getTabs(Ljava/lang/String;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public static getTabs(Ljava/lang/String;)Ljava/util/List;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;"
        }
    .end annotation

    .line 99
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    const-string v1, ","

    .line 100
    invoke-virtual {p0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    .line 101
    array-length v1, p0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v3, p0, v2

    .line 103
    invoke-static {v3}, Lcz/acrobits/softphone/app/Tab;->from(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;

    move-result-object v3

    if-eqz v3, :cond_0

    .line 104
    invoke-static {v3}, Lcz/acrobits/softphone/app/TabOrder;->shouldShowTab(Lcz/acrobits/softphone/app/Tab;)Z

    move-result v4

    if-eqz v4, :cond_0

    .line 105
    invoke-interface {v0, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 108
    :cond_1
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result p0

    invoke-static {}, Lcz/acrobits/softphone/app/TabOrder;->getMaxTabs()I

    move-result v1

    if-le p0, v1, :cond_2

    .line 109
    sget-object p0, Lcz/acrobits/softphone/app/TabOrder$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/app/TabOrder$$ExternalSyntheticLambda0;

    invoke-static {p0}, Lj$/util/Comparator$-CC;->comparing(Lj$/util/function/Function;)Ljava/util/Comparator;

    move-result-object p0

    invoke-static {v0, p0}, Ljava/util/Collections;->sort(Ljava/util/List;Ljava/util/Comparator;)V

    :cond_2
    return-object v0
.end method

.method static synthetic lambda$findTabByTag$2(Ljava/lang/String;Lcz/acrobits/softphone/app/Tab;)Z
    .locals 1

    .line 212
    iget-object p1, p1, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    invoke-virtual {p1, v0}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1, p0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$getInitialTabFromKeys$1(Lcz/acrobits/softphone/app/Tab;Lcz/acrobits/softphone/app/Tab;)Z
    .locals 0

    if-ne p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$getTabs$0(Lcz/acrobits/softphone/app/Tab;)Ljava/lang/Integer;
    .locals 0

    .line 109
    iget-object p0, p0, Lcz/acrobits/softphone/app/Tab;->defaultOrderPolicy:Lcz/acrobits/softphone/app/DefaultOrderPolicy;

    iget-object p0, p0, Lcz/acrobits/softphone/app/DefaultOrderPolicy;->order:Ljava/lang/Integer;

    return-object p0
.end method

.method public static shouldShowTab(Lcz/acrobits/softphone/app/Tab;)Z
    .locals 3

    .line 129
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->tabOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 130
    iget-object v1, p0, Lcz/acrobits/softphone/app/Tab;->tag:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 133
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/app/TabOrder$2;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result p0

    aget p0, v0, p0

    const/4 v0, 0x1

    if-eq p0, v0, :cond_6

    const/4 v2, 0x2

    if-eq p0, v2, :cond_5

    const/4 v2, 0x3

    if-eq p0, v2, :cond_4

    const/4 v2, 0x4

    if-eq p0, v2, :cond_3

    const/4 v2, 0x5

    if-eq p0, v2, :cond_1

    return v0

    .line 144
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->customTabUrl:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/CharSequence;

    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    if-nez p0, :cond_2

    .line 145
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->externalBrowserTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Boolean;

    invoke-virtual {p0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p0

    if-nez p0, :cond_2

    .line 146
    invoke-static {}, Lcz/acrobits/util/Util;->isWebViewAvailable()Z

    move-result p0

    if-eqz p0, :cond_2

    move v1, v0

    :cond_2
    return v1

    .line 142
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingUtil;->isLinkupMessagingEnabled()Z

    move-result p0

    return p0

    .line 140
    :cond_4
    invoke-static {}, Lcz/acrobits/softphone/browser/jitsi/ConferencingUtil;->isEnabled()Z

    move-result p0

    return p0

    .line 138
    :cond_5
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->shouldShowSmsTab()Z

    move-result p0

    return p0

    .line 136
    :cond_6
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getSources()[Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p0

    array-length p0, p0

    if-lez p0, :cond_7

    move v1, v0

    :cond_7
    return v1
.end method


# virtual methods
.method public describeContents()I
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    const/4 v1, 0x0

    if-eqz p1, :cond_3

    .line 221
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    if-eq v2, v3, :cond_1

    goto :goto_1

    .line 222
    :cond_1
    check-cast p1, Lcz/acrobits/softphone/app/TabOrder;

    .line 223
    iget-object v2, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    iget-object v3, p1, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    invoke-static {v2, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_2

    iget-object v2, p0, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    iget-object p1, p1, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    if-ne v2, p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v1

    :goto_0
    return v0

    :cond_3
    :goto_1
    return v1
.end method

.method public findTabByTag(Ljava/lang/String;)Lcz/acrobits/softphone/app/Tab;
    .locals 2

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/TabOrder;->stream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/TabOrder$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/app/TabOrder$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-interface {p1}, Lj$/util/stream/Stream;->findAny()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/app/Tab;

    return-object p1
.end method

.method public getInitialTab()Lcz/acrobits/softphone/app/Tab;
    .locals 1

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    return-object v0
.end method

.method public getInitialTabPos()I
    .locals 1

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/app/TabOrder;->getTabPosition(Lcz/acrobits/softphone/app/Tab;)I

    move-result v0

    return v0
.end method

.method public getTabPosition(Lcz/acrobits/softphone/app/Tab;)I
    .locals 1

    .line 198
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->indexOf(Ljava/lang/Object;)I

    move-result p1

    return p1
.end method

.method public hashCode()I
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    .line 231
    iget-object v1, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public stream()Lj$/util/stream/Stream;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/stream/Stream<",
            "Lcz/acrobits/softphone/app/Tab;",
            ">;"
        }
    .end annotation

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    return-object v0
.end method

.method public tabForPosition(I)Lcz/acrobits/softphone/app/Tab;
    .locals 1

    if-ltz p1, :cond_1

    .line 189
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lt p1, v0, :cond_0

    goto :goto_0

    .line 191
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/app/Tab;

    return-object p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return-object p1
.end method

.method public updateTabOrder(Ljava/lang/String;)V
    .locals 0

    .line 155
    invoke-static {p1}, Lcz/acrobits/softphone/app/TabOrder;->getTabs(Ljava/lang/String;)Ljava/util/List;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    return-void
.end method

.method public writeToParcel(Landroid/os/Parcel;I)V
    .locals 1

    .line 55
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mTabs:Ljava/util/List;

    invoke-virtual {p1, v0}, Landroid/os/Parcel;->writeList(Ljava/util/List;)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/app/TabOrder;->mInitialTab:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {p1, v0, p2}, Landroid/os/Parcel;->writeParcelable(Landroid/os/Parcelable;I)V

    return-void
.end method
