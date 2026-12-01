.class public final enum Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;
.super Ljava/lang/Enum;
.source "CallActionsView.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/call/widget/CallActionsView;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "DrawableType"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

.field public static final enum Home:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

.field public static final enum Mute:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

.field public static final enum Speaker:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

.field public static final enum Video:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;
    .locals 3

    const/4 v0, 0x4

    new-array v0, v0, [Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    .line 186
    sget-object v1, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Home:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Mute:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Speaker:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Video:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 189
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const-string v1, "Home"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Home:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    .line 190
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const-string v1, "Mute"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Mute:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    .line 191
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const-string v1, "Speaker"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Speaker:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    .line 192
    new-instance v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    const-string v1, "Video"

    const/4 v2, 0x3

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->Video:Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    .line 186
    invoke-static {}, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->$values()[Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->$VALUES:[Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 186
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;
    .locals 1

    .line 186
    const-class v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;
    .locals 1

    .line 186
    sget-object v0, Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->$VALUES:[Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/call/widget/CallActionsView$DrawableType;

    return-object v0
.end method
