.class final synthetic Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$2;
.super Lkotlin/jvm/internal/FunctionReferenceImpl;
.source "MeetingController.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function5;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;->initSession(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1000
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/FunctionReferenceImpl;",
        "Lkotlin/jvm/functions/Function5<",
        "Lcz/acrobits/softphone/chime/utils/MessageType;",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "Lcz/acrobits/ali/Json$Array;",
        "Lcz/acrobits/ali/Json$Dict;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method constructor <init>(Ljava/lang/Object;)V
    .locals 7

    const-class v3, Lcz/acrobits/softphone/chime/controller/MeetingController;

    const/4 v1, 0x5

    const-string v4, "handleAction"

    const-string v5, "handleAction(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V"

    const/4 v6, 0x0

    move-object v0, p0

    move-object v2, p1

    invoke-direct/range {v0 .. v6}, Lkotlin/jvm/internal/FunctionReferenceImpl;-><init>(ILjava/lang/Object;Ljava/lang/Class;Ljava/lang/String;Ljava/lang/String;I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 6

    .line 192
    move-object v1, p1

    check-cast v1, Lcz/acrobits/softphone/chime/utils/MessageType;

    move-object v2, p2

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-object v3, p3

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-object v4, p4

    check-cast v4, Lcz/acrobits/ali/Json$Array;

    move-object v5, p5

    check-cast v5, Lcz/acrobits/ali/Json$Dict;

    move-object v0, p0

    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$2;->invoke(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V
    .locals 7

    const-string v0, "p0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 192
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$2;->receiver:Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move-object v5, p4

    move-object v6, p5

    invoke-static/range {v1 .. v6}, Lcz/acrobits/softphone/chime/controller/MeetingController;->access$handleAction(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method
