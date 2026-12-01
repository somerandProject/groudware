.class public Lcz/acrobits/forms/validator/RequiredValidator;
.super Lcz/acrobits/forms/validator/Validator;
.source "RequiredValidator.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 29
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method public doValidate(Ljava/lang/Object;)Z
    .locals 0

    .line 45
    invoke-static {p1}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    return p1
.end method

.method public getDefaultMessage()Ljava/lang/String;
    .locals 2

    .line 37
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->required:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
