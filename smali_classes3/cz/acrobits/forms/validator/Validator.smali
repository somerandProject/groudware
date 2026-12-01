.class public abstract Lcz/acrobits/forms/validator/Validator;
.super Lcz/acrobits/forms/Method;
.source "Validator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/validator/Validator$Attributes;
    }
.end annotation


# static fields
.field private static final INFLATER:Lcz/acrobits/forms/Inflater;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/forms/Inflater<",
            "Lcz/acrobits/forms/validator/Validator;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field protected mCaseSensitive:Z

.field protected mMessage:Ljava/lang/String;

.field protected mNegate:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 28
    new-instance v0, Lcz/acrobits/forms/Inflater;

    const-class v1, Lcz/acrobits/forms/validator/Validator;

    invoke-direct {v0, v1}, Lcz/acrobits/forms/Inflater;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/validator/Validator;->INFLATER:Lcz/acrobits/forms/Inflater;

    return-void
.end method

.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 82
    invoke-direct {p0, p1}, Lcz/acrobits/forms/Method;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "caseSensitive"

    .line 86
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/validator/Validator;->mCaseSensitive:Z

    const-string v0, "message"

    .line 87
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/validator/Validator;->mMessage:Ljava/lang/String;

    const-string v0, "negate"

    .line 88
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/validator/Validator;->mNegate:Z

    .line 91
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/validator/Validator;->mMessage:Ljava/lang/String;

    if-nez p1, :cond_1

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/forms/validator/Validator;->getDefaultMessage()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/validator/Validator;->mMessage:Ljava/lang/String;

    :cond_1
    return-void
.end method

.method public static inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/validator/Validator;
    .locals 1

    .line 69
    sget-object v0, Lcz/acrobits/forms/validator/Validator;->INFLATER:Lcz/acrobits/forms/Inflater;

    invoke-static {p0, p1, v0}, Lcz/acrobits/forms/Item;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;Lcz/acrobits/forms/Inflater;)Lcz/acrobits/forms/Item;

    move-result-object p0

    check-cast p0, Lcz/acrobits/forms/validator/Validator;

    return-object p0
.end method


# virtual methods
.method public final collectListeners(Ljava/util/Set;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    return-void
.end method

.method protected abstract doValidate(Ljava/lang/Object;)Z
.end method

.method public getDefaultMessage()Ljava/lang/String;
    .locals 2

    .line 117
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$string;->invalid_value:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getMessage()Ljava/lang/String;
    .locals 1

    .line 138
    iget-object v0, p0, Lcz/acrobits/forms/validator/Validator;->mMessage:Ljava/lang/String;

    return-object v0
.end method

.method public final validate(Ljava/lang/Object;)Ljava/lang/String;
    .locals 0

    .line 105
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/validator/Validator;->doValidate(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/validator/Validator;->mMessage:Ljava/lang/String;

    :goto_0
    return-object p1
.end method
