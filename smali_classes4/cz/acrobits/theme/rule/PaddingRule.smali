.class public final Lcz/acrobits/theme/rule/PaddingRule;
.super Ljava/lang/Object;
.source "PaddingRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mBottom:Lcz/acrobits/theme/loader/DimensionLoader;

.field private final mEnd:Lcz/acrobits/theme/loader/DimensionLoader;

.field private final mStart:Lcz/acrobits/theme/loader/DimensionLoader;

.field private final mTop:Lcz/acrobits/theme/loader/DimensionLoader;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 24
    const-class v0, Lcz/acrobits/theme/rule/PaddingRule;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/rule/PaddingRule;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 7

    .line 83
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 85
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 88
    invoke-static {v0}, Lcz/acrobits/theme/Dimensions;->parse(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    .line 89
    invoke-static {v0, p1}, Lcz/acrobits/theme/rule/PaddingRule;->createLoader(Ljava/lang/Integer;Lcz/acrobits/ali/Json;)Lcz/acrobits/theme/loader/DimensionLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/theme/rule/PaddingRule;->mBottom:Lcz/acrobits/theme/loader/DimensionLoader;

    iput-object p1, p0, Lcz/acrobits/theme/rule/PaddingRule;->mTop:Lcz/acrobits/theme/loader/DimensionLoader;

    iput-object p1, p0, Lcz/acrobits/theme/rule/PaddingRule;->mEnd:Lcz/acrobits/theme/loader/DimensionLoader;

    iput-object p1, p0, Lcz/acrobits/theme/rule/PaddingRule;->mStart:Lcz/acrobits/theme/loader/DimensionLoader;

    return-void

    .line 94
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const/4 v0, 0x0

    if-nez p1, :cond_1

    .line 97
    sget-object p1, Lcz/acrobits/theme/rule/PaddingRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Invalid padding rule"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 98
    iput-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mBottom:Lcz/acrobits/theme/loader/DimensionLoader;

    iput-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mTop:Lcz/acrobits/theme/loader/DimensionLoader;

    iput-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mEnd:Lcz/acrobits/theme/loader/DimensionLoader;

    iput-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mStart:Lcz/acrobits/theme/loader/DimensionLoader;

    return-void

    :cond_1
    const-string v1, "horizontal"

    .line 103
    invoke-direct {p0, p1, v1}, Lcz/acrobits/theme/rule/PaddingRule;->getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_2

    move-object v2, v1

    goto :goto_0

    :cond_2
    move-object v2, v0

    :goto_0
    move-object v3, v2

    const-string v4, "start"

    .line 106
    invoke-direct {p0, p1, v4}, Lcz/acrobits/theme/rule/PaddingRule;->getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v4

    if-eqz v4, :cond_3

    move-object v2, v4

    :cond_3
    const-string v5, "end"

    .line 109
    invoke-direct {p0, p1, v5}, Lcz/acrobits/theme/rule/PaddingRule;->getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v5

    if-eqz v5, :cond_4

    move-object v3, v5

    :cond_4
    if-eqz v4, :cond_5

    if-eqz v5, :cond_5

    if-eqz v1, :cond_5

    .line 113
    sget-object v1, Lcz/acrobits/theme/rule/PaddingRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "All \u201cstart\u201d, \u201cend\u201d and \u201chorizontal\u201d specified"

    invoke-virtual {v1, v4}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_5
    const-string v1, "vertical"

    .line 115
    invoke-direct {p0, p1, v1}, Lcz/acrobits/theme/rule/PaddingRule;->getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_6

    move-object v0, v1

    :cond_6
    move-object v4, v0

    const-string v5, "top"

    .line 118
    invoke-direct {p0, p1, v5}, Lcz/acrobits/theme/rule/PaddingRule;->getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v5

    if-eqz v5, :cond_7

    move-object v0, v5

    :cond_7
    const-string v6, "bottom"

    .line 121
    invoke-direct {p0, p1, v6}, Lcz/acrobits/theme/rule/PaddingRule;->getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v6

    if-eqz v6, :cond_8

    move-object v4, v6

    :cond_8
    if-eqz v5, :cond_9

    if-eqz v6, :cond_9

    if-eqz v1, :cond_9

    .line 125
    sget-object v1, Lcz/acrobits/theme/rule/PaddingRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v5, "All \u201ctop\u201d, \u201cbottom\u201d and \u201cvertical\u201d specified"

    invoke-virtual {v1, v5}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 127
    :cond_9
    invoke-static {v2}, Lcz/acrobits/theme/rule/PaddingRule;->createLoader(Ljava/lang/Object;)Lcz/acrobits/theme/loader/DimensionLoader;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/theme/rule/PaddingRule;->mStart:Lcz/acrobits/theme/loader/DimensionLoader;

    .line 128
    invoke-static {v3}, Lcz/acrobits/theme/rule/PaddingRule;->createLoader(Ljava/lang/Object;)Lcz/acrobits/theme/loader/DimensionLoader;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/theme/rule/PaddingRule;->mEnd:Lcz/acrobits/theme/loader/DimensionLoader;

    .line 129
    invoke-static {v0}, Lcz/acrobits/theme/rule/PaddingRule;->createLoader(Ljava/lang/Object;)Lcz/acrobits/theme/loader/DimensionLoader;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mTop:Lcz/acrobits/theme/loader/DimensionLoader;

    .line 130
    invoke-static {v4}, Lcz/acrobits/theme/rule/PaddingRule;->createLoader(Ljava/lang/Object;)Lcz/acrobits/theme/loader/DimensionLoader;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mBottom:Lcz/acrobits/theme/loader/DimensionLoader;

    const-string v0, "left"

    .line 132
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_a

    .line 133
    sget-object v0, Lcz/acrobits/theme/rule/PaddingRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Padding \u201cleft\u201d ignored; use \u201cstart\u201d for proper RTL support"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_a
    const-string v0, "right"

    .line 134
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_b

    .line 135
    sget-object p1, Lcz/acrobits/theme/rule/PaddingRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Padding \u201cright\u201d ignored; use \u201cend\u201d for proper RTL support"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_b
    return-void
.end method

.method private static createLoader(Ljava/lang/Integer;Lcz/acrobits/ali/Json;)Lcz/acrobits/theme/loader/DimensionLoader;
    .locals 0

    if-nez p0, :cond_0

    .line 70
    new-instance p0, Lcz/acrobits/theme/loader/DimensionLoader;

    invoke-direct {p0, p1}, Lcz/acrobits/theme/loader/DimensionLoader;-><init>(Lcz/acrobits/ali/Json;)V

    return-object p0

    .line 72
    :cond_0
    new-instance p1, Lcz/acrobits/theme/loader/DimensionLoader;

    invoke-direct {p1, p0}, Lcz/acrobits/theme/loader/DimensionLoader;-><init>(Ljava/lang/Integer;)V

    return-object p1
.end method

.method private static createLoader(Ljava/lang/Object;)Lcz/acrobits/theme/loader/DimensionLoader;
    .locals 1

    .line 49
    instance-of v0, p0, Lcz/acrobits/ali/Json;

    if-eqz v0, :cond_0

    .line 50
    new-instance v0, Lcz/acrobits/theme/loader/DimensionLoader;

    check-cast p0, Lcz/acrobits/ali/Json;

    invoke-direct {v0, p0}, Lcz/acrobits/theme/loader/DimensionLoader;-><init>(Lcz/acrobits/ali/Json;)V

    return-object v0

    .line 51
    :cond_0
    instance-of v0, p0, Ljava/lang/Integer;

    if-eqz v0, :cond_1

    .line 52
    new-instance v0, Lcz/acrobits/theme/loader/DimensionLoader;

    check-cast p0, Ljava/lang/Integer;

    invoke-direct {v0, p0}, Lcz/acrobits/theme/loader/DimensionLoader;-><init>(Ljava/lang/Integer;)V

    return-object v0

    :cond_1
    const/4 p0, 0x0

    return-object p0
.end method

.method private getValue(Lcz/acrobits/ali/Json$Dict;Ljava/lang/String;)Ljava/lang/Object;
    .locals 0

    .line 149
    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 153
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/theme/Dimensions;->parse(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p2

    if-nez p2, :cond_1

    goto :goto_0

    :cond_1
    move-object p1, p2

    :goto_0
    return-object p1
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 5

    .line 210
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0, p1}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl(Landroid/view/View;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/PaddingRule;->getEnd()Ljava/lang/Integer;

    move-result-object v1

    goto :goto_0

    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/PaddingRule;->getStart()Ljava/lang/Integer;

    move-result-object v1

    :goto_0
    invoke-virtual {p1}, Landroid/view/View;->getPaddingLeft()I

    move-result v2

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v1, v2}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    .line 213
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/PaddingRule;->getTop()Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {p1}, Landroid/view/View;->getPaddingTop()I

    move-result v3

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-static {v2, v3}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Integer;

    invoke-virtual {v2}, Ljava/lang/Integer;->intValue()I

    move-result v2

    if-eqz v0, :cond_1

    .line 214
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/PaddingRule;->getStart()Ljava/lang/Integer;

    move-result-object v0

    goto :goto_1

    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/PaddingRule;->getEnd()Ljava/lang/Integer;

    move-result-object v0

    :goto_1
    invoke-virtual {p1}, Landroid/view/View;->getPaddingRight()I

    move-result v3

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-static {v0, v3}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    .line 215
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/PaddingRule;->getBottom()Ljava/lang/Integer;

    move-result-object v3

    invoke-virtual {p1}, Landroid/view/View;->getPaddingBottom()I

    move-result v4

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    invoke-static {v3, v4}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Integer;

    invoke-virtual {v3}, Ljava/lang/Integer;->intValue()I

    move-result v3

    .line 211
    invoke-virtual {p1, v1, v2, v0, v3}, Landroid/view/View;->setPadding(IIII)V

    return-void
.end method

.method public getBottom()Ljava/lang/Integer;
    .locals 1

    .line 202
    iget-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mBottom:Lcz/acrobits/theme/loader/DimensionLoader;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/theme/loader/DimensionLoader;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    :goto_0
    return-object v0
.end method

.method public getEnd()Ljava/lang/Integer;
    .locals 1

    .line 178
    iget-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mEnd:Lcz/acrobits/theme/loader/DimensionLoader;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/theme/loader/DimensionLoader;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    :goto_0
    return-object v0
.end method

.method public getStart()Ljava/lang/Integer;
    .locals 1

    .line 166
    iget-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mStart:Lcz/acrobits/theme/loader/DimensionLoader;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/theme/loader/DimensionLoader;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    :goto_0
    return-object v0
.end method

.method public getTop()Ljava/lang/Integer;
    .locals 1

    .line 190
    iget-object v0, p0, Lcz/acrobits/theme/rule/PaddingRule;->mTop:Lcz/acrobits/theme/loader/DimensionLoader;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/theme/loader/DimensionLoader;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    :goto_0
    return-object v0
.end method
