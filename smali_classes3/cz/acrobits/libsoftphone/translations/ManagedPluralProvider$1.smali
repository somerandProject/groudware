.class synthetic Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;
.super Ljava/lang/Object;
.source "ManagedPluralProvider.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 56
    invoke-static {}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->values()[Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Zero:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->One:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Two:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Few:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v0, Lcz/acrobits/libsoftphone/translations/ManagedPluralProvider$1;->$SwitchMap$cz$acrobits$libsoftphone$compat$PluralRulesCompat$Quantity:[I

    sget-object v1, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->Many:Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/compat/PluralRulesCompat$Quantity;->ordinal()I

    move-result v1

    const/4 v2, 0x5

    aput v2, v0, v1
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    return-void
.end method
