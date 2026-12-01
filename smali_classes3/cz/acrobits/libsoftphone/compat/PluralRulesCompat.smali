.class public interface abstract Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;
.super Ljava/lang/Object;
.source "PluralRulesCompat.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;,
        Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api1;,
        Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    }
.end annotation


# static fields
.field public static final sInstance:Lcz/acrobits/commons/ref/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/Lazy<",
            "Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 122
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/ref/Lazy;->of(Lj$/util/function/Supplier;)Lcz/acrobits/commons/ref/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;->sInstance:Lcz/acrobits/commons/ref/Lazy;

    return-void
.end method


# virtual methods
.method public abstract getQuantity(Ljava/util/Locale;I)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
.end method
