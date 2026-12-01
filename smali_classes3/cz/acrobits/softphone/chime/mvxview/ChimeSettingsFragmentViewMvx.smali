.class public interface abstract Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;
.super Ljava/lang/Object;
.source "ChimeSettingsFragmentViewMvx.kt"

# interfaces
.implements Lcz/acrobits/common/viewmvx/ObservableViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$DefaultImpls;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0007\u0008f\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0003\u0015\u0016\u0017J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0008\u0010\u0007\u001a\u00020\u0006H&J\u0010\u0010\u0008\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\nH&J\u0016\u0010\u000b\u001a\u00020\u00042\u000c\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\rH&J\u0010\u0010\u000f\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u0011H&J\u001a\u0010\u0012\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\u00112\u0008\u0008\u0002\u0010\u0014\u001a\u00020\u0011H&\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;",
        "Lcz/acrobits/common/viewmvx/ObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;",
        "displayUserData",
        "",
        "data",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;",
        "getSelectedData",
        "setCalendarSelected",
        "calendar",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "showCalendarsToSingIn",
        "calendars",
        "",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
        "showLoadingData",
        "loading",
        "",
        "updateCalendarSelectDisplay",
        "enable",
        "pending",
        "CalendarSingInData",
        "CloudUserData",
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
.method public abstract displayUserData(Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;)V
.end method

.method public abstract getSelectedData()Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;
.end method

.method public abstract setCalendarSelected(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;)V
.end method

.method public abstract showCalendarsToSingIn(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract showLoadingData(Z)V
.end method

.method public abstract updateCalendarSelectDisplay(ZZ)V
.end method
