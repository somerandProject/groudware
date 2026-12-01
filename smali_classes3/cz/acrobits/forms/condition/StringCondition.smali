.class public Lcz/acrobits/forms/condition/StringCondition;
.super Lcz/acrobits/forms/condition/Condition;
.source "StringCondition.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/condition/StringCondition$Attributes;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field protected mKey:Ljava/lang/String;

.field protected mMethod:Lcz/acrobits/forms/validator/Validator;

.field protected mValue:Lcz/acrobits/ali/Json;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 19
    const-class v0, Lcz/acrobits/forms/condition/StringCondition;

    invoke-static {v0}, Lcz/acrobits/forms/condition/Condition;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/forms/condition/StringCondition;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 56
    invoke-direct {p0, p1}, Lcz/acrobits/forms/condition/Condition;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 v0, 0x0

    if-nez p1, :cond_0

    move-object v1, v0

    goto :goto_0

    :cond_0
    const-string v1, "method"

    .line 58
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    :goto_0
    invoke-static {p0, v1}, Lcz/acrobits/forms/validator/Validator;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/validator/Validator;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/condition/StringCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_1

    move-object v1, v0

    goto :goto_1

    :cond_1
    const-string v1, "key"

    .line 59
    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    :goto_1
    invoke-static {v1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/forms/condition/StringCondition;->mKey:Ljava/lang/String;

    if-nez p1, :cond_2

    goto :goto_2

    :cond_2
    const-string v0, "value"

    .line 60
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    :goto_2
    iput-object v0, p0, Lcz/acrobits/forms/condition/StringCondition;->mValue:Lcz/acrobits/ali/Json;

    .line 62
    iget-object p1, p0, Lcz/acrobits/forms/condition/StringCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_3

    if-eqz v0, :cond_3

    .line 63
    new-instance p1, Lcz/acrobits/forms/validator/EqualValidator;

    iget-object v0, p0, Lcz/acrobits/forms/condition/StringCondition;->mValue:Lcz/acrobits/ali/Json;

    invoke-direct {p1, v0}, Lcz/acrobits/forms/validator/EqualValidator;-><init>(Lcz/acrobits/ali/Json;)V

    iput-object p1, p0, Lcz/acrobits/forms/condition/StringCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    .line 65
    :cond_3
    iget-object p1, p0, Lcz/acrobits/forms/condition/StringCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-nez p1, :cond_4

    .line 66
    sget-object p1, Lcz/acrobits/forms/condition/StringCondition;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Invalid specification"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_4
    return-void
.end method


# virtual methods
.method public bind(Lcz/acrobits/forms/Item;)V
    .locals 0

    return-void
.end method

.method protected evaluate()Z
    .locals 2

    .line 74
    iget-object v0, p0, Lcz/acrobits/forms/condition/StringCondition;->mMethod:Lcz/acrobits/forms/validator/Validator;

    if-eqz v0, :cond_0

    iget-object v1, p0, Lcz/acrobits/forms/condition/StringCondition;->mKey:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getStringByKey(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/validator/Validator;->validate(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
