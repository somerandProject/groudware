.class public final enum Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;
.super Ljava/lang/Enum;
.source "CallLogEntry.java"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Type"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

.field public static final enum Any:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

.field public static final enum Missed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

.field public static final enum Placed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

.field public static final enum Received:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    .line 11
    sget-object v1, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Any:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Placed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Received:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Missed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 16
    new-instance v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const-string v1, "Any"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Any:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    .line 17
    new-instance v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const-string v1, "Placed"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Placed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    .line 18
    new-instance v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const-string v1, "Received"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Received:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    .line 19
    new-instance v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    const-string v1, "Missed"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->Missed:Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    .line 11
    invoke-static {}, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->$values()[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->$VALUES:[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 13
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;
    .locals 1

    .line 11
    const-class v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;
    .locals 1

    .line 11
    sget-object v0, Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->$VALUES:[Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/history/broadsoft/data/CallLogEntry$Type;

    return-object v0
.end method
