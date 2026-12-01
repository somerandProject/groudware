.class public final Lcz/acrobits/softphone/app/PushAlert$Companion;
.super Ljava/lang/Object;
.source "PushAlert.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/PushAlert;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/app/PushAlert$Companion$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nPushAlert.kt\nKotlin\n*S Kotlin\n*F\n+ 1 PushAlert.kt\ncz/acrobits/softphone/app/PushAlert$Companion\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,87:1\n1#2:88\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010$\n\u0002\u0008\u0002\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J \u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH\u0007J\u001c\u0010\r\u001a\u00020\n2\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\n0\u000fH\u0002J\u001c\u0010\u0010\u001a\u00020\n2\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\n0\u000fH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0011"
    }
    d2 = {
        "Lcz/acrobits/softphone/app/PushAlert$Companion;",
        "",
        "()V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "parse",
        "Lcz/acrobits/softphone/app/PushAlert;",
        "context",
        "Landroid/content/Context;",
        "alert",
        "",
        "message",
        "Lcom/google/firebase/messaging/RemoteMessage;",
        "parseAccountName",
        "data",
        "",
        "parseContactName",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/PushAlert$Companion;-><init>()V

    return-void
.end method

.method private final parseAccountName(Ljava/util/Map;)Ljava/lang/String;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "account"

    .line 78
    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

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
    xor-int/2addr v0, v1

    if-eqz v0, :cond_2

    return-object p1

    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Missing account name in push data map."

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private final parseContactName(Ljava/util/Map;)Ljava/lang/String;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/lang/String;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalArgumentException;
        }
    .end annotation

    const-string v0, "c"

    .line 64
    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    .line 65
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v2

    :goto_1
    xor-int/2addr v0, v2

    if-eqz v0, :cond_5

    const/16 v0, 0x40

    const/4 v3, 0x2

    const/4 v4, 0x0

    .line 67
    invoke-static {p1, v0, v4, v3, v4}, Lkotlin/text/StringsKt;->substringBefore$default(Ljava/lang/String;CLjava/lang/String;ILjava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    .line 68
    new-instance v0, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 69
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 70
    invoke-virtual {v0, v4}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 72
    iget-object v3, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    check-cast v3, Ljava/lang/CharSequence;

    if-eqz v3, :cond_2

    invoke-interface {v3}, Ljava/lang/CharSequence;->length()I

    move-result v3

    if-nez v3, :cond_3

    :cond_2
    move v1, v2

    :cond_3
    if-nez v1, :cond_4

    iget-object p1, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    :cond_4
    return-object p1

    .line 65
    :cond_5
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Missing remote contact name in push data map."

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
.method public final parse(Landroid/content/Context;Ljava/lang/String;Lcom/google/firebase/messaging/RemoteMessage;)Lcz/acrobits/softphone/app/PushAlert;
    .locals 7
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "alert"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "message"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const-string v1, "context.resources"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "context.packageName"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v2, "string"

    invoke-static {v0, p2, v2, v1}, Lcz/acrobits/ext/ResourcesExtKt;->tryGetIdentifier(Landroid/content/res/Resources;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    .line 42
    invoke-virtual {p3}, Lcom/google/firebase/messaging/RemoteMessage;->getData()Ljava/util/Map;

    move-result-object v4

    const-string v1, "message.data"

    invoke-static {v4, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-virtual {p3}, Lcom/google/firebase/messaging/RemoteMessage;->getPriority()I

    move-result v5

    const/4 p3, 0x0

    if-eqz v0, :cond_3

    .line 46
    sget-object v1, Lcz/acrobits/softphone/app/PushAlert$AlertType;->Companion:Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;

    invoke-virtual {v1, p2}, Lcz/acrobits/softphone/app/PushAlert$AlertType$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/app/PushAlert$AlertType;

    move-result-object p2

    sget-object v1, Lcz/acrobits/softphone/app/PushAlert$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ordinal()I

    move-result p2

    aget p2, v1, p2

    const-string v1, "context.getString(resId, parseContactName(data))"

    const/4 v2, 0x1

    if-eq p2, v2, :cond_2

    const/4 v3, 0x2

    if-eq p2, v3, :cond_1

    const/4 v1, 0x3

    if-eq p2, v1, :cond_0

    .line 51
    new-instance p2, Lcz/acrobits/softphone/app/PushAlert;

    sget-object v2, Lcz/acrobits/softphone/app/PushAlert$AlertType;->DEFAULT:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result p3

    invoke-virtual {p1, p3}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v3

    const-string p1, "context.getString(resId)"

    invoke-static {v3, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v6, 0x0

    move-object v1, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/app/PushAlert;-><init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    goto/16 :goto_0

    .line 50
    :cond_0
    new-instance p2, Lcz/acrobits/softphone/app/PushAlert;

    sget-object v3, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ACCOUNT_EXPIRED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    new-array v1, v2, [Ljava/lang/Object;

    invoke-direct {p0, v4}, Lcz/acrobits/softphone/app/PushAlert$Companion;->parseAccountName(Ljava/util/Map;)Ljava/lang/String;

    move-result-object v2

    aput-object v2, v1, p3

    invoke-virtual {p1, v0, v1}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const-string p3, "context.getString(resId, parseAccountName(data))"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v6, 0x0

    move-object v1, p2

    move-object v2, v3

    move-object v3, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/app/PushAlert;-><init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    goto :goto_0

    .line 49
    :cond_1
    new-instance p2, Lcz/acrobits/softphone/app/PushAlert;

    sget-object v3, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_ANSWERED_ELSEWHERE:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    new-array v2, v2, [Ljava/lang/Object;

    invoke-direct {p0, v4}, Lcz/acrobits/softphone/app/PushAlert$Companion;->parseContactName(Ljava/util/Map;)Ljava/lang/String;

    move-result-object v6

    aput-object v6, v2, p3

    invoke-virtual {p1, v0, v2}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v6, 0x0

    move-object v1, p2

    move-object v2, v3

    move-object v3, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/app/PushAlert;-><init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    goto :goto_0

    .line 48
    :cond_2
    new-instance p2, Lcz/acrobits/softphone/app/PushAlert;

    sget-object v3, Lcz/acrobits/softphone/app/PushAlert$AlertType;->CALL_MISSED:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    new-array v2, v2, [Ljava/lang/Object;

    invoke-direct {p0, v4}, Lcz/acrobits/softphone/app/PushAlert$Companion;->parseContactName(Ljava/util/Map;)Ljava/lang/String;

    move-result-object v6

    aput-object v6, v2, p3

    invoke-virtual {p1, v0, v2}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v6, 0x0

    move-object v1, p2

    move-object v2, v3

    move-object v3, p1

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/app/PushAlert;-><init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    goto :goto_0

    .line 56
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/app/PushAlert;->access$getLOG$cp()Lcz/acrobits/ali/Log;

    move-result-object p1

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "External alert resource : "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    new-array p3, p3, [Ljava/lang/Object;

    invoke-virtual {p1, v0, p3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 57
    new-instance p1, Lcz/acrobits/softphone/app/PushAlert;

    sget-object v2, Lcz/acrobits/softphone/app/PushAlert$AlertType;->DEFAULT:Lcz/acrobits/softphone/app/PushAlert$AlertType;

    const/4 v6, 0x0

    move-object v1, p1

    move-object v3, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/app/PushAlert;-><init>(Lcz/acrobits/softphone/app/PushAlert$AlertType;Ljava/lang/String;Ljava/util/Map;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    move-object p2, p1

    :goto_0
    return-object p2
.end method
