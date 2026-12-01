.class public Lcz/acrobits/theme/ThemedActivity$Api26;
.super Lcz/acrobits/theme/ThemedActivity$Api23;
.source "ThemedActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/theme/ThemedActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Api26"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/theme/ThemedActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/theme/ThemedActivity;)V
    .locals 0

    .line 83
    iput-object p1, p0, Lcz/acrobits/theme/ThemedActivity$Api26;->this$0:Lcz/acrobits/theme/ThemedActivity;

    invoke-direct {p0, p1}, Lcz/acrobits/theme/ThemedActivity$Api23;-><init>(Lcz/acrobits/theme/ThemedActivity;)V

    return-void
.end method


# virtual methods
.method public applyLocale(Landroid/content/Context;)Landroid/content/Context;
    .locals 0

    .line 90
    invoke-static {p1}, Lcz/acrobits/util/LocaleUtil;->apply(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    return-object p1
.end method
