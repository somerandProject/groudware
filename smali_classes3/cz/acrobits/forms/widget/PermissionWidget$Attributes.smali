.class public Lcz/acrobits/forms/widget/PermissionWidget$Attributes;
.super Lcz/acrobits/forms/widget/KeyedWidget$Attributes;
.source "PermissionWidget.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/forms/widget/PermissionWidget;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Attributes"
.end annotation


# static fields
.field public static final PERMISSION:Ljava/lang/String; = "permission"

.field public static final REQUEST_INCREMENTAL:Ljava/lang/String; = "requestIncremental"

.field public static final SHOW_IF_GRANTED:Ljava/lang/String; = "showIfGranted"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 70
    invoke-direct {p0}, Lcz/acrobits/forms/widget/KeyedWidget$Attributes;-><init>()V

    return-void
.end method
