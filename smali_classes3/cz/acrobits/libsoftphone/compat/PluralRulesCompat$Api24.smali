.class public Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;
.super Ljava/lang/Object;
.source "PluralRulesCompat.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/compat/PluralRulesCompat;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Api24"
.end annotation


# static fields
.field private static final sSync:Ljava/lang/Object;


# instance fields
.field private final mPluralRule:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/util/Locale;",
            "Landroid/icu/text/PluralRules;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 96
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;->sSync:Ljava/lang/Object;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 93
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 97
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24$$ExternalSyntheticLambda0;

    invoke-static {v0}, Lcz/acrobits/commons/collections/LazyMap;->empty(Lj$/util/function/Function;)Ljava/util/Map;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;->mPluralRule:Ljava/util/Map;

    return-void
.end method

.method private getPluralRule(Ljava/util/Locale;)Landroid/icu/text/PluralRules;
    .locals 2

    .line 103
    sget-object v0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;->sSync:Ljava/lang/Object;

    monitor-enter v0

    .line 105
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;->mPluralRule:Ljava/util/Map;

    invoke-interface {v1, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/icu/text/PluralRules;

    monitor-exit v0

    return-object p1

    :catchall_0
    move-exception p1

    .line 106
    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method


# virtual methods
.method public getQuantity(Ljava/util/Locale;I)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;
    .locals 2

    .line 114
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Api24;->getPluralRule(Ljava/util/Locale;)Landroid/icu/text/PluralRules;

    move-result-object p1

    int-to-double v0, p2

    .line 115
    invoke-virtual {p1, v0, v1}, Landroid/icu/text/PluralRules;->select(D)Ljava/lang/String;

    move-result-object p1

    .line 116
    invoke-static {p1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->fromString(Ljava/lang/String;)Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    move-result-object p1

    return-object p1
.end method
