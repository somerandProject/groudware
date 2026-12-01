.class final enum Lcz/acrobits/softphone/message/MessageModel$LoadingOption;
.super Ljava/lang/Enum;
.source "MessageModel.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageModel;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x401a
    name = "LoadingOption"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/message/MessageModel$LoadingOption;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

.field public static final enum NEWER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

.field public static final enum OLDER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/message/MessageModel$LoadingOption;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    .line 75
    sget-object v1, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->OLDER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->NEWER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 78
    new-instance v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    const-string v1, "OLDER"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->OLDER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    .line 79
    new-instance v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    const-string v1, "NEWER"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->NEWER:Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    .line 75
    invoke-static {}, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->$values()[Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->$VALUES:[Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 75
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/message/MessageModel$LoadingOption;
    .locals 1

    .line 75
    const-class v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/message/MessageModel$LoadingOption;
    .locals 1

    .line 75
    sget-object v0, Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->$VALUES:[Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/message/MessageModel$LoadingOption;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/message/MessageModel$LoadingOption;

    return-object v0
.end method
