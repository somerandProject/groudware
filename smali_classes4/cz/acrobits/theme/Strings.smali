.class public Lcz/acrobits/theme/Strings;
.super Ljava/lang/Object;
.source "Strings.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static get(Lcz/acrobits/ali/Json;)Ljava/lang/String;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 36
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1

    .line 38
    invoke-static {p0}, Lcz/acrobits/theme/Strings;->parse(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 40
    :cond_1
    invoke-static {v0}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static get(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 55
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p0, 0x0

    return-object p0

    :cond_0
    const/4 v0, 0x0

    .line 58
    invoke-virtual {p0, v0}, Ljava/lang/String;->charAt(I)C

    move-result v0

    const/16 v1, 0x40

    if-ne v0, v1, :cond_1

    const/4 v0, 0x1

    .line 59
    invoke-virtual {p0, v0}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/theme/Strings;->getByKey(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    :cond_1
    return-object p0
.end method

.method public static getByKey(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 75
    :cond_0
    invoke-static {p0}, Lcz/acrobits/reflect/Resourceflector;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static parse(Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;
    .locals 6

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 113
    :cond_0
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultDisplayLocale()Ljava/util/Locale;

    move-result-object v1

    .line 118
    sget-object v2, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    .line 119
    invoke-virtual {v1}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v3, v4

    const/4 v4, 0x1

    invoke-virtual {v1}, Ljava/util/Locale;->getCountry()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v3, v4

    const-string v4, "%s-%s"

    .line 118
    invoke-static {v2, v4, v3}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    if-eqz v2, :cond_2

    .line 121
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->isNull()Z

    move-result p0

    if-eqz p0, :cond_1

    goto :goto_0

    :cond_1
    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    :goto_0
    return-object v0

    .line 124
    :cond_2
    invoke-virtual {v1}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    if-eqz v1, :cond_4

    .line 126
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->isNull()Z

    move-result p0

    if-eqz p0, :cond_3

    goto :goto_1

    :cond_3
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    :goto_1
    return-object v0

    :cond_4
    const-string v1, ""

    .line 129
    invoke-virtual {p0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p0

    if-nez p0, :cond_5

    goto :goto_2

    .line 131
    :cond_5
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->isNull()Z

    move-result v1

    if-eqz v1, :cond_6

    goto :goto_2

    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    :goto_2
    return-object v0
.end method

.method public static parse(Lcz/acrobits/ali/Json;)Ljava/lang/String;
    .locals 2

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 93
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 95
    invoke-static {v1}, Lcz/acrobits/theme/Strings;->parse(Lcz/acrobits/ali/Json$Dict;)Ljava/lang/String;

    move-result-object p0

    return-object p0

    .line 97
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->isNull()Z

    move-result v1

    if-eqz v1, :cond_2

    goto :goto_0

    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/ali/Json;->getString()Ljava/lang/String;

    move-result-object v0

    :goto_0
    return-object v0
.end method
