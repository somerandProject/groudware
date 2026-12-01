.class synthetic Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$1;
.super Ljava/lang/Object;
.source "ProgressDrawable.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$softphone$graphics$drawable$ProgressDrawable$DrawStates:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 98
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->values()[Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$1;->$SwitchMap$cz$acrobits$softphone$graphics$drawable$ProgressDrawable$DrawStates:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    invoke-virtual {v1}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$1;->$SwitchMap$cz$acrobits$softphone$graphics$drawable$ProgressDrawable$DrawStates:[I

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_SECOND_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    invoke-virtual {v1}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    return-void
.end method
