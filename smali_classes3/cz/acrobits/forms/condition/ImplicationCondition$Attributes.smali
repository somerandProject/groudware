.class public Lcz/acrobits/forms/condition/ImplicationCondition$Attributes;
.super Lcz/acrobits/forms/condition/Condition$Attributes;
.source "ImplicationCondition.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/condition/ImplicationCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final IF:Ljava/lang/String; = "if"

.field public static final THEN:Ljava/lang/String; = "then"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Lcz/acrobits/forms/condition/Condition$Attributes;-><init>()V

    return-void
.end method
