.class public final enum Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;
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
    name = "AnswerIntent"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

.field public static final enum Auto:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

.field public static final enum NoOutgoingVideo:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

.field public static final enum VideoBothWays:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    .line 126
    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->Auto:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->NoOutgoingVideo:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->VideoBothWays:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 131
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    const-string v1, "Auto"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->Auto:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    .line 134
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    const-string v1, "NoOutgoingVideo"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->NoOutgoingVideo:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    .line 137
    new-instance v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    const-string v1, "VideoBothWays"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->VideoBothWays:Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    .line 126
    invoke-static {}, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->$values()[Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 127
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;
    .locals 1

    .line 126
    const-class v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;
    .locals 1

    .line 126
    sget-object v0, Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->$VALUES:[Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    invoke-virtual {v0}, [Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;

    return-object v0
.end method
