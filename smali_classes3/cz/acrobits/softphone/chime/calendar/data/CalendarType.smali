.class public final enum Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
.super Ljava/lang/Enum;
.source "CalendarType.kt"


# annotations
.annotation runtime Lcz/acrobits/ali/JNI;
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0008\u0008\u0087\u0001\u0018\u0000 \n2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\nB\u000f\u0008\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004R\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0005\u0010\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\t\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "",
        "value",
        "",
        "(Ljava/lang/String;ILjava/lang/String;)V",
        "getValue",
        "()Ljava/lang/String;",
        "GOOGLE",
        "OFFICE_365",
        "NONE",
        "Companion",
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
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;

.field public static final enum GOOGLE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

.field public static final enum NONE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

.field public static final enum OFFICE_365:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;


# instance fields
.field private final value:Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private static final synthetic $values()[Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 3

    const/4 v0, 0x3

    new-array v0, v0, [Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->GOOGLE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->OFFICE_365:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->NONE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 4

    .line 13
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const-string v1, "GOOGLE"

    const/4 v2, 0x0

    const-string v3, "google"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->GOOGLE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    .line 14
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const-string v1, "OFFICE_365"

    const/4 v2, 0x1

    const-string v3, "office365"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->OFFICE_365:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    .line 15
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const-string v1, "NONE"

    const/4 v2, 0x2

    const-string v3, "none"

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;-><init>(Ljava/lang/String;ILjava/lang/String;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->NONE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-static {}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->$values()[Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->$VALUES:[Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->Companion:Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;ILjava/lang/String;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    .line 7
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    .line 10
    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->value:Ljava/lang/String;

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 1

    const-class v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->$VALUES:[Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-virtual {v0}, [Ljava/lang/Object;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-object v0
.end method


# virtual methods
.method public final getValue()Ljava/lang/String;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->value:Ljava/lang/String;

    return-object v0
.end method
