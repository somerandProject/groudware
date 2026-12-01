.class public Lcz/acrobits/theme/ThemedActivity$Api23;
.super Ljava/lang/Object;
.source "ThemedActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/theme/ThemedActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "Api23"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/theme/ThemedActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/theme/ThemedActivity;)V
    .locals 0

    .line 68
    iput-object p1, p0, Lcz/acrobits/theme/ThemedActivity$Api23;->this$0:Lcz/acrobits/theme/ThemedActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public applyLocale(Landroid/content/Context;)Landroid/content/Context;
    .locals 2

    .line 75
    invoke-static {p1}, Lcz/acrobits/util/LocaleUtil;->apply(Landroid/content/Context;)Landroid/content/Context;

    move-result-object p1

    .line 76
    iget-object v0, p0, Lcz/acrobits/theme/ThemedActivity$Api23;->this$0:Lcz/acrobits/theme/ThemedActivity;

    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/theme/ThemedActivity;->applyOverrideConfiguration(Landroid/content/res/Configuration;)V

    return-object p1
.end method
