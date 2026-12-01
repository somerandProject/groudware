.class public final enum Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;
.super Ljava/lang/Enum;
.source "CallInfoView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/widget/CallInfoView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "StreamType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

.field public static final enum AUDIO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

.field public static final enum VIDEO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    .line 57
    sget-object v1, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->AUDIO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->VIDEO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 60
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    const-string v1, "AUDIO"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->AUDIO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    .line 61
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    const-string v1, "VIDEO"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->VIDEO:Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    .line 57
    invoke-static {}, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->$values()[Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->$VALUES:[Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 57
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;
    .locals 1

    .line 57
    const-class v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;
    .locals 1

    .line 57
    sget-object v0, Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->$VALUES:[Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/widget/CallInfoView$StreamType;

    return-object v0
.end method
