.class public Lcz/acrobits/forms/widget/InputWidget$Attributes;
.super Lcz/acrobits/forms/widget/KeyedWidget$Attributes;
.source "InputWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/InputWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final ENABLED:Ljava/lang/String; = "enabled"

.field public static final MAX_LENGTH:Ljava/lang/String; = "maxLength"

.field public static final ON_CONDITION_CHANGE:Ljava/lang/String; = "onConditionChange"

.field public static final PREVENT_COPY:Ljava/lang/String; = "preventCopy"

.field public static final RESETTABLE:Ljava/lang/String; = "resettable"

.field public static final TOGGLE_PASSWORD:Ljava/lang/String; = "togglePassword"

.field public static final TYPE:Ljava/lang/String; = "type"

.field public static final VALIDATOR:Ljava/lang/String; = "validator"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 54
    invoke-direct {p0}, Lcz/acrobits/forms/widget/KeyedWidget$Attributes;-><init>()V

    return-void
.end method
