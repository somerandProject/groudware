.class public Lcz/acrobits/forms/validator/Validator$Attributes;
.super Lcz/acrobits/forms/Item$Attributes;
.source "Validator.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/validator/Validator;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final CASE_SENSITIVE:Ljava/lang/String; = "caseSensitive"

.field public static final MESSAGE:Ljava/lang/String; = "message"

.field public static final NEGATE:Ljava/lang/String; = "negate"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 35
    invoke-direct {p0}, Lcz/acrobits/forms/Item$Attributes;-><init>()V

    return-void
.end method
