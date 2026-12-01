.class synthetic Lcz/acrobits/softphone/app/TabFragmentFactory$1;
.super Ljava/lang/Object;
.source "TabFragmentFactory.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/TabFragmentFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$softphone$app$Tab:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 21
    invoke-static {}, Lcz/acrobits/softphone/app/Tab;->values()[Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/softphone/app/Tab;->QUICK_DIAL:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->HISTORY:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->CONTACTS:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->MESSAGES:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->CONFERENCING:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x5

    aput v2, v0, v1
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    :try_start_5
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->LINKUP_MESSAGING:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x6

    aput v2, v0, v1
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    :try_start_6
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->BROWSER:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/4 v2, 0x7

    aput v2, v0, v1
    :try_end_6
    .catch Ljava/lang/NoSuchFieldError; {:try_start_6 .. :try_end_6} :catch_6

    :catch_6
    :try_start_7
    sget-object v0, Lcz/acrobits/softphone/app/TabFragmentFactory$1;->$SwitchMap$cz$acrobits$softphone$app$Tab:[I

    sget-object v1, Lcz/acrobits/softphone/app/Tab;->KEYPAD:Lcz/acrobits/softphone/app/Tab;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/Tab;->ordinal()I

    move-result v1

    const/16 v2, 0x8

    aput v2, v0, v1
    :try_end_7
    .catch Ljava/lang/NoSuchFieldError; {:try_start_7 .. :try_end_7} :catch_7

    :catch_7
    return-void
.end method
