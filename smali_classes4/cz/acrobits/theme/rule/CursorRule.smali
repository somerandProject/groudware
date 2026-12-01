.class public final Lcz/acrobits/theme/rule/CursorRule;
.super Ljava/lang/Object;
.source "CursorRule.java"

# interfaces
.implements Lcz/acrobits/theme/rule/Rule;


# instance fields
.field private final mColor:Lcz/acrobits/theme/loader/ColorLoader;

.field private final mStyle:Lcz/acrobits/theme/loader/StringLoader;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json;)V
    .locals 4

    .line 41
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 42
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->isString()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 44
    iput-object v1, p0, Lcz/acrobits/theme/rule/CursorRule;->mStyle:Lcz/acrobits/theme/loader/StringLoader;

    .line 45
    new-instance v0, Lcz/acrobits/theme/loader/ColorLoader;

    invoke-direct {v0, p1}, Lcz/acrobits/theme/loader/ColorLoader;-><init>(Lcz/acrobits/ali/Json;)V

    iput-object v0, p0, Lcz/acrobits/theme/rule/CursorRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    return-void

    .line 50
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    if-nez v0, :cond_1

    .line 53
    iput-object v1, p0, Lcz/acrobits/theme/rule/CursorRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    .line 54
    iput-object v1, p0, Lcz/acrobits/theme/rule/CursorRule;->mStyle:Lcz/acrobits/theme/loader/StringLoader;

    return-void

    :cond_1
    const-string v2, "color"

    .line 58
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    const-string v3, "style"

    .line 59
    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    if-nez v2, :cond_2

    if-nez v0, :cond_2

    .line 64
    iput-object v1, p0, Lcz/acrobits/theme/rule/CursorRule;->mStyle:Lcz/acrobits/theme/loader/StringLoader;

    .line 65
    new-instance v0, Lcz/acrobits/theme/loader/ColorLoader;

    invoke-direct {v0, p1}, Lcz/acrobits/theme/loader/ColorLoader;-><init>(Lcz/acrobits/ali/Json;)V

    iput-object v0, p0, Lcz/acrobits/theme/rule/CursorRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    goto :goto_2

    :cond_2
    if-nez v2, :cond_3

    move-object p1, v1

    goto :goto_0

    .line 69
    :cond_3
    new-instance p1, Lcz/acrobits/theme/loader/ColorLoader;

    invoke-direct {p1, v2}, Lcz/acrobits/theme/loader/ColorLoader;-><init>(Lcz/acrobits/ali/Json;)V

    :goto_0
    iput-object p1, p0, Lcz/acrobits/theme/rule/CursorRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

    if-nez v0, :cond_4

    goto :goto_1

    .line 70
    :cond_4
    new-instance v1, Lcz/acrobits/theme/loader/StringLoader;

    invoke-direct {v1, v0}, Lcz/acrobits/theme/loader/StringLoader;-><init>(Lcz/acrobits/ali/Json;)V

    :goto_1
    iput-object v1, p0, Lcz/acrobits/theme/rule/CursorRule;->mStyle:Lcz/acrobits/theme/loader/StringLoader;

    :goto_2
    return-void
.end method


# virtual methods
.method public apply(Landroid/view/View;)V
    .locals 5

    .line 94
    instance-of v0, p1, Landroid/widget/EditText;

    if-eqz v0, :cond_2

    .line 96
    invoke-virtual {p0}, Lcz/acrobits/theme/rule/CursorRule;->getColor()Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 104
    :cond_0
    iget-object v1, p0, Lcz/acrobits/theme/rule/CursorRule;->mStyle:Lcz/acrobits/theme/loader/StringLoader;

    if-eqz v1, :cond_1

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/theme/rule/CursorRule;->mStyle:Lcz/acrobits/theme/loader/StringLoader;

    invoke-virtual {v2}, Lcz/acrobits/theme/loader/StringLoader;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationId()Ljava/lang/String;

    move-result-object v3

    const-string v4, "style"

    invoke-virtual {v1, v2, v4, v3}, Landroid/content/res/Resources;->getIdentifier(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)I

    move-result v1

    goto :goto_0

    :cond_1
    const/4 v1, -0x1

    .line 105
    :goto_0
    check-cast p1, Landroid/widget/EditText;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-static {p1, v0, v1}, Lcz/acrobits/util/Util;->setEditTextCursorColor(Landroid/widget/EditText;II)V

    :cond_2
    return-void
.end method

.method public getColor()Ljava/lang/Integer;
    .locals 1

    .line 86
    iget-object v0, p0, Lcz/acrobits/theme/rule/CursorRule;->mColor:Lcz/acrobits/theme/loader/ColorLoader;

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
