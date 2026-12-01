.class public final Lcz/acrobits/theme/rule/HintRule;
.super Ljava/lang/Object;
.source "HintRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mColor:Lcz/acrobits/theme/loader/ColorLoader;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 25
    const-class v0, Lcz/acrobits/theme/rule/HintRule;

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/theme/rule/HintRule;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 2

    .line 40
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 41
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    .line 44
    sget-object p1, Lcz/acrobits/theme/rule/HintRule;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Invalid title rule"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 45
    iput-object v0, p0, Lcz/acrobits/theme/rule/HintRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    return-void

    :cond_0
    const-string v1, "color"

    .line 49
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    if-nez p1, :cond_1

    goto :goto_0

    .line 50
    :cond_1
    new-instance v0, Lcz/acrobits/theme/loader/ColorLoader;

    invoke-direct {v0, p1}, Lcz/acrobits/theme/loader/ColorLoader;-><init>(Lcz/acrobits/ali/Json;)V

    :goto_0
    iput-object v0, p0, Lcz/acrobits/theme/rule/HintRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 1

    .line 73
    instance-of v0, p1, Landroid/widget/TextView;

    if-nez v0, :cond_0

    return-void

    .line 76
    :cond_0
    check-cast p1, Landroid/widget/TextView;

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/HintRule;->getColor()Ljava/lang/Integer;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 80
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setHintTextColor(I)V

    :cond_1
    return-void
.end method

.method public getColor()Ljava/lang/Integer;
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/theme/rule/HintRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/theme/loader/ColorLoader;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    :goto_0
    return-object v0
.end method
