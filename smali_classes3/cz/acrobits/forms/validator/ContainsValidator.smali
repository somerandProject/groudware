.class public Lcz/acrobits/forms/validator/ContainsValidator;
.super Lcz/acrobits/forms/validator/AbstractStringValidator;
.source "ContainsValidator.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 25
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/AbstractStringValidator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public doValidate(Ljava/lang/Object;)Z
    .locals 4

    .line 33
    invoke-static {p1}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 37
    :cond_0
    iget-boolean v1, p0, Lcz/acrobits/forms/validator/ContainsValidator;->mCaseSensitive:Z

    if-eqz v1, :cond_1

    .line 38
    iget-object v0, p0, Lcz/acrobits/forms/validator/ContainsValidator;->mValue:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    return p1

    .line 43
    :cond_1
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/forms/validator/ContainsValidator;->mValue:Ljava/lang/String;

    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v3

    invoke-virtual {v2, v3}, Ljava/lang/String;->toUpperCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_2

    .line 44
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object p1

    iget-object v1, p0, Lcz/acrobits/forms/validator/ContainsValidator;->mValue:Ljava/lang/String;

    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultFormatLocale()Ljava/util/Locale;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->toLowerCase(Ljava/util/Locale;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_3

    :cond_2
    const/4 v0, 0x1

    :cond_3
    return v0
.end method
