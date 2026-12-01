.class public Lcz/acrobits/theme/Stylesheet;
.super Ljava/lang/Object;
.source "Stylesheet.java"

# interfaces
.implements Lcz/acrobits/theme/Theme$OnDone;


# static fields
.field private static final INFLATION_PARAMS:[Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "[",
            "Ljava/lang/Class<",
            "*>;"
        }
    .end annotation
.end field

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mApplied:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Landroid/view/View;",
            ">;"
        }
    .end annotation
.end field

.field private final mRules:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/theme/Block;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 28
    const-class v0, Lcz/acrobits/theme/Stylesheet;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/Stylesheet;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Class;

    const/4 v1, 0x0

    .line 31
    const-class v2, Lcz/acrobits/ali/Json;

    aput-object v2, v0, v1

    sput-object v0, Lcz/acrobits/theme/Stylesheet;->INFLATION_PARAMS:[Ljava/lang/Class;

    return-void
.end method

.method public constructor <init>(Ljava/util/List;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/ali/Json$Array;",
            ">;)V"
        }
    .end annotation

    .line 56
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mRules:Ljava/util/List;

    .line 45
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mApplied:Ljava/util/Set;

    .line 60
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const/4 v0, 0x0

    move-object v1, v0

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/ali/Json$Array;

    .line 61
    invoke-virtual {v2}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object v2

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/ali/Json;

    .line 63
    invoke-virtual {v3}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v3

    if-nez v3, :cond_1

    .line 65
    sget-object v3, Lcz/acrobits/theme/Stylesheet;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Dictionary expected for a block of rules"

    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_0

    :cond_1
    if-nez v0, :cond_2

    .line 69
    new-instance v0, Lcz/acrobits/reflect/JsonInflater;

    const-class v4, Lcz/acrobits/theme/rule/Rule;

    sget-object v5, Lcz/acrobits/theme/Stylesheet;->INFLATION_PARAMS:[Ljava/lang/Class;

    invoke-direct {v0, v4, v5}, Lcz/acrobits/reflect/JsonInflater;-><init>(Ljava/lang/Class;[Ljava/lang/Class;)V

    :cond_2
    if-nez v1, :cond_3

    .line 71
    new-instance v1, Lcz/acrobits/reflect/JsonInflater;

    const-class v4, Lcz/acrobits/theme/matcher/Matcher;

    sget-object v5, Lcz/acrobits/theme/Stylesheet;->INFLATION_PARAMS:[Ljava/lang/Class;

    invoke-direct {v1, v4, v5}, Lcz/acrobits/reflect/JsonInflater;-><init>(Ljava/lang/Class;[Ljava/lang/Class;)V

    .line 72
    :cond_3
    iget-object v4, p0, Lcz/acrobits/theme/Stylesheet;->mRules:Ljava/util/List;

    new-instance v5, Lcz/acrobits/theme/Block;

    invoke-direct {v5, v3, v0, v1}, Lcz/acrobits/theme/Block;-><init>(Lcz/acrobits/ali/Json$Dict;Lcz/acrobits/reflect/Inflater;Lcz/acrobits/reflect/Inflater;)V

    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_4
    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 4

    .line 86
    iget-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mApplied:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 89
    :cond_0
    sget-object v0, Lcz/acrobits/theme/Theme;->onDone:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 91
    iget-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mRules:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/theme/Block;

    .line 92
    invoke-virtual {v1, p1}, Lcz/acrobits/theme/Block;->match(Landroid/view/View;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 93
    invoke-virtual {v1, p1}, Lcz/acrobits/theme/Block;->apply(Landroid/view/View;)V

    goto :goto_0

    .line 95
    :cond_2
    iget-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mApplied:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 97
    instance-of v0, p1, Landroid/view/ViewGroup;

    if-eqz v0, :cond_3

    .line 99
    move-object v0, p1

    check-cast v0, Landroid/view/ViewGroup;

    const/4 v1, 0x0

    .line 100
    invoke-virtual {v0}, Landroid/view/ViewGroup;->getChildCount()I

    move-result v2

    :goto_1
    if-ge v1, v2, :cond_3

    .line 101
    invoke-virtual {v0, v1}, Landroid/view/ViewGroup;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    invoke-virtual {p0, v3}, Lcz/acrobits/theme/Stylesheet;->apply(Landroid/view/View;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    .line 104
    :cond_3
    instance-of v0, p1, Lcz/acrobits/theme/OnThemedListener;

    if-eqz v0, :cond_4

    .line 105
    check-cast p1, Lcz/acrobits/theme/OnThemedListener;

    invoke-interface {p1}, Lcz/acrobits/theme/OnThemedListener;->onThemed()V

    :cond_4
    return-void
.end method

.method public getRules()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/theme/Block;",
            ">;"
        }
    .end annotation

    .line 120
    iget-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mRules:Ljava/util/List;

    return-object v0
.end method

.method public onThemeDone()V
    .locals 1

    .line 113
    iget-object v0, p0, Lcz/acrobits/theme/Stylesheet;->mApplied:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    return-void
.end method
