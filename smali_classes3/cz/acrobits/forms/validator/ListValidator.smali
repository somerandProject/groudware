.class public Lcz/acrobits/forms/validator/ListValidator;
.super Lcz/acrobits/forms/validator/Validator;
.source "ListValidator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/validator/ListValidator$Attributes;
    }
.end annotation


# instance fields
.field private mValues:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/forms/validator/EqualValidator;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 4

    .line 43
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "values"

    .line 47
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 50
    new-instance v0, Ljava/util/ArrayList;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/validator/ListValidator;->mValues:Ljava/util/ArrayList;

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 52
    iget-object v1, p0, Lcz/acrobits/forms/validator/ListValidator;->mValues:Ljava/util/ArrayList;

    new-instance v2, Lcz/acrobits/forms/validator/EqualValidator;

    iget-boolean v3, p0, Lcz/acrobits/forms/validator/ListValidator;->mCaseSensitive:Z

    invoke-direct {v2, v0, v3}, Lcz/acrobits/forms/validator/EqualValidator;-><init>(Lcz/acrobits/ali/Json;Z)V

    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 56
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/validator/ListValidator;->mValues:Ljava/util/ArrayList;

    if-eqz p1, :cond_1

    return-void

    .line 57
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "List of values required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
.method public doValidate(Ljava/lang/Object;)Z
    .locals 3

    .line 65
    iget-object v0, p0, Lcz/acrobits/forms/validator/ListValidator;->mValues:Ljava/util/ArrayList;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 68
    :cond_0
    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/validator/EqualValidator;

    .line 69
    invoke-virtual {v2, p1}, Lcz/acrobits/forms/validator/EqualValidator;->doValidate(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    const/4 p1, 0x1

    return p1

    :cond_2
    return v1
.end method
