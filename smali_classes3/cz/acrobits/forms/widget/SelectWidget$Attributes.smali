.class public Lcz/acrobits/forms/widget/SelectWidget$Attributes;
.super Lcz/acrobits/forms/widget/BaseSelect$Attributes;
.source "SelectWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/SelectWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final OPTIONS:Ljava/lang/String; = "options"

.field public static final SHOW_CUSTOM_OPTION:Ljava/lang/String; = "customOption"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 35
    invoke-direct {p0}, Lcz/acrobits/forms/widget/BaseSelect$Attributes;-><init>()V

    return-void
.end method
