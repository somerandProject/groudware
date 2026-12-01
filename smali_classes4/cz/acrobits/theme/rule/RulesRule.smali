.class public final Lcz/acrobits/theme/rule/RulesRule;
.super Ljava/lang/Object;
.source "RulesRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mStylesheet:Lcz/acrobits/theme/Stylesheet;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    const-class v0, Lcz/acrobits/theme/rule/RulesRule;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/rule/RulesRule;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 37
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    if-nez v0, :cond_1

    .line 40
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-nez p1, :cond_0

    .line 43
    sget-object p1, Lcz/acrobits/theme/rule/RulesRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid value, array or dictionary expected"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    const/4 p1, 0x0

    .line 44
    iput-object p1, p0, Lcz/acrobits/theme/rule/RulesRule;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    return-void

    .line 47
    :cond_0
    new-instance v0, Lcz/acrobits/ali/Json$Array;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Array;-><init>()V

    .line 48
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Json$Array;->add(Lcz/acrobits/ali/Json$Dict;)Z

    .line 51
    :cond_1
    new-instance p1, Lcz/acrobits/theme/Stylesheet;

    invoke-static {v0}, Ljava/util/Collections;->singletonList(Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/theme/Stylesheet;-><init>(Ljava/util/List;)V

    iput-object p1, p0, Lcz/acrobits/theme/rule/RulesRule;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 1

    .line 59
    iget-object v0, p0, Lcz/acrobits/theme/rule/RulesRule;->mStylesheet:Lcz/acrobits/theme/Stylesheet;

    if-eqz v0, :cond_0

    .line 60
    invoke-virtual {v0, p1}, Lcz/acrobits/theme/Stylesheet;->apply(Landroid/view/View;)V

    :cond_0
    return-void
.end method
