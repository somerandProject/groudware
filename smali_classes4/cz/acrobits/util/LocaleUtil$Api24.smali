.class Lcz/acrobits/util/LocaleUtil$Api24;
.super Lcz/acrobits/util/LocaleUtil$Api23;
.source "LocaleUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/LocaleUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api24"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 1

    const/4 v0, 0x0

    .line 104
    invoke-direct {p0, v0}, Lcz/acrobits/util/LocaleUtil$Api23;-><init>(Lcz/acrobits/util/LocaleUtil$Api23-IA;)V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/util/LocaleUtil$Api24-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/util/LocaleUtil$Api24;-><init>()V

    return-void
.end method


# virtual methods
.method protected getDefaultDisplayLocale()Ljava/util/Locale;
    .locals 1

    .line 120
    sget-object v0, Ljava/util/Locale$Category;->DISPLAY:Ljava/util/Locale$Category;

    invoke-static {v0}, Ljava/util/Locale;->getDefault(Ljava/util/Locale$Category;)Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method

.method protected getDefaultFormatLocale()Ljava/util/Locale;
    .locals 1

    .line 112
    sget-object v0, Ljava/util/Locale$Category;->FORMAT:Ljava/util/Locale$Category;

    invoke-static {v0}, Ljava/util/Locale;->getDefault(Ljava/util/Locale$Category;)Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method
