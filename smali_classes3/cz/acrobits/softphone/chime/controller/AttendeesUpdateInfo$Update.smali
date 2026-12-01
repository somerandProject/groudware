.class public final enum Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;
.super Ljava/lang/Enum;
.source "AttendeesUpdateInfo.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4019
    name = "Update"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;",
        ">;"
    }
.end annotation


# static fields
.field private static final synthetic $VALUES:[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

.field public static final enum ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

.field public static final enum VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;


# direct methods
.method private static synthetic $values()[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;
    .locals 3

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    .line 16
    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 3

    .line 19
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    const-string v1, "ATTENDEE"

    const/4 v2, 0x0

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    .line 20
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    const-string v1, "VIDEO_STATE"

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;-><init>(Ljava/lang/String;I)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    .line 16
    invoke-static {}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->$values()[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->$VALUES:[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 16
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;
    .locals 1

    .line 16
    const-class v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    return-object p0
.end method

.method public static values()[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->$VALUES:[Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-virtual {v0}, [Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    return-object v0
.end method
