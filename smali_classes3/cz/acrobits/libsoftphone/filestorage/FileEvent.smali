.class public final enum Lcz/acrobits/libsoftphone/filestorage/FileEvent;
.super Ljava/lang/Enum;
.source "FileEvent.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/filestorage/FileEvent;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field public static final enum CLOSE_READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field public static final enum CLOSE_WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field public static final enum IDLE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field public static final enum OPEN:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field public static final enum READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

.field public static final enum WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/filestorage/FileEvent;
    .locals 3

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 4
    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->IDLE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->OPEN:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 7
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const-string v1, "IDLE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->IDLE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 8
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const-string v1, "OPEN"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->OPEN:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 9
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const-string v1, "CLOSE_WRITE"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 10
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const-string v1, "CLOSE_READ"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->CLOSE_READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 11
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const-string v1, "WRITE"

    const/4 v2, 0x4

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->WRITE:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 12
    new-instance v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    const-string v1, "READ"

    const/4 v2, 0x5

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->READ:Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    .line 4
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->$values()[Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->$VALUES:[Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 4
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/filestorage/FileEvent;
    .locals 1

    .line 4
    const-class v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/filestorage/FileEvent;
    .locals 1

    .line 4
    sget-object v0, Lcz/acrobits/libsoftphone/filestorage/FileEvent;->$VALUES:[Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/filestorage/FileEvent;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/filestorage/FileEvent;

    return-object v0
.end method
