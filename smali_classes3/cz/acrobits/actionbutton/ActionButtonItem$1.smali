.class synthetic Lcz/acrobits/actionbutton/ActionButtonItem$1;
.super Ljava/lang/Object;
.source "ActionButtonItem.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/actionbutton/ActionButtonItem;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$actionbutton$Condition$Type:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 52
    invoke-static {}, Lcz/acrobits/actionbutton/Condition$Type;->values()[Lcz/acrobits/actionbutton/Condition$Type;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/actionbutton/ActionButtonItem$1;->$SwitchMap$cz$acrobits$actionbutton$Condition$Type:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/actionbutton/Condition$Type;->NetworkType:Lcz/acrobits/actionbutton/Condition$Type;

    invoke-virtual {v1}, Lcz/acrobits/actionbutton/Condition$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/actionbutton/ActionButtonItem$1;->$SwitchMap$cz$acrobits$actionbutton$Condition$Type:[I

    sget-object v1, Lcz/acrobits/actionbutton/Condition$Type;->CallState:Lcz/acrobits/actionbutton/Condition$Type;

    invoke-virtual {v1}, Lcz/acrobits/actionbutton/Condition$Type;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    return-void
.end method
