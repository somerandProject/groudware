.class Lcz/acrobits/util/LocaleUtil$Api23;
.super Ljava/lang/Object;
.source "LocaleUtil.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/LocaleUtil;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Api23"
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 84
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/util/LocaleUtil$Api23-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/util/LocaleUtil$Api23;-><init>()V

    return-void
.end method


# virtual methods
.method protected getDefaultDisplayLocale()Ljava/util/Locale;
    .locals 1

    .line 98
    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method

.method protected getDefaultFormatLocale()Ljava/util/Locale;
    .locals 1

    .line 91
    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object v0

    return-object v0
.end method
