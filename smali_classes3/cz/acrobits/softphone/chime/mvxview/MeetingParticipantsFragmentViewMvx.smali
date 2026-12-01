.class public interface abstract Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;
.super Ljava/lang/Object;
.source "MeetingParticipantsFragmentViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0008J\u0016\u0010\u0003\u001a\u00020\u00042\u000c\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0006H&\u00a8\u0006\t"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;",
        "refreshData",
        "",
        "attendees",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "Listener",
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


# virtual methods
.method public abstract refreshData(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)V"
        }
    .end annotation
.end method
