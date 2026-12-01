.class public abstract Lcz/acrobits/forms/validator/AbstractStringValidator;
.super Lcz/acrobits/forms/validator/Validator;
.source "AbstractStringValidator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/validator/AbstractStringValidator$Attributes;
    }
.end annotation


# instance fields
.field protected mValue:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 1

    .line 41
    invoke-direct {p0, p1}, Lcz/acrobits/forms/validator/Validator;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "value"

    .line 44
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Types;->getString(Lcz/acrobits/ali/Json;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/forms/validator/AbstractStringValidator;->mValue:Ljava/lang/String;

    .line 46
    :cond_0
    iget-object p1, p0, Lcz/acrobits/forms/validator/AbstractStringValidator;->mValue:Ljava/lang/String;

    if-eqz p1, :cond_1

    return-void

    .line 47
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "Value required"

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
