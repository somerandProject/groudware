.class public Lcz/acrobits/forms/condition/StringCondition$Attributes;
.super Lcz/acrobits/forms/condition/Condition$Attributes;
.source "StringCondition.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/condition/StringCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final KEY:Ljava/lang/String; = "key"

.field public static final METHOD:Ljava/lang/String; = "method"

.field public static final VALUE:Ljava/lang/String; = "value"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/forms/condition/Condition$Attributes;-><init>()V

    return-void
.end method
