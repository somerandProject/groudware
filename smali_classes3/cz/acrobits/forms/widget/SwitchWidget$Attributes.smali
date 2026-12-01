.class public Lcz/acrobits/forms/widget/SwitchWidget$Attributes;
.super Lcz/acrobits/forms/widget/KeyedWidget$Attributes;
.source "SwitchWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/SwitchWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final ALERT_OFF:Ljava/lang/String; = "alertWhenOff"

.field public static final ALERT_ON:Ljava/lang/String; = "alertWhenOn"

.field public static final VALUES:Ljava/lang/String; = "values"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 33
    invoke-direct {p0}, Lcz/acrobits/forms/widget/KeyedWidget$Attributes;-><init>()V

    return-void
.end method
