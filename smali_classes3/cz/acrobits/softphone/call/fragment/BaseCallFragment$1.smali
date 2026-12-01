.class synthetic Lcz/acrobits/softphone/call/fragment/BaseCallFragment$1;
.super Ljava/lang/Object;
.source "BaseCallFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/fragment/BaseCallFragment;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$data$CameraInfo$Position:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 366
    invoke-static {}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->values()[Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$CameraInfo$Position:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Unknown:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$CameraInfo$Position:[I

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Front:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/softphone/call/fragment/BaseCallFragment$1;->$SwitchMap$cz$acrobits$libsoftphone$data$CameraInfo$Position:[I

    sget-object v1, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->Back:Lcz/acrobits/libsoftphone/data/CameraInfo$Position;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/CameraInfo$Position;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    return-void
.end method
