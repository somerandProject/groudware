.class public Lcz/acrobits/forms/validator/RangeValidator$Attributes;
.super Lcz/acrobits/forms/validator/Validator$Attributes;
.source "RangeValidator.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/validator/RangeValidator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final MAX:Ljava/lang/String; = "max"

.field public static final MIN:Ljava/lang/String; = "min"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 25
    invoke-direct {p0}, Lcz/acrobits/forms/validator/Validator$Attributes;-><init>()V

    return-void
.end method
