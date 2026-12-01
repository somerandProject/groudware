.class public Lcz/acrobits/forms/action/IntentAction$Attributes;
.super Lcz/acrobits/forms/action/Action$Attributes;
.source "IntentAction.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/action/IntentAction;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final ACTION:Ljava/lang/String; = "action"

.field public static final CLASS:Ljava/lang/String; = "class"

.field public static final EXTRAS:Ljava/lang/String; = "extras"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 45
    invoke-direct {p0}, Lcz/acrobits/forms/action/Action$Attributes;-><init>()V

    return-void
.end method
