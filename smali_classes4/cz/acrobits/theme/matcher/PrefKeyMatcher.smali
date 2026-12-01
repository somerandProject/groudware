.class public Lcz/acrobits/theme/matcher/PrefKeyMatcher;
.super Ljava/lang/Object;
.source "PrefKeyMatcher.java"

# interfaces
.implements Lcz/acrobits/theme/matcher/Matcher;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/theme/matcher/PrefKeyMatcher$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mPrefkey:Lcz/acrobits/libsoftphone/Preferences$Key;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;"
        }
    .end annotation
.end field

.field protected mValue:Ljava/lang/Object;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 24
    const-class v0, Lcz/acrobits/theme/matcher/PrefKeyMatcher;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 4

    .line 49
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-eqz p1, :cond_1

    const-string v0, "key"

    .line 53
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    .line 54
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 56
    sget-object p1, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid prefkey name"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 60
    :cond_0
    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->tryLoadPrefkey(Ljava/lang/String;)Lcz/acrobits/libsoftphone/Preferences$Key;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->mPrefkey:Lcz/acrobits/libsoftphone/Preferences$Key;

    const-string v0, "value"

    .line 62
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->getValue(Lcz/acrobits/ali/Json;)Ljava/lang/Object;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->mValue:Ljava/lang/Object;

    if-nez v1, :cond_1

    .line 64
    sget-object v1, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Invalid matcher value: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method private tryLoadPrefkey(Ljava/lang/String;)Lcz/acrobits/libsoftphone/Preferences$Key;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 90
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return-object v1

    .line 92
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-nez v0, :cond_1

    .line 94
    sget-object p1, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot load prefkeys before SDK initialization."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-object v1

    .line 97
    :cond_1
    new-instance v0, Lcz/acrobits/libsoftphone/Preferences$Key;

    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    invoke-direct {v0, v1, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;-><init>(Lcz/acrobits/libsoftphone/Preferences;Ljava/lang/String;)V

    return-object v0
.end method


# virtual methods
.method protected getValue(Lcz/acrobits/ali/Json;)Ljava/lang/Object;
    .locals 2

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 75
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->isBool()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 76
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object p1

    return-object p1

    .line 77
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 78
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 79
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->isDouble()Z

    move-result v1

    if-eqz v1, :cond_3

    .line 80
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDouble()Ljava/lang/Double;

    move-result-object p1

    return-object p1

    .line 81
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->isInt()Z

    move-result v1

    if-eqz v1, :cond_4

    .line 82
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object p1

    return-object p1

    :cond_4
    return-object v0
.end method

.method public match(Landroid/view/View;)Z
    .locals 1

    .line 105
    iget-object p1, p0, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->mPrefkey:Lcz/acrobits/libsoftphone/Preferences$Key;

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/theme/matcher/PrefKeyMatcher;->mValue:Ljava/lang/Object;

    invoke-virtual {p1, v0}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method
