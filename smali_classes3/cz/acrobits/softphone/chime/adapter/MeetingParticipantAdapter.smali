.class public final Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "MeetingParticipantAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;,
        Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingParticipantAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingParticipantAdapter.kt\ncz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,178:1\n1#2:179\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000^\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0010\u001e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0008\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u00011B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J \u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\r2\u0006\u0010\u0011\u001a\u00020\rH\u0002J\u0008\u0010\u0012\u001a\u00020\rH\u0016J\u0018\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00022\u0006\u0010\u0016\u001a\u00020\rH\u0016J\u0018\u0010\u0017\u001a\u00020\u00022\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\rH\u0016J\u0018\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u000fH\u0002J\u0010\u0010\u001e\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\nH\u0002J\u0018\u0010\u001f\u001a\u00020\u00142\u0006\u0010\u001c\u001a\u00020\n2\u0006\u0010\u001d\u001a\u00020\u000fH\u0002J\u0014\u0010 \u001a\u00020\u00142\u000c\u0010!\u001a\u0008\u0012\u0004\u0012\u00020\n0\"J(\u0010#\u001a\u00020\u00142\u0006\u0010$\u001a\u00020%2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\r2\u0006\u0010\u0011\u001a\u00020\rH\u0002J\u0018\u0010&\u001a\u00020\u00142\u0006\u0010$\u001a\u00020%2\u0006\u0010\'\u001a\u00020\u000fH\u0002J \u0010(\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020\r2\u0006\u0010,\u001a\u00020\rH\u0002J \u0010-\u001a\u00020\u00142\u0006\u0010)\u001a\u00020*2\u0006\u0010\u000b\u001a\u00020\n2\u0006\u0010\u001c\u001a\u00020\nH\u0002J\u0008\u0010.\u001a\u00020\u0014H\u0002J\u0018\u0010/\u001a\u00020\u00142\u0006\u0010$\u001a\u00020%2\u0006\u00100\u001a\u00020\u000fH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\nX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u00062"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;",
        "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;)V",
        "items",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "selfAttendee",
        "getIconDrawable",
        "",
        "on",
        "",
        "normal",
        "selected",
        "getItemCount",
        "onBindViewHolder",
        "",
        "holder",
        "position",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "onMicClicked",
        "attendee",
        "ownerOrModerator",
        "onMoreClicked",
        "onVideoClicked",
        "refreshData",
        "attendees",
        "",
        "updateButton",
        "button",
        "Lcz/acrobits/softphone/widget/FloatActionButton;",
        "updateMicButton",
        "micOn",
        "updateRoleText",
        "roleView",
        "Landroid/widget/TextView;",
        "placeHolder",
        "text",
        "updateRoleView",
        "updateSelfAttendee",
        "updateVideoButton",
        "videoOn",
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


# instance fields
.field private final context:Landroid/content/Context;

.field private final items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

.field private selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;


# direct methods
.method public static synthetic $r8$lambda$ZDbmiRAIc7e2kXo_Wts46ReXIbk(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZLandroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onBindViewHolder$lambda$2(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZLandroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$lFVZdTF5PC8lrDQxHjvqqcDzVKU(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onBindViewHolder$lambda$4(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$uhI7y5-OQon0glSBevkTcHEEulY(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZLandroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onBindViewHolder$lambda$3(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZLandroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 21
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->context:Landroid/content/Context;

    .line 22
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

    .line 27
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->items:Ljava/util/List;

    return-void
.end method

.method private final getIconDrawable(ZII)I
    .locals 0

    if-eqz p1, :cond_0

    move p2, p3

    :cond_0
    return p2
.end method

.method private static final onBindViewHolder$lambda$2(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZLandroid/view/View;)V
    .locals 0

    const-string p3, "this$0"

    invoke-static {p0, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$attendee"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 57
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onMicClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Z)V

    return-void
.end method

.method private static final onBindViewHolder$lambda$3(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZLandroid/view/View;)V
    .locals 0

    const-string p3, "this$0"

    invoke-static {p0, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$attendee"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 58
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onVideoClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Z)V

    return-void
.end method

.method private static final onBindViewHolder$lambda$4(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$attendee"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onMoreClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    return-void
.end method

.method private final onMicClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 90
    iget-object p2, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;->onMicClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private final onMoreClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V
    .locals 2

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-nez v1, :cond_0

    const-string v1, "selfAttendee"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;->onMoreClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/role/UserRole;)V

    return-void
.end method

.method private final onVideoClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 98
    iget-object p2, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;->onVideoClicked(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private final updateButton(Lcz/acrobits/softphone/widget/FloatActionButton;ZII)V
    .locals 2

    .line 158
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->chime_meeting_participant_item_btn_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackground(Landroid/graphics/drawable/Drawable;)V

    if-eqz p2, :cond_0

    .line 160
    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->white_alpha:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 161
    :cond_0
    invoke-direct {p0, p2, p3, p4}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->getIconDrawable(ZII)I

    move-result p2

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private final updateMicButton(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V
    .locals 2

    .line 142
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_muted:I

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_unmuted_dark:I

    invoke-direct {p0, p1, p2, v0, v1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateButton(Lcz/acrobits/softphone/widget/FloatActionButton;ZII)V

    return-void
.end method

.method private final updateRoleText(Landroid/widget/TextView;II)V
    .locals 4

    const/4 v0, 0x0

    .line 136
    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 137
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    invoke-virtual {v3, p3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p3

    aput-object p3, v2, v0

    invoke-virtual {v1, p2, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private final updateRoleView(Landroid/widget/TextView;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V
    .locals 1

    .line 121
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    const/4 v0, 0x1

    if-ne p2, v0, :cond_0

    .line 123
    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_role_placeholder:I

    sget p3, Lcz/acrobits/gui/softphone/R$string;->you:I

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateRoleText(Landroid/widget/TextView;II)V

    goto :goto_0

    :cond_0
    if-nez p2, :cond_3

    .line 124
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object p2

    sget-object p3, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/role/UserRole;->ordinal()I

    move-result p2

    aget p2, p3, p2

    if-eq p2, v0, :cond_2

    const/4 p3, 0x2

    if-eq p2, p3, :cond_1

    const/16 p2, 0x8

    .line 127
    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_0

    .line 126
    :cond_1
    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_role_placeholder:I

    sget p3, Lcz/acrobits/gui/softphone/R$string;->owner:I

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateRoleText(Landroid/widget/TextView;II)V

    goto :goto_0

    .line 125
    :cond_2
    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_role_placeholder:I

    sget p3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_participant_moderator:I

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateRoleText(Landroid/widget/TextView;II)V

    :cond_3
    :goto_0
    return-void
.end method

.method private final updateSelfAttendee()V
    .locals 3

    .line 30
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->items:Ljava/util/List;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-void
.end method

.method private final updateVideoButton(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V
    .locals 2

    .line 147
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_video_off:I

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_video_on_dark:I

    invoke-direct {p0, p1, p2, v0, v1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateButton(Lcz/acrobits/softphone/widget/FloatActionButton;ZII)V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 21
    check-cast p1, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;I)V
    .locals 12

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 47
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-ne v0, v1, :cond_0

    move v0, v3

    goto :goto_0

    :cond_0
    move v0, v2

    .line 48
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    const/4 v4, 0x0

    const-string v5, "selfAttendee"

    if-nez v1, :cond_1

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v4

    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    sget-object v6, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v1, v6, :cond_2

    move v1, v3

    goto :goto_1

    :cond_2
    move v1, v2

    :goto_1
    if-nez v1, :cond_5

    .line 49
    iget-object v6, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-nez v6, :cond_3

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v6, v4

    :cond_3
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v6

    sget-object v7, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v6, v7, :cond_4

    goto :goto_2

    :cond_4
    move v6, v2

    goto :goto_3

    :cond_5
    :goto_2
    move v6, v3

    .line 50
    :goto_3
    iget-object v7, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v8

    invoke-interface {v7, v8}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;->getVideoCollectionTile(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v7

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v8

    iget-object v8, v8, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->roleView:Landroid/widget/TextView;

    const-string v9, "holder.participantBinding.roleView"

    invoke-static {v8, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v9

    iget-object v9, v9, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->nameView:Landroid/widget/TextView;

    const-string v10, "holder.participantBinding.nameView"

    invoke-static {v9, v10}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 53
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v10

    iget-object v10, v10, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->micView:Lcz/acrobits/softphone/widget/FloatActionButton;

    const-string v11, "holder.participantBinding.micView"

    invoke-static {v10, v11}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result v11

    xor-int/2addr v11, v3

    invoke-direct {p0, v10, v11}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateMicButton(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V

    .line 54
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v10

    iget-object v10, v10, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->videoView:Lcz/acrobits/softphone/widget/FloatActionButton;

    const-string v11, "holder.participantBinding.videoView"

    invoke-static {v10, v11}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    if-eqz v7, :cond_6

    move v7, v3

    goto :goto_4

    :cond_6
    move v7, v2

    :goto_4
    invoke-direct {p0, v10, v7}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateVideoButton(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V

    .line 55
    iget-object v7, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-nez v7, :cond_7

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v7, v4

    :cond_7
    invoke-direct {p0, v8, v7, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateRoleView(Landroid/widget/TextView;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    .line 57
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v7

    iget-object v7, v7, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->micView:Lcz/acrobits/softphone/widget/FloatActionButton;

    new-instance v10, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v10, p0, p2, v6}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;Z)V

    invoke-virtual {v7, v10}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 58
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v7

    iget-object v7, v7, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->videoView:Lcz/acrobits/softphone/widget/FloatActionButton;

    new-instance v10, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$$ExternalSyntheticLambda2;

    invoke-direct {v10, p0, p2, v6}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;Z)V

    invoke-virtual {v7, v10}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 59
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v7

    iget-object v7, v7, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->moreView:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance v10, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v10, p0, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;Lcz/acrobits/softphone/chime/data/RosterAttendee;)V

    invoke-virtual {v7, v10}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 61
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v7

    check-cast v7, Ljava/lang/CharSequence;

    invoke-virtual {v9, v7}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 63
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object v7

    iget-object v7, v7, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->moreView:Landroidx/appcompat/widget/AppCompatImageView;

    if-ne v6, v3, :cond_e

    .line 65
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v6

    sget-object v10, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq v6, v10, :cond_b

    if-eqz v1, :cond_8

    if-nez v0, :cond_b

    .line 67
    :cond_8
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-nez v0, :cond_9

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_5

    :cond_9
    move-object v4, v0

    :goto_5
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_a

    goto :goto_6

    :cond_a
    move p2, v2

    goto :goto_7

    :cond_b
    :goto_6
    move p2, v3

    :goto_7
    if-ne p2, v3, :cond_c

    const/4 p2, 0x4

    goto :goto_8

    :cond_c
    if-nez p2, :cond_d

    move p2, v2

    goto :goto_8

    .line 70
    :cond_d
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_e
    if-nez v6, :cond_11

    const/16 p2, 0x8

    .line 63
    :goto_8
    invoke-virtual {v7, p2}, Landroidx/appcompat/widget/AppCompatImageView;->setVisibility(I)V

    .line 76
    invoke-virtual {v9}, Landroid/widget/TextView;->getPaint()Landroid/text/TextPaint;

    move-result-object p2

    check-cast p2, Landroid/graphics/Paint;

    invoke-virtual {v9}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v9}, Landroid/widget/TextView;->getTextSize()F

    move-result v1

    invoke-static {p2, v0, v1}, Lcz/acrobits/softphone/util/Utils;->getTextWidth(Landroid/graphics/Paint;Ljava/lang/String;F)I

    move-result p2

    .line 77
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;->getParticipantBinding()Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->roleView:Landroid/widget/TextView;

    invoke-virtual {p1}, Landroid/widget/TextView;->getVisibility()I

    move-result p1

    if-nez p1, :cond_f

    .line 78
    invoke-virtual {v8}, Landroid/widget/TextView;->getPaint()Landroid/text/TextPaint;

    move-result-object p1

    check-cast p1, Landroid/graphics/Paint;

    invoke-virtual {v8}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v8}, Landroid/widget/TextView;->getTextSize()F

    move-result v1

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/util/Utils;->getTextWidth(Landroid/graphics/Paint;Ljava/lang/String;F)I

    move-result v2

    .line 80
    :cond_f
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p1

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->chime_meeting_participant_occupied_width:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sub-int/2addr p1, v0

    sub-int/2addr p1, v2

    .line 82
    invoke-virtual {v9}, Landroid/widget/TextView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    if-le p2, p1, :cond_10

    goto :goto_9

    :cond_10
    const/4 p1, -0x2

    :goto_9
    iput p1, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    return-void

    .line 72
    :cond_11
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 21
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantItemHolder;-><init>(Lcz/acrobits/gui/softphone/databinding/MeetingParticipantItemBinding;)V

    return-object p2
.end method

.method public final refreshData(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)V"
        }
    .end annotation

    const-string v0, "attendees"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->items:Ljava/util/List;

    .line 110
    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 111
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 113
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->updateSelfAttendee()V

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->notifyDataSetChanged()V

    return-void
.end method
