.class synthetic Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;
.super Ljava/lang/Object;
.source "MediaStoreManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1008
    name = null
.end annotation


# static fields
.field static final synthetic $SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 69
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/MediaType;->values()[Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1
    :try_end_0
    .catch Ljava/lang/NoSuchFieldError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    :try_start_1
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1
    :try_end_1
    .catch Ljava/lang/NoSuchFieldError; {:try_start_1 .. :try_end_1} :catch_1

    :catch_1
    :try_start_2
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->AUDIO:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1
    :try_end_2
    .catch Ljava/lang/NoSuchFieldError; {:try_start_2 .. :try_end_2} :catch_2

    :catch_2
    :try_start_3
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->TEXT:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1
    :try_end_3
    .catch Ljava/lang/NoSuchFieldError; {:try_start_3 .. :try_end_3} :catch_3

    :catch_3
    :try_start_4
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->APPLICATION:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    const/4 v2, 0x5

    aput v2, v0, v1
    :try_end_4
    .catch Ljava/lang/NoSuchFieldError; {:try_start_4 .. :try_end_4} :catch_4

    :catch_4
    :try_start_5
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/MediaStoreManager$1;->$SwitchMap$cz$acrobits$libsoftphone$internal$MediaType:[I

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->UNKNOWN:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/MediaType;->ordinal()I

    move-result v1

    const/4 v2, 0x6

    aput v2, v0, v1
    :try_end_5
    .catch Ljava/lang/NoSuchFieldError; {:try_start_5 .. :try_end_5} :catch_5

    :catch_5
    return-void
.end method
