.class public Lcz/acrobits/theme/variant/Variants;
.super Ljava/util/HashMap;
.source "Variants.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/theme/variant/Variants$Weight;,
        Lcz/acrobits/theme/variant/Variants$Language;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/util/HashMap<",
        "Ljava/util/Set<",
        "Ljava/lang/String;",
        ">;",
        "Lcz/acrobits/theme/variant/Variant;",
        ">;"
    }
.end annotation


# static fields
.field private static final DEFAULT:Ljava/lang/String; = "default"

.field private static final LANGUAGE_COUNTRY:I = 0x2

.field private static final LANGUAGE_NONE:I = 0x0

.field private static final LANGUAGE_SIMPLE:I = 0x1

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final PARSER_DIRECTION:Ljava/util/regex/Pattern;

.field private static final PARSER_DPI:Ljava/util/regex/Pattern;

.field private static final PARSER_LANGUAGE:Ljava/util/regex/Pattern;

.field private static final PARSER_SCREEN_WIDTH:Ljava/util/regex/Pattern;


# instance fields
.field private mWeight:Lcz/acrobits/theme/variant/Variants$Weight;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 35
    const-class v0, Lcz/acrobits/theme/variant/Variants;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "^([a-z]{2,3})(-([A-Z]{2,3}))?$"

    .line 99
    invoke-static {v0}, Ljava/util/regex/Pattern;->compile(Ljava/lang/String;)Ljava/util/regex/Pattern;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/Variants;->PARSER_LANGUAGE:Ljava/util/regex/Pattern;

    const-string v0, "^ld(ltr|rtl)$"

    .line 119
    invoke-static {v0}, Ljava/util/regex/Pattern;->compile(Ljava/lang/String;)Ljava/util/regex/Pattern;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/Variants;->PARSER_DIRECTION:Ljava/util/regex/Pattern;

    const-string v0, "^sw([0-9]+[a-z]{2})$"

    .line 123
    invoke-static {v0}, Ljava/util/regex/Pattern;->compile(Ljava/lang/String;)Ljava/util/regex/Pattern;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/Variants;->PARSER_SCREEN_WIDTH:Ljava/util/regex/Pattern;

    const-string v0, "^(m|x{0,2}h)dpi$"

    .line 126
    invoke-static {v0}, Ljava/util/regex/Pattern;->compile(Ljava/lang/String;)Ljava/util/regex/Pattern;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/variant/Variants;->PARSER_DPI:Ljava/util/regex/Pattern;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 30
    invoke-direct {p0}, Ljava/util/HashMap;-><init>()V

    const/4 v0, 0x0

    .line 135
    iput-object v0, p0, Lcz/acrobits/theme/variant/Variants;->mWeight:Lcz/acrobits/theme/variant/Variants$Weight;

    return-void
.end method


# virtual methods
.method public put(Lcz/acrobits/theme/variant/Variant;Ljava/io/File;)Z
    .locals 6

    .line 336
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    .line 337
    invoke-virtual {p2}, Ljava/io/File;->getParent()Ljava/lang/String;

    move-result-object v1

    .line 338
    invoke-virtual {p2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v2

    const-string v3, "\\."

    const/4 v4, 0x2

    invoke-virtual {v2, v3, v4}, Ljava/lang/String;->split(Ljava/lang/String;I)[Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x1

    if-eqz v1, :cond_1

    const-string v5, "/"

    .line 344
    invoke-virtual {v1, v5}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, v3}, Ljava/util/List;->listIterator(I)Ljava/util/ListIterator;

    move-result-object v1

    .line 345
    :goto_0
    invoke-interface {v1}, Ljava/util/ListIterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_0

    .line 346
    invoke-interface {v1}, Ljava/util/ListIterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    invoke-virtual {v0, v5}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 348
    aget-object v1, v2, v1

    invoke-virtual {v0, v1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 352
    :cond_1
    array-length v1, v2

    if-lt v1, v4, :cond_2

    .line 355
    aget-object p2, v2, v3

    iput-object p2, p1, Lcz/acrobits/theme/variant/Variant;->mFormat:Ljava/lang/String;

    .line 357
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/theme/variant/Variants;->put(Lcz/acrobits/theme/variant/Variant;Ljava/util/Set;)Z

    move-result p1

    return p1

    .line 353
    :cond_2
    new-instance p1, Ljava/lang/IllegalStateException;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Invalid variant file: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public put(Lcz/acrobits/theme/variant/Variant;Ljava/util/Set;)Z
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/theme/variant/Variant;",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;)Z"
        }
    .end annotation

    .line 152
    new-instance v0, Lcz/acrobits/theme/variant/Variants$Weight;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/theme/variant/Variants$Weight;-><init>(Lcz/acrobits/theme/variant/Variants$Weight-IA;)V

    .line 153
    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    .line 154
    invoke-interface {p2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :cond_0
    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x2

    const/4 v4, 0x1

    const/4 v5, 0x0

    if-eqz v2, :cond_1b

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    const-string v6, "default"

    .line 156
    invoke-virtual {v6, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    goto :goto_0

    .line 160
    :cond_1
    sget-object v6, Lcz/acrobits/theme/variant/Variants;->PARSER_LANGUAGE:Ljava/util/regex/Pattern;

    invoke-virtual {v6, v2}, Ljava/util/regex/Pattern;->matcher(Ljava/lang/CharSequence;)Ljava/util/regex/Matcher;

    move-result-object v6

    .line 161
    invoke-virtual {v6}, Ljava/util/regex/Matcher;->matches()Z

    move-result v7

    const/4 v8, 0x3

    if-eqz v7, :cond_8

    .line 163
    iget v2, v0, Lcz/acrobits/theme/variant/Variants$Weight;->language:I

    if-lez v2, :cond_2

    .line 165
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v4, [Ljava/lang/Object;

    aput-object p1, v0, v5

    const-string p1, "Variant has multiple languages: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v5

    .line 170
    :cond_2
    invoke-static {}, Lcz/acrobits/util/LocaleUtil;->getDefaultDisplayLocale()Ljava/util/Locale;

    move-result-object v2

    .line 171
    invoke-virtual {v6, v4}, Ljava/util/regex/Matcher;->group(I)Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v2}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v7, v9}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-nez v7, :cond_4

    .line 173
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_3

    .line 174
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    .line 175
    invoke-virtual {v2}, Ljava/util/Locale;->getLanguage()Ljava/lang/String;

    move-result-object v1

    aput-object v1, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Variant did not match language %s: %s"

    .line 174
    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_3
    return v5

    .line 179
    :cond_4
    invoke-virtual {v6, v8}, Ljava/util/regex/Matcher;->group(I)Ljava/lang/String;

    move-result-object v7

    if-nez v7, :cond_5

    .line 180
    iput v4, v0, Lcz/acrobits/theme/variant/Variants$Weight;->language:I

    goto :goto_0

    .line 181
    :cond_5
    invoke-virtual {v6, v8}, Ljava/util/regex/Matcher;->group(I)Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v2}, Ljava/util/Locale;->getCountry()Ljava/lang/String;

    move-result-object v7

    invoke-virtual {v6, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_7

    .line 183
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_6

    .line 184
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    .line 185
    invoke-virtual {v2}, Ljava/util/Locale;->getCountry()Ljava/lang/String;

    move-result-object v1

    aput-object v1, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Variant did not match country %s: %s"

    .line 184
    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_6
    return v5

    .line 190
    :cond_7
    iput v3, v0, Lcz/acrobits/theme/variant/Variants$Weight;->language:I

    goto/16 :goto_0

    .line 196
    :cond_8
    sget-object v6, Lcz/acrobits/theme/variant/Variants;->PARSER_DIRECTION:Ljava/util/regex/Pattern;

    invoke-virtual {v6, v2}, Ljava/util/regex/Pattern;->matcher(Ljava/lang/CharSequence;)Ljava/util/regex/Matcher;

    move-result-object v6

    .line 197
    invoke-virtual {v6}, Ljava/util/regex/Matcher;->matches()Z

    move-result v7

    if-eqz v7, :cond_d

    .line 199
    iget-boolean v2, v0, Lcz/acrobits/theme/variant/Variants$Weight;->direction:Z

    if-eqz v2, :cond_9

    .line 201
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v4, [Ljava/lang/Object;

    aput-object p1, v0, v5

    const-string p1, "Variant has multiple directions: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v5

    .line 205
    :cond_9
    sget-object v2, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v2}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v2

    invoke-virtual {v6, v4}, Ljava/util/regex/Matcher;->group(I)Ljava/lang/String;

    move-result-object v6

    const-string v7, "rtl"

    invoke-virtual {v6, v7}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-eq v2, v6, :cond_c

    .line 207
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_b

    .line 208
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    .line 209
    sget-object v1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v1}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v1

    if-eqz v1, :cond_a

    const-string v1, "RTL"

    goto :goto_1

    :cond_a
    const-string v1, "LTR"

    :goto_1
    aput-object v1, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Variant did not match layout direction %s: %s"

    .line 208
    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_b
    return v5

    .line 214
    :cond_c
    iput-boolean v4, v0, Lcz/acrobits/theme/variant/Variants$Weight;->direction:Z

    goto/16 :goto_0

    .line 220
    :cond_d
    sget-object v6, Lcz/acrobits/theme/variant/Variants;->PARSER_SCREEN_WIDTH:Ljava/util/regex/Pattern;

    invoke-virtual {v6, v2}, Ljava/util/regex/Pattern;->matcher(Ljava/lang/CharSequence;)Ljava/util/regex/Matcher;

    move-result-object v6

    .line 221
    invoke-virtual {v6}, Ljava/util/regex/Matcher;->matches()Z

    move-result v7

    if-eqz v7, :cond_12

    .line 223
    iget v7, v0, Lcz/acrobits/theme/variant/Variants$Weight;->screenWidth:I

    if-lez v7, :cond_e

    .line 225
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v4, [Ljava/lang/Object;

    aput-object p1, v0, v5

    const-string p1, "Variant has multiple screen widths: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v5

    .line 229
    :cond_e
    invoke-virtual {v6, v4}, Ljava/util/regex/Matcher;->group(I)Ljava/lang/String;

    move-result-object v6

    invoke-static {v6}, Lcz/acrobits/theme/Dimensions;->parse(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v6

    if-nez v6, :cond_f

    .line 232
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    aput-object v2, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Wrong screen width \u201c%s\u201d: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v5

    .line 236
    :cond_f
    invoke-virtual {v6}, Ljava/lang/Integer;->intValue()I

    move-result v2

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v7

    if-le v2, v7, :cond_11

    .line 238
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_10

    .line 239
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    .line 240
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    aput-object v1, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Variant did not match screen width (%d): %s"

    .line 239
    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_10
    return v5

    .line 244
    :cond_11
    invoke-virtual {v6}, Ljava/lang/Integer;->intValue()I

    move-result v2

    iput v2, v0, Lcz/acrobits/theme/variant/Variants$Weight;->screenWidth:I

    goto/16 :goto_0

    .line 250
    :cond_12
    sget-object v6, Lcz/acrobits/theme/variant/Variants;->PARSER_DPI:Ljava/util/regex/Pattern;

    invoke-virtual {v6, v2}, Ljava/util/regex/Pattern;->matcher(Ljava/lang/CharSequence;)Ljava/util/regex/Matcher;

    move-result-object v6

    .line 251
    invoke-virtual {v6}, Ljava/util/regex/Matcher;->matches()Z

    move-result v7

    if-eqz v7, :cond_1a

    .line 253
    iget-object v7, v0, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    if-eqz v7, :cond_13

    .line 255
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v4, [Ljava/lang/Object;

    aput-object p1, v0, v5

    const-string p1, "Variant has multiple DPI: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v5

    .line 260
    :cond_13
    invoke-virtual {v6, v4}, Ljava/util/regex/Matcher;->group(I)Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v6}, Ljava/lang/String;->hashCode()I

    const/4 v7, -0x1

    invoke-virtual {v6}, Ljava/lang/String;->hashCode()I

    move-result v9

    sparse-switch v9, :sswitch_data_0

    :goto_2
    move v8, v7

    goto :goto_3

    :sswitch_0
    const-string v9, "xxh"

    invoke-virtual {v6, v9}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_17

    goto :goto_2

    :sswitch_1
    const-string v8, "xh"

    invoke-virtual {v6, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_14

    goto :goto_2

    :cond_14
    move v8, v3

    goto :goto_3

    :sswitch_2
    const-string v8, "m"

    invoke-virtual {v6, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_15

    goto :goto_2

    :cond_15
    move v8, v4

    goto :goto_3

    :sswitch_3
    const-string v8, "h"

    invoke-virtual {v6, v8}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_16

    goto :goto_2

    :cond_16
    move v8, v5

    :cond_17
    :goto_3
    packed-switch v8, :pswitch_data_0

    .line 275
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    aput-object v2, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Wrong DPI \u201c%s\u201d: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v5

    :pswitch_0
    const/16 v2, 0x1e0

    goto :goto_4

    :pswitch_1
    const/16 v2, 0x140

    goto :goto_4

    :pswitch_2
    const/16 v2, 0xa0

    goto :goto_4

    :pswitch_3
    const/16 v2, 0xf0

    .line 278
    :goto_4
    invoke-static {}, Lcz/acrobits/theme/Theme;->getDpi()I

    move-result v6

    if-ge v2, v6, :cond_19

    .line 280
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_18

    .line 281
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    .line 282
    invoke-static {}, Lcz/acrobits/theme/Theme;->getDpi()I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    aput-object v1, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Variant did not match DPI (%d): %s"

    .line 281
    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_18
    return v5

    .line 286
    :cond_19
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    iput-object v2, v0, Lcz/acrobits/theme/variant/Variants$Weight;->dpi:Ljava/lang/Integer;

    goto/16 :goto_0

    .line 291
    :cond_1a
    invoke-virtual {v1, v2}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_0

    .line 292
    sget-object v6, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v2, v3, v5

    aput-object p1, v3, v4

    const-string v2, "Duplicated extra \u201c%s\u201d: %s"

    invoke-virtual {v6, v2, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto/16 :goto_0

    .line 295
    :cond_1b
    iget-object p2, p0, Lcz/acrobits/theme/variant/Variants;->mWeight:Lcz/acrobits/theme/variant/Variants$Weight;

    if-nez p2, :cond_1c

    move p2, v4

    goto :goto_5

    :cond_1c
    invoke-virtual {v0, p2}, Lcz/acrobits/theme/variant/Variants$Weight;->compareTo(Lcz/acrobits/theme/variant/Variants$Weight;)I

    move-result p2

    :goto_5
    if-gez p2, :cond_1e

    .line 298
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_1d

    .line 299
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v4, [Ljava/lang/Object;

    aput-object p1, v0, v5

    const-string p1, "Worse: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_1d
    return v5

    :cond_1e
    const-string v2, ":"

    if-lez p2, :cond_21

    .line 304
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_20

    .line 305
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    iget-object v6, p0, Lcz/acrobits/theme/variant/Variants;->mWeight:Lcz/acrobits/theme/variant/Variants$Weight;

    if-nez v6, :cond_1f

    const-string v6, "First: [%s] %s"

    goto :goto_6

    :cond_1f
    const-string v6, "Better: [%s] %s"

    :goto_6
    new-array v3, v3, [Ljava/lang/Object;

    .line 306
    invoke-static {v2, v1}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object v2

    aput-object v2, v3, v5

    aput-object p1, v3, v4

    .line 305
    invoke-virtual {p2, v6, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 307
    :cond_20
    iput-object v0, p0, Lcz/acrobits/theme/variant/Variants;->mWeight:Lcz/acrobits/theme/variant/Variants$Weight;

    .line 308
    invoke-virtual {p0}, Lcz/acrobits/theme/variant/Variants;->clear()V

    .line 309
    invoke-virtual {p0, v1, p1}, Lcz/acrobits/theme/variant/Variants;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return v4

    .line 314
    :cond_21
    invoke-virtual {p0, v1, p1}, Lcz/acrobits/theme/variant/Variants;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    if-eqz p2, :cond_22

    .line 315
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v4, [Ljava/lang/Object;

    aput-object p1, v0, v5

    const-string p1, "Duplicated: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_7

    .line 316
    :cond_22
    sget-boolean p2, Lcz/acrobits/theme/Theme;->DEBUG:Z

    if-eqz p2, :cond_23

    .line 317
    sget-object p2, Lcz/acrobits/theme/variant/Variants;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v3, [Ljava/lang/Object;

    invoke-static {v2, v1}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object v1

    aput-object v1, v0, v5

    aput-object p1, v0, v4

    const-string p1, "Extra: [%s] %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_23
    :goto_7
    return v4

    :sswitch_data_0
    .sparse-switch
        0x68 -> :sswitch_3
        0x6d -> :sswitch_2
        0xef0 -> :sswitch_1
        0x1d168 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
