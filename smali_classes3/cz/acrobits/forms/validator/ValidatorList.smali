.class public abstract Lcz/acrobits/forms/validator/ValidatorList;
.super Lcz/acrobits/forms/validator/Validator;
.source "ValidatorList.java"


# instance fields
.field protected mChildren:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/forms/validator/Validator;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method protected constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 34
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    const/4 p1, 0x0

    .line 22
    iput-object p1, p0, Lcz/acrobits/forms/validator/ValidatorList;->mChildren:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public bindListeners(Ljava/util/Set;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/forms/Item$BindingListener;",
            ">;)V"
        }
    .end annotation

    .line 73
    invoke-super {p0, p1}, Lcz/acrobits/forms/validator/Validator;->bindListeners(Ljava/util/Set;)V

    .line 74
    iget-object v0, p0, Lcz/acrobits/forms/validator/ValidatorList;->mChildren:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/forms/validator/Validator;

    .line 75
    invoke-virtual {v1, p1}, Lcz/acrobits/forms/validator/Validator;->bindListeners(Ljava/util/Set;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method protected inflateChildren(Lcz/acrobits/ali/Json$Array;)V
    .locals 2

    .line 63
    new-instance v0, Ljava/util/ArrayList;

    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    iput-object v0, p0, Lcz/acrobits/forms/validator/ValidatorList;->mChildren:Ljava/util/List;

    .line 64
    invoke-virtual {p1}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    .line 65
    iget-object v1, p0, Lcz/acrobits/forms/validator/ValidatorList;->mChildren:Ljava/util/List;

    invoke-static {p0, v0}, Lcz/acrobits/forms/validator/Validator;->inflate(Landroid/content/Context;Lcz/acrobits/ali/Json;)Lcz/acrobits/forms/validator/Validator;

    move-result-object v0

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-void
.end method

.method protected inflateChildren(Lcz/acrobits/ali/Json;)V
    .locals 4

    .line 46
    invoke-static {p1}, Lcz/acrobits/util/Types;->asArray(Lcz/acrobits/ali/Json;)Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    if-nez v0, :cond_1

    .line 48
    new-instance v0, Ljava/lang/IllegalArgumentException;

    sget-object v1, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    if-nez p1, :cond_0

    move p1, v3

    goto :goto_0

    .line 49
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->getType()I

    move-result p1

    :goto_0
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v2, v3

    const-string p1, "Invalid JSON type: %s"

    .line 48
    invoke-static {v1, p1, v2}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 51
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/forms/validator/ValidatorList;->inflateChildren(Lcz/acrobits/ali/Json$Array;)V

    return-void
.end method
