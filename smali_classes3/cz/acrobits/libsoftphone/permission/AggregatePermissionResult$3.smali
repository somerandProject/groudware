.class synthetic Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$3;
.super Ljava/lang/Object;
.source "AggregatePermissionResult.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 97
    invoke-static {}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->values()[Lcz/acrobits/libsoftphone/permission/Permission$Status;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$3;->$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->Granted:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$3;->$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedForNow:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult$3;->$SwitchMap$cz$acrobits$libsoftphone$permission$Permission$Status:[I

    sget-object v1, Lcz/acrobits/libsoftphone/permission/Permission$Status;->DeniedPermanently:Lcz/acrobits/libsoftphone/permission/Permission$Status;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/permission/Permission$Status;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    return-void
.end method
