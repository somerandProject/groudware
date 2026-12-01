.class final Lcz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingActivity.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/MeetingActivity;->updateAttendeesDisplay(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Ljava/util/Set<",
        "Ljava/lang/String;",
        ">;",
        "Ljava/lang/Boolean;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingActivity.kt\ncz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,702:1\n1851#2,2:703\n*S KotlinDebug\n*F\n+ 1 MeetingActivity.kt\ncz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1\n*L\n258#1:703,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010#\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\u0010\u0000\u001a\u00020\u00012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u00032\u0006\u0010\u0005\u001a\u00020\u0006H\n\u00a2\u0006\u0002\u0008\u0007"
    }
    d2 = {
        "<anonymous>",
        "",
        "changed",
        "",
        "",
        "pinned",
        "",
        "invoke"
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/MeetingActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/MeetingActivity;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1;->this$0:Lcz/acrobits/softphone/chime/MeetingActivity;

    const/4 p1, 0x2

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 257
    check-cast p1, Ljava/util/Set;

    check-cast p2, Ljava/lang/Boolean;

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1;->invoke(Ljava/util/Set;Z)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/Set;Z)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Ljava/lang/String;",
            ">;Z)V"
        }
    .end annotation

    const-string v0, "changed"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 258
    check-cast p1, Ljava/lang/Iterable;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingActivity$updateAttendeesDisplay$notifyChanges$1;->this$0:Lcz/acrobits/softphone/chime/MeetingActivity;

    .line 703
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 259
    invoke-static {v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->access$getMeetingController$p(Lcz/acrobits/softphone/chime/MeetingActivity;)Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterMap()Ljava/util/Map;

    move-result-object v2

    invoke-interface {v2, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_2

    .line 261
    invoke-static {v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->access$getMeetingActivityViewMvx$p(Lcz/acrobits/softphone/chime/MeetingActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;

    move-result-object v2

    if-nez v2, :cond_1

    const-string v2, "meetingActivityViewMvx"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v2, 0x0

    :cond_1
    invoke-interface {v2, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingActivityViewMvx;->updateAttendee(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    :cond_2
    if-eqz p2, :cond_0

    .line 264
    invoke-static {v0}, Lcz/acrobits/softphone/chime/MeetingActivity;->access$updateActiveSpeakerView(Lcz/acrobits/softphone/chime/MeetingActivity;)V

    goto :goto_0

    :cond_3
    return-void
.end method
