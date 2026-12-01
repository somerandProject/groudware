.class public final Lcz/acrobits/softphone/chime/controller/MeetingController$special$$inlined$Runnable$1;
.super Ljava/lang/Object;
.source "Runnable.kt"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/MeetingController;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nRunnable.kt\nKotlin\n*S Kotlin\n*F\n+ 1 Runnable.kt\nkotlinx/coroutines/RunnableKt$Runnable$1\n+ 2 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController\n*L\n1#1,18:1\n146#2:19\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001H\n\u00a2\u0006\u0002\u0008\u0002\u00a8\u0006\u0003"
    }
    d2 = {
        "<anonymous>",
        "",
        "run",
        "kotlinx/coroutines/RunnableKt$Runnable$1"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$special$$inlined$Runnable$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 6

    .line 19
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController$special$$inlined$Runnable$1;->this$0:Lcz/acrobits/softphone/chime/controller/MeetingController;

    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_ended_no_moderator:I

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onEndMeetingRequestReceived$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZIILjava/lang/Object;)V

    return-void
.end method
