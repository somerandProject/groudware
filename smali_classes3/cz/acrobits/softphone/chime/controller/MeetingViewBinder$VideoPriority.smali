.class public final enum Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;
.super Ljava/lang/Enum;
.source "MeetingViewBinder.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "VideoPriority"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0005\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005\u00a8\u0006\u0006"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
        "",
        "(Ljava/lang/String;I)V",
        "ATTENDEE",
        "CONTENT",
        "DEFAULT",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

.field public static final enum ATTENDEE:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

.field public static final enum CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

.field public static final enum DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 12
    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    const-string v1, "ATTENDEE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    const-string v1, "CONTENT"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    const-string v1, "DEFAULT"

    const/4 v2, 0x2

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-static {}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->$values()[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->$VALUES:[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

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

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->$VALUES:[Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    return-object v0
.end method
