.class synthetic Lcz/acrobits/softphone/keypad/KeypadFragment$4;
.super Ljava/lang/Object;
.source "KeypadFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/keypad/KeypadFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$account$AccountType:[I

.field static final synthetic $SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I


# direct methods
.method static constructor <clinit>()V
    .locals 4

    .line 1141
    invoke-static {}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->values()[Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I

    const/4 v1, 0x1

    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->IMEI:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-virtual {v2}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I

    sget-object v2, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->LOGGING:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-virtual {v2}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ordinal()I

    move-result v2

    const/4 v3, 0x2

    aput v3, v0, v2
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I

    sget-object v2, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ACCOUNT:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-virtual {v2}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ordinal()I

    move-result v2

    const/4 v3, 0x3

    aput v3, v0, v2
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I

    sget-object v2, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->PREFKEY:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-virtual {v2}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ordinal()I

    move-result v2

    const/4 v3, 0x4

    aput v3, v0, v2
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$softphone$keypad$KeypadFragment$SpecialNumber:[I

    sget-object v2, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->FIREBASE:Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;

    invoke-virtual {v2}, Lcz/acrobits/softphone/keypad/KeypadFragment$SpecialNumber;->ordinal()I

    move-result v2

    const/4 v3, 0x5

    aput v3, v0, v2
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    .line 316
    :catch_4
    invoke-static {}, Lcz/acrobits/libsoftphone/account/AccountType;->values()[Lcz/acrobits/libsoftphone/account/AccountType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/keypad/KeypadFragment$4;->$SwitchMap$cz$acrobits$libsoftphone$account$AccountType:[I

    :try_start_5
    sget-object v2, Lcz/acrobits/libsoftphone/account/AccountType;->SIP:Lcz/acrobits/libsoftphone/account/AccountType;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/account/AccountType;->ordinal()I

    move-result v2

    aput v1, v0, v2
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    return-void
.end method
