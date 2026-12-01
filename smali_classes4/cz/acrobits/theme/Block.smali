.class public Lcz/acrobits/theme/Block;
.super Ljava/lang/Object;
.source "Block.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mMatchers:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/theme/matcher/Matcher;",
            ">;"
        }
    .end annotation
.end field

.field private final mRules:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/theme/rule/Rule;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 27
    const-class v0, Lcz/acrobits/theme/Block;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/Block;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method constructor <init>()V
    .locals 1

    .line 74
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/theme/Block;->mRules:Ljava/util/Map;

    const/4 v0, 0x0

    .line 34
    iput-object v0, p0, Lcz/acrobits/theme/Block;->mMatchers:Ljava/util/List;

    return-void
.end method

.method constructor <init>(Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/reflect/Inflater;Lcz/acrobits/reflect/Inflater;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/Json$Dict;",
            "Lcz/acrobits/reflect/Inflater<",
            "Lcz/acrobits/theme/rule/Rule;",
            ">;",
            "Lcz/acrobits/reflect/Inflater<",
            "Lcz/acrobits/theme/matcher/Matcher;",
            ">;)V"
        }
    .end annotation

    .line 88
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/theme/Block;->mRules:Ljava/util/Map;

    const/4 v0, 0x0

    .line 34
    iput-object v0, p0, Lcz/acrobits/theme/Block;->mMatchers:Ljava/util/List;

    .line 89
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Dict;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map$Entry;

    .line 91
    invoke-interface {v0}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 92
    invoke-interface {v0}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    const/4 v2, 0x0

    .line 94
    invoke-virtual {v1, v2}, Ljava/lang/String;->charAt(I)C

    move-result v3

    const/16 v4, 0x23

    if-ne v3, v4, :cond_0

    goto :goto_0

    .line 97
    :cond_0
    invoke-virtual {v1, v2}, Ljava/lang/String;->charAt(I)C

    move-result v3

    const/16 v4, 0x40

    const/4 v5, 0x1

    if-ne v3, v4, :cond_3

    .line 100
    iget-object v3, p0, Lcz/acrobits/theme/Block;->mMatchers:Ljava/util/List;

    if-nez v3, :cond_1

    .line 101
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    iput-object v3, p0, Lcz/acrobits/theme/Block;->mMatchers:Ljava/util/List;

    .line 103
    :cond_1
    invoke-virtual {v1, v5}, Ljava/lang/String;->substring(I)Ljava/lang/String;

    move-result-object v1

    .line 104
    invoke-static {v1, v0, p3}, Lcz/acrobits/theme/Block;->inflate(Ljava/lang/String;Lcz/acrobits/ali/Json;Lcz/acrobits/reflect/Inflater;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/matcher/Matcher;

    if-nez v0, :cond_2

    .line 106
    sget-object v0, Lcz/acrobits/theme/Block;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v5, [Ljava/lang/Object;

    aput-object v1, v3, v2

    const-string v1, "Failed to inflate matcher \u201c%s\u201d"

    invoke-virtual {v0, v1, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 108
    :cond_2
    iget-object v1, p0, Lcz/acrobits/theme/Block;->mMatchers:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 112
    :cond_3
    invoke-static {v1, v0, p2}, Lcz/acrobits/theme/Block;->inflate(Ljava/lang/String;Lcz/acrobits/ali/Json;Lcz/acrobits/reflect/Inflater;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/theme/rule/Rule;

    if-nez v0, :cond_4

    .line 114
    sget-object v0, Lcz/acrobits/theme/Block;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v5, [Ljava/lang/Object;

    aput-object v1, v3, v2

    const-string v1, "Failed to inflate rule \u201c%s\u201d"

    invoke-virtual {v0, v1, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    .line 116
    :cond_4
    iget-object v2, p0, Lcz/acrobits/theme/Block;->mRules:Ljava/util/Map;

    invoke-interface {v2, v1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    :cond_5
    return-void
.end method

.method private static inflate(Ljava/lang/String;Lcz/acrobits/ali/Json;Lcz/acrobits/reflect/Inflater;)Ljava/lang/Object;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Ljava/lang/String;",
            "Lcz/acrobits/ali/Json;",
            "Lcz/acrobits/reflect/Inflater<",
            "TT;>;)TT;"
        }
    .end annotation

    const-string v0, "/"

    .line 52
    invoke-virtual {p0, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object p0

    const/4 v0, 0x0

    .line 53
    aget-object v1, p0, v0

    .line 56
    array-length v2, p0

    const/4 v3, 0x1

    sub-int/2addr v2, v3

    :goto_0
    if-lez v2, :cond_0

    .line 58
    new-instance v4, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v4}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    .line 59
    aget-object v5, p0, v2

    invoke-virtual {v4, v5, p1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json;

    .line 60
    new-instance p1, Lcz/acrobits/ali/Json;

    invoke-direct {p1, v4}, Lcz/acrobits/ali/Json;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    add-int/lit8 v2, v2, -0x1

    goto :goto_0

    .line 62
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p0

    new-array v2, v3, [Ljava/lang/Object;

    aput-object p1, v2, v0

    invoke-virtual {p2, p0, v1, v2}, Lcz/acrobits/reflect/Inflater;->inflate(Landroid/content/Context;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 4

    .line 148
    instance-of v0, p1, Lcz/acrobits/theme/OnThemeListener;

    if-eqz v0, :cond_0

    move-object v0, p1

    check-cast v0, Lcz/acrobits/theme/OnThemeListener;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 150
    :goto_0
    iget-object v1, p0, Lcz/acrobits/theme/Block;->mRules:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/theme/rule/Rule;

    if-eqz v0, :cond_1

    .line 153
    invoke-interface {v0, v2}, Lcz/acrobits/theme/OnThemeListener;->onTheme(Lcz/acrobits/theme/rule/Rule;)Z

    move-result v3

    if-eqz v3, :cond_1

    goto :goto_1

    .line 155
    :cond_1
    invoke-interface {v2, p1}, Lcz/acrobits/theme/rule/Rule;->apply(Landroid/view/View;)V

    goto :goto_1

    :cond_2
    return-void
.end method

.method public match(Landroid/view/View;)Z
    .locals 3

    .line 130
    iget-object v0, p0, Lcz/acrobits/theme/Block;->mMatchers:Ljava/util/List;

    const/4 v1, 0x1

    if-nez v0, :cond_0

    return v1

    .line 133
    :cond_0
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/theme/matcher/Matcher;

    .line 134
    invoke-interface {v2, p1}, Lcz/acrobits/theme/matcher/Matcher;->match(Landroid/view/View;)Z

    move-result v2

    if-nez v2, :cond_1

    const/4 p1, 0x0

    return p1

    :cond_2
    return v1
.end method
