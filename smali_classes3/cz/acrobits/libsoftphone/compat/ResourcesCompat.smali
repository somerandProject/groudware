.class public interface abstract Lcz/acrobits/libsoftphone/compat/ResourcesCompat;
.super Ljava/lang/Object;
.source "ResourcesCompat.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/compat/ResourcesCompat$Api24;,
        Lcz/acrobits/libsoftphone/compat/ResourcesCompat$Api1;
    }
.end annotation


# static fields
.field public static final sInstance:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/libsoftphone/compat/ResourcesCompat;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 110
    sget-object v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/compat/ResourcesCompat$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/compat/ResourcesCompat;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method


# virtual methods
.method public abstract changeLocale(Landroid/content/Context;Ljava/util/List;)Landroid/content/Context;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;)",
            "Landroid/content/Context;"
        }
    .end annotation
.end method

.method public abstract getConfiguration(Landroid/content/res/Resources;)Landroid/content/res/Configuration;
.end method

.method public abstract getCurrentLocales(Landroid/content/res/Resources;)Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/res/Resources;",
            ")",
            "Ljava/util/List<",
            "Ljava/util/Locale;",
            ">;"
        }
    .end annotation
.end method
