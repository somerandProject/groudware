.class public Lcz/acrobits/forms/validator/AndValidator;
.super Lcz/acrobits/forms/validator/ValidatorList;
.source "AndValidator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/validator/AndValidator$Attributes;
    }
.end annotation


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 36
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/ValidatorList;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "validators"

    .line 39
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/validator/AndValidator;->inflateChildren(Lcz/acrobits/ali/Json;)V

    :cond_0
    return-void
.end method


# virtual methods
.method public doValidate(Ljava/lang/Object;)Z
    .locals 3

    .line 46
    iget-object v0, p0, Lcz/acrobits/forms/validator/AndValidator;->mChildren:Ljava/util/List;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 48
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/validator/AndValidator;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/forms/validator/Validator;

    .line 49
    invoke-virtual {v2, p1}, Lcz/acrobits/forms/validator/Validator;->validate(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    if-eqz v2, :cond_1

    return v1

    :cond_2
    const/4 p1, 0x1

    return p1
.end method
