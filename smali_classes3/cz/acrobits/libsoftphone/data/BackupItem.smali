.class public final enum Lcz/acrobits/libsoftphone/data/BackupItem;
.super Ljava/lang/Enum;
.source "BackupItem.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/BackupItem;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/BackupItem;

.field public static final enum AppConfiguration:Lcz/acrobits/libsoftphone/data/BackupItem;

.field public static final enum EventHistory:Lcz/acrobits/libsoftphone/data/BackupItem;

.field public static final enum QuickDial:Lcz/acrobits/libsoftphone/data/BackupItem;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/BackupItem;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/BackupItem;

    .line 9
    sget-object v1, Lcz/acrobits/libsoftphone/data/BackupItem;->AppConfiguration:Lcz/acrobits/libsoftphone/data/BackupItem;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BackupItem;->QuickDial:Lcz/acrobits/libsoftphone/data/BackupItem;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/BackupItem;->EventHistory:Lcz/acrobits/libsoftphone/data/BackupItem;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/data/BackupItem;

    const-string v1, "AppConfiguration"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BackupItem;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BackupItem;->AppConfiguration:Lcz/acrobits/libsoftphone/data/BackupItem;

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/data/BackupItem;

    const-string v1, "QuickDial"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BackupItem;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BackupItem;->QuickDial:Lcz/acrobits/libsoftphone/data/BackupItem;

    .line 20
    new-instance v0, Lcz/acrobits/libsoftphone/data/BackupItem;

    const-string v1, "EventHistory"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/BackupItem;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/BackupItem;->EventHistory:Lcz/acrobits/libsoftphone/data/BackupItem;

    .line 9
    invoke-static {}, Lcz/acrobits/libsoftphone/data/BackupItem;->$values()[Lcz/acrobits/libsoftphone/data/BackupItem;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/BackupItem;->$VALUES:[Lcz/acrobits/libsoftphone/data/BackupItem;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 10
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/BackupItem;
    .locals 1

    .line 9
    const-class v0, Lcz/acrobits/libsoftphone/data/BackupItem;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/BackupItem;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/BackupItem;
    .locals 1

    .line 9
    sget-object v0, Lcz/acrobits/libsoftphone/data/BackupItem;->$VALUES:[Lcz/acrobits/libsoftphone/data/BackupItem;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/BackupItem;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/BackupItem;

    return-object v0
.end method
