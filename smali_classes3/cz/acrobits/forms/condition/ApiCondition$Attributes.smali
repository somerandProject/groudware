.class public Lcz/acrobits/forms/condition/ApiCondition$Attributes;
.super Lcz/acrobits/forms/condition/Condition$Attributes;
.source "ApiCondition.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/condition/ApiCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final MAX_API:Ljava/lang/String; = "max"

.field public static final MIN_API:Ljava/lang/String; = "min"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Lcz/acrobits/forms/condition/Condition$Attributes;-><init>()V

    return-void
.end method
