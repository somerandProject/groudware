.class public Lcz/acrobits/forms/widget/Widget$Attributes;
.super Lcz/acrobits/forms/Item$Attributes;
.source "Widget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/Widget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final ACTION:Ljava/lang/String; = "action"

.field public static final CONDITION:Ljava/lang/String; = "condition"

.field public static final DESCRIPTION:Ljava/lang/String; = "description"

.field public static final DESCRIPTION_ARGS:Ljava/lang/String; = "description_args"

.field public static final ICON:Ljava/lang/String; = "icon"

.field public static final ICON_TINT:Ljava/lang/String; = "icon_tint"

.field public static final TEXT_HTML:Ljava/lang/String; = "textHtml"

.field public static final TITLE:Ljava/lang/String; = "title"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 64
    invoke-direct {p0}, Lcz/acrobits/forms/Item$Attributes;-><init>()V

    return-void
.end method
