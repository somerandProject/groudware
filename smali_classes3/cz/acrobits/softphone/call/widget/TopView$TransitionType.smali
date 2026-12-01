.class public final enum Lcz/acrobits/softphone/call/widget/TopView$TransitionType;
.super Ljava/lang/Enum;
.source "TopView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/widget/TopView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "TransitionType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/widget/TopView$TransitionType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

.field public static final enum IncomingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

.field public static final enum OutgoingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

.field public static final enum PerformTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    .line 42
    sget-object v1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->OutgoingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->IncomingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->PerformTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 45
    new-instance v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    const-string v1, "OutgoingNoTransition"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->OutgoingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    .line 46
    new-instance v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    const-string v1, "IncomingNoTransition"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->IncomingNoTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    .line 47
    new-instance v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    const-string v1, "PerformTransition"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->PerformTransition:Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    .line 42
    invoke-static {}, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->$values()[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->$VALUES:[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 42
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/widget/TopView$TransitionType;
    .locals 1

    .line 42
    const-class v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;
    .locals 1

    .line 42
    sget-object v0, Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->$VALUES:[Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/widget/TopView$TransitionType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/widget/TopView$TransitionType;

    return-object v0
.end method
