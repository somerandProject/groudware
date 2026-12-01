.class public Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition$Attributes;
.super Lcz/acrobits/forms/condition/Condition$Attributes;
.source "AccountLevelPrefKeyCondition.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/condition/AccountLevelPrefKeyCondition;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final ACCOUNT_FILTER:Ljava/lang/String; = "accountFilter"

.field public static final KEY:Ljava/lang/String; = "key"

.field public static final METHOD:Ljava/lang/String; = "method"

.field public static final VALUE:Ljava/lang/String; = "value"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Lcz/acrobits/forms/condition/Condition$Attributes;-><init>()V

    return-void
.end method
