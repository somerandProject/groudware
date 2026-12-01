.class public final enum Lcz/acrobits/libsoftphone/data/Call$HoldState;
.super Ljava/lang/Enum;
.source "Call.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "HoldState"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/Call$HoldState;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/Call$HoldState;

.field public static final enum Active:Lcz/acrobits/libsoftphone/data/Call$HoldState;

.field public static final enum Held:Lcz/acrobits/libsoftphone/data/Call$HoldState;

.field public static final enum None:Lcz/acrobits/libsoftphone/data/Call$HoldState;

.field public static final enum Pending:Lcz/acrobits/libsoftphone/data/Call$HoldState;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/Call$HoldState;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/Call$HoldState;

    .line 108
    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$HoldState;->None:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Active:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Pending:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Held:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 113
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const-string v1, "None"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$HoldState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->None:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    .line 116
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const-string v1, "Active"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$HoldState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Active:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    .line 119
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const-string v1, "Pending"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$HoldState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Pending:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    .line 122
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;

    const-string v1, "Held"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$HoldState;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Held:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    .line 108
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$HoldState;->$values()[Lcz/acrobits/libsoftphone/data/Call$HoldState;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$HoldState;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 109
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Call$HoldState;
    .locals 1

    .line 108
    const-class v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/Call$HoldState;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/Call$HoldState;
    .locals 1

    .line 108
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$HoldState;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$HoldState;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/Call$HoldState;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/Call$HoldState;

    return-object v0
.end method
