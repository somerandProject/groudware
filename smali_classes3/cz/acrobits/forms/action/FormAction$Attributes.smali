.class public Lcz/acrobits/forms/action/FormAction$Attributes;
.super Lcz/acrobits/forms/action/Action$Attributes;
.source "FormAction.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/action/FormAction;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final NAME:Ljava/lang/String; = "name"

.field public static final TITLE:Ljava/lang/String; = "title"

.field public static final TYPE:Ljava/lang/String; = "type"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 52
    invoke-direct {p0}, Lcz/acrobits/forms/action/Action$Attributes;-><init>()V

    return-void
.end method
