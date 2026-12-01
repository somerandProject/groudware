.class public final Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "AttendeeAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$Companion;,
        Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;,
        Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;,
        Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;,
        Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAttendeeAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AttendeeAdapter.kt\ncz/acrobits/softphone/chime/adapter/AttendeeAdapter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,613:1\n1#2:614\n350#3,7:615\n350#3,7:622\n*S KotlinDebug\n*F\n+ 1 AttendeeAdapter.kt\ncz/acrobits/softphone/chime/adapter/AttendeeAdapter\n*L\n219#1:615,7\n335#1:622,7\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0002\u0008\u000e\u0018\u0000 G2\u000c\u0012\u0008\u0012\u00060\u0002R\u00020\u00000\u0001:\u0004FGHIB\'\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\u0008\u0010\u001d\u001a\u00020\u001eH\u0002J\u0006\u0010\u001f\u001a\u00020 J\u0018\u0010!\u001a\u00020 2\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020\nH\u0002J\u0008\u0010%\u001a\u00020#H\u0016J\u0010\u0010&\u001a\u00020#2\u0006\u0010\"\u001a\u00020#H\u0016J\u000e\u0010\'\u001a\u00020#2\u0006\u0010(\u001a\u00020\rJ\u0010\u0010)\u001a\u00020*2\u0006\u0010+\u001a\u00020\u000fH\u0002J\u0008\u0010,\u001a\u00020\u0018H\u0002J\u0008\u0010-\u001a\u00020.H\u0002J\u0008\u0010/\u001a\u00020\nH\u0002J\u0010\u00100\u001a\u00020\n2\u0006\u0010\"\u001a\u00020#H\u0002J\u0010\u00101\u001a\u0002022\u0006\u00103\u001a\u00020\u0016H\u0016J\u001c\u00104\u001a\u0002022\n\u00105\u001a\u00060\u0002R\u00020\u00002\u0006\u0010\"\u001a\u00020#H\u0016J\u001c\u00106\u001a\u00060\u0002R\u00020\u00002\u0006\u00107\u001a\u0002082\u0006\u00109\u001a\u00020#H\u0016J\u0014\u0010:\u001a\u0002022\u000c\u0010;\u001a\u0008\u0012\u0004\u0012\u00020\u00140<J\u0010\u0010=\u001a\u00020#2\u0006\u0010>\u001a\u00020\u0014H\u0002J\u0006\u0010?\u001a\u00020\nJ\u000e\u0010\u001a\u001a\u0002022\u0006\u0010@\u001a\u00020\nJ\u001c\u0010A\u001a\u0008\u0012\u0004\u0012\u00020\u00140<2\u000c\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00140<H\u0002J\u000e\u0010B\u001a\u0002022\u0006\u00109\u001a\u00020\u000fJ\u000e\u0010C\u001a\u0002022\u0006\u0010>\u001a\u00020\u0014J\u0008\u0010D\u001a\u000202H\u0002J\u0006\u0010E\u001a\u000202R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0012\u0010\u0010\u001a\u00060\u0011R\u00020\u0000X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u0013X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u0014X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0012\u0010\u001b\u001a\u00060\u001cR\u00020\u0000X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006J"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;",
        "Landroidx/recyclerview/widget/RecyclerView$Adapter;",
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;",
        "viewBinder",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;",
        "personalMeeting",
        "",
        "(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Landroid/content/Context;Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;Z)V",
        "attendeeIdCreatedContextMenu",
        "",
        "currentViewType",
        "Lcz/acrobits/softphone/chime/utils/ViewType;",
        "galleryItemDecoration",
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;",
        "items",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "parentView",
        "Landroidx/recyclerview/widget/RecyclerView;",
        "reorderAnimation",
        "Landroidx/transition/TransitionSet;",
        "selfAttendee",
        "showOnlyActiveSpeaker",
        "signalStrengthDisplay",
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;",
        "getGalleryLookUp",
        "Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;",
        "getGallerySpeakerViewSize",
        "Landroid/util/Size;",
        "getGalleryViewSize",
        "position",
        "",
        "isVideoActive",
        "getItemCount",
        "getItemViewType",
        "getItemVisibility",
        "attendeeId",
        "getLayoutManager",
        "Landroidx/recyclerview/widget/RecyclerView$LayoutManager;",
        "type",
        "getReorderAnimation",
        "getVideoPriority",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
        "hasActiveSpeakerItem",
        "isFullWidthItem",
        "onAttachedToRecyclerView",
        "",
        "recyclerView",
        "onBindViewHolder",
        "holder",
        "onCreateViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "refreshData",
        "attendees",
        "",
        "replaceItem",
        "attendee",
        "shouldHideContextMenu",
        "show",
        "sortByVideoActive",
        "switchViewType",
        "updateItem",
        "updateSelfAttendee",
        "updateVideos",
        "AttendeeHolder",
        "Companion",
        "DisplayHandler",
        "GalleryItemDecoration",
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
.field private static final ASSIGN_MODERATOR_ACCESS:I = 0x2

.field public static final Companion:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$Companion;

.field private static final DISABLE_CAMERA:I = 0x1

.field private static final GALLERY_VIEW:I = 0x0

.field private static final KICK_USER:I = 0x4

.field private static final MUTE_MIC:I = 0x0

.field private static final PIN_ATTENDEE:I = 0x5

.field private static final SPAN_COUNT:I = 0x2

.field private static final SPEAKER_VIEW:I = 0x1

.field private static final UNPIN_ATTENDEE:I = 0x6

.field private static final UN_ASSIGN_MODERATOR_ACCESS:I = 0x3


# instance fields
.field private attendeeIdCreatedContextMenu:Ljava/lang/String;

.field private final context:Landroid/content/Context;

.field private currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

.field private final galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

.field private final items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

.field private parentView:Landroidx/recyclerview/widget/RecyclerView;

.field private final personalMeeting:Z

.field private final reorderAnimation:Landroidx/transition/TransitionSet;

.field private selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

.field private showOnlyActiveSpeaker:Z

.field private final signalStrengthDisplay:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

.field private final viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;


# direct methods
.method public static synthetic $r8$lambda$Nl_hREm8Fkbyo0-V3W6XXBVlZ_8(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Ljava/lang/Object;)I
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->sortByVideoActive$lambda$4(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Ljava/lang/Object;)I

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->Companion:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$Companion;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Landroid/content/Context;Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;Z)V
    .locals 1

    const-string v0, "viewBinder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    .line 40
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->context:Landroid/content/Context;

    .line 41
    iput-object p3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->listener:Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    .line 42
    iput-boolean p4, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->personalMeeting:Z

    .line 62
    sget-object p1, Lcz/acrobits/softphone/chime/utils/ViewType;->GALLERY_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    .line 63
    new-instance p1, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    .line 64
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    .line 65
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getReorderAnimation()Landroidx/transition/TransitionSet;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->reorderAnimation:Landroidx/transition/TransitionSet;

    const-string p1, ""

    .line 68
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->attendeeIdCreatedContextMenu:Ljava/lang/String;

    .line 69
    new-instance p1, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object p2

    const-string p3, "getMainLooper()"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p1, p0, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/os/Looper;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->signalStrengthDisplay:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

    return-void
.end method

.method public static final synthetic access$getAttendeeIdCreatedContextMenu$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Ljava/lang/String;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->attendeeIdCreatedContextMenu:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getItems$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Ljava/util/List;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    return-object p0
.end method

.method public static final synthetic access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->listener:Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    return-object p0
.end method

.method public static final synthetic access$getPersonalMeeting$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Z
    .locals 0

    .line 38
    iget-boolean p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->personalMeeting:Z

    return p0
.end method

.method public static final synthetic access$getSelfAttendee$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object p0
.end method

.method public static final synthetic access$getSignalStrengthDisplay$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->signalStrengthDisplay:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

    return-object p0
.end method

.method public static final synthetic access$getVideoPriority(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;
    .locals 0

    .line 38
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getVideoPriority()Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getViewBinder$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    return-object p0
.end method

.method public static final synthetic access$isFullWidthItem(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;I)Z
    .locals 0

    .line 38
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->isFullWidthItem(I)Z

    move-result p0

    return p0
.end method

.method public static final synthetic access$setAttendeeIdCreatedContextMenu$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Ljava/lang/String;)V
    .locals 0

    .line 38
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->attendeeIdCreatedContextMenu:Ljava/lang/String;

    return-void
.end method

.method private final getGalleryLookUp()Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;
    .locals 1

    .line 410
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$getGalleryLookUp$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$getGalleryLookUp$1;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V

    check-cast v0, Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;

    return-object v0
.end method

.method private final getGalleryViewSize(IZ)Landroid/util/Size;
    .locals 4

    .line 367
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->isFullWidthItem(I)Z

    move-result p1

    const/4 v0, 0x2

    if-eqz p1, :cond_0

    const/4 v1, 0x1

    goto :goto_0

    :cond_0
    move v1, v0

    .line 369
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->getMargin()I

    move-result v2

    if-eqz p1, :cond_1

    goto :goto_1

    :cond_1
    iget-object v3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->getMargin()I

    move-result v3

    div-int/2addr v3, v0

    add-int/2addr v2, v3

    :goto_1
    if-eqz p1, :cond_2

    const p1, 0x3f333333    # 0.7f

    goto :goto_2

    :cond_2
    const p1, 0x3f59999a    # 0.85f

    .line 372
    :goto_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v3

    mul-int/2addr v2, v0

    sub-int/2addr v3, v2

    div-int/2addr v3, v1

    if-eqz p2, :cond_3

    int-to-float p2, v3

    mul-float/2addr p2, p1

    float-to-int p1, p2

    goto :goto_3

    :cond_3
    const/4 p1, -0x2

    .line 375
    :goto_3
    new-instance p2, Landroid/util/Size;

    invoke-direct {p2, v3, p1}, Landroid/util/Size;-><init>(II)V

    return-object p2
.end method

.method private final getLayoutManager(Lcz/acrobits/softphone/chime/utils/ViewType;)Landroidx/recyclerview/widget/RecyclerView$LayoutManager;
    .locals 4

    .line 395
    sget-object v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-ne p1, v0, :cond_0

    .line 398
    new-instance p1, Landroidx/recyclerview/widget/GridLayoutManager;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->context:Landroid/content/Context;

    const/4 v3, 0x2

    invoke-direct {p1, v2, v3, v0, v1}, Landroidx/recyclerview/widget/GridLayoutManager;-><init>(Landroid/content/Context;IIZ)V

    .line 399
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getGalleryLookUp()Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/GridLayoutManager;->setSpanSizeLookup(Landroidx/recyclerview/widget/GridLayoutManager$SpanSizeLookup;)V

    .line 400
    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    goto :goto_0

    .line 402
    :cond_0
    new-instance p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->context:Landroid/content/Context;

    invoke-direct {p1, v0, v1, v1}, Landroidx/recyclerview/widget/LinearLayoutManager;-><init>(Landroid/content/Context;IZ)V

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    :goto_0
    return-object p1
.end method

.method private final getReorderAnimation()Landroidx/transition/TransitionSet;
    .locals 5

    .line 424
    new-instance v0, Landroidx/transition/TransitionSet;

    invoke-direct {v0}, Landroidx/transition/TransitionSet;-><init>()V

    .line 425
    new-instance v1, Landroidx/transition/ChangeTransform;

    invoke-direct {v1}, Landroidx/transition/ChangeTransform;-><init>()V

    .line 426
    new-instance v2, Landroidx/transition/ChangeBounds;

    invoke-direct {v2}, Landroidx/transition/ChangeBounds;-><init>()V

    const-wide/16 v3, 0xfa

    .line 427
    invoke-virtual {v1, v3, v4}, Landroidx/transition/ChangeTransform;->setDuration(J)Landroidx/transition/Transition;

    .line 428
    invoke-virtual {v2, v3, v4}, Landroidx/transition/ChangeBounds;->setDuration(J)Landroidx/transition/Transition;

    const/4 v3, 0x0

    .line 429
    invoke-virtual {v0, v3}, Landroidx/transition/TransitionSet;->setOrdering(I)Landroidx/transition/TransitionSet;

    .line 430
    check-cast v1, Landroidx/transition/Transition;

    invoke-virtual {v0, v1}, Landroidx/transition/TransitionSet;->addTransition(Landroidx/transition/Transition;)Landroidx/transition/TransitionSet;

    .line 431
    check-cast v2, Landroidx/transition/Transition;

    invoke-virtual {v0, v2}, Landroidx/transition/TransitionSet;->addTransition(Landroidx/transition/Transition;)Landroidx/transition/TransitionSet;

    .line 432
    new-instance v1, Landroid/view/animation/LinearInterpolator;

    invoke-direct {v1}, Landroid/view/animation/LinearInterpolator;-><init>()V

    check-cast v1, Landroid/animation/TimeInterpolator;

    invoke-virtual {v0, v1}, Landroidx/transition/TransitionSet;->setInterpolator(Landroid/animation/TimeInterpolator;)Landroidx/transition/TransitionSet;

    return-object v0
.end method

.method private final getVideoPriority()Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;
    .locals 2

    .line 155
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v1, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 v1, 0x2

    if-ne v0, v1, :cond_0

    .line 158
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    goto :goto_0

    :cond_0
    new-instance v0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {v0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw v0

    .line 157
    :cond_1
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->DEFAULT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    :goto_0
    return-object v0
.end method

.method private final hasActiveSpeakerItem()Z
    .locals 3

    .line 328
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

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

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isActiveSpeaker()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    if-eqz v1, :cond_2

    const/4 v0, 0x1

    goto :goto_1

    :cond_2
    const/4 v0, 0x0

    :goto_1
    return v0
.end method

.method private final isFullWidthItem(I)Z
    .locals 4

    .line 358
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 359
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v0

    const/4 v2, 0x0

    const/4 v3, 0x2

    invoke-static {v1, v0, v2, v3, v2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$DefaultImpls;->findActiveVideo$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v0

    const/4 v1, 0x0

    const/4 v3, 0x1

    if-eqz v0, :cond_0

    move v0, v3

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    if-eqz v0, :cond_1

    .line 360
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-static {v0, v2, v3, v2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$DefaultImpls;->getActiveVideoCount$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)I

    move-result v0

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->showLargeViewAtPosition(II)Z

    move-result p1

    if-eqz p1, :cond_1

    move v1, v3

    :cond_1
    return v1
.end method

.method private final replaceItem(Lcz/acrobits/softphone/chime/data/RosterAttendee;)I
    .locals 5

    .line 219
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    .line 616
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, -0x1

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 617
    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 219
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v4, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_1
    move v1, v3

    :goto_1
    if-ltz v1, :cond_2

    .line 220
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-ge v1, v0, :cond_2

    .line 222
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v0, v1, p1}, Ljava/util/List;->set(ILjava/lang/Object;)Ljava/lang/Object;

    return v1

    :cond_2
    return v3
.end method

.method private final sortByVideoActive(Ljava/util/Collection;)Ljava/util/Collection;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 233
    check-cast p1, Ljava/lang/Iterable;

    new-instance v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$sortByVideoActive$1;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V

    check-cast v0, Lkotlin/jvm/functions/Function2;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function2;)V

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    return-object p1
.end method

.method private static final sortByVideoActive$lambda$4(Lkotlin/jvm/functions/Function2;Ljava/lang/Object;Ljava/lang/Object;)I
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 233
    invoke-interface {p0, p1, p2}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Number;

    invoke-virtual {p0}, Ljava/lang/Number;->intValue()I

    move-result p0

    return p0
.end method

.method private final updateSelfAttendee()V
    .locals 3

    .line 72
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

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

    iput-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-void
.end method


# virtual methods
.method public final getGallerySpeakerViewSize()Landroid/util/Size;
    .locals 3

    .line 382
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->getMargin()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;->getMargin()I

    move-result v1

    div-int/lit8 v1, v1, 0x2

    add-int/2addr v0, v1

    .line 385
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    mul-int/lit8 v0, v0, 0x2

    sub-int/2addr v1, v0

    div-int/lit8 v1, v1, 0x2

    int-to-float v0, v1

    const v2, 0x3f59999a    # 0.85f

    mul-float/2addr v0, v2

    float-to-int v0, v0

    .line 388
    new-instance v2, Landroid/util/Size;

    invoke-direct {v2, v1, v0}, Landroid/util/Size;-><init>(II)V

    return-object v2
.end method

.method public getItemCount()I
    .locals 2

    .line 166
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->showOnlyActiveSpeaker:Z

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    .line 168
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->hasActiveSpeakerItem()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    goto :goto_0

    :cond_1
    if-nez v0, :cond_2

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    :goto_0
    return v1

    :cond_2
    new-instance v0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {v0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw v0
.end method

.method public getItemViewType(I)I
    .locals 2

    .line 93
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v1, 0x2

    if-ne p1, v1, :cond_0

    goto :goto_0

    .line 96
    :cond_0
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_1
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final getItemVisibility(Ljava/lang/String;)I
    .locals 7

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 335
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    .line 623
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v4, -0x1

    if-eqz v3, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 624
    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 335
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-static {p1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    move v2, v4

    :goto_1
    if-ltz v2, :cond_8

    .line 336
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    if-lt v2, p1, :cond_2

    goto :goto_5

    .line 339
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x0

    const-string v3, "parentView"

    const/4 v5, 0x1

    if-eq p1, v5, :cond_5

    const/4 v6, 0x2

    if-ne p1, v6, :cond_4

    .line 342
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_3

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_3
    move-object v0, p1

    :goto_2
    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getLayoutManager()Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type androidx.recyclerview.widget.LinearLayoutManager"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    goto :goto_4

    :cond_4
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 341
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_6

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_6
    move-object v0, p1

    :goto_3
    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getLayoutManager()Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type androidx.recyclerview.widget.GridLayoutManager"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/recyclerview/widget/GridLayoutManager;

    check-cast p1, Landroidx/recyclerview/widget/LinearLayoutManager;

    .line 345
    :goto_4
    invoke-virtual {p1}, Landroidx/recyclerview/widget/LinearLayoutManager;->findFirstCompletelyVisibleItemPosition()I

    move-result v0

    .line 346
    invoke-virtual {p1}, Landroidx/recyclerview/widget/LinearLayoutManager;->findLastCompletelyVisibleItemPosition()I

    move-result p1

    if-ne v0, v4, :cond_7

    if-ne p1, v4, :cond_7

    return v4

    :cond_7
    if-gt v0, v2, :cond_8

    if-gt v2, p1, :cond_8

    move v1, v5

    :cond_8
    :goto_5
    return v1
.end method

.method public onAttachedToRecyclerView(Landroidx/recyclerview/widget/RecyclerView;)V
    .locals 3

    const-string v0, "recyclerView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 79
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    const-string v0, "parentView"

    const/4 v1, 0x0

    if-nez p1, :cond_0

    .line 82
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_0
    invoke-virtual {p1, v1}, Landroidx/recyclerview/widget/RecyclerView;->setItemAnimator(Landroidx/recyclerview/widget/RecyclerView$ItemAnimator;)V

    .line 84
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_1

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getLayoutManager(Lcz/acrobits/softphone/chime/utils/ViewType;)Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object v2

    invoke-virtual {p1, v2}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 85
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    sget-object v2, Lcz/acrobits/softphone/chime/utils/ViewType;->GALLERY_VIEW:Lcz/acrobits/softphone/chime/utils/ViewType;

    if-ne p1, v2, :cond_3

    .line 86
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_2

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v1, p1

    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;

    invoke-virtual {v1, p1}, Landroidx/recyclerview/widget/RecyclerView;->addItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    :cond_3
    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 38
    check-cast p1, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;I)V
    .locals 13

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 249
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->showOnlyActiveSpeaker:Z

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isActiveSpeaker()Z

    move-result v3

    if-eqz v3, :cond_0

    goto :goto_0

    :cond_1
    move-object v2, v1

    :goto_0
    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    goto :goto_1

    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    move-object v2, v0

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 252
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getVideoPriority()Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object v4

    invoke-interface {v0, v3, v4}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v0

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v0, :cond_3

    move v5, v3

    goto :goto_2

    :cond_3
    move v5, v4

    :goto_2
    if-eqz v5, :cond_4

    .line 255
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v6

    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result v6

    if-eqz v6, :cond_5

    :cond_4
    if-nez v5, :cond_6

    :cond_5
    move v6, v3

    goto :goto_3

    :cond_6
    move v6, v4

    .line 256
    :goto_3
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result v7

    if-eqz v7, :cond_7

    sget v7, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_muted_chime:I

    goto :goto_4

    :cond_7
    sget v7, Lcz/acrobits/gui/softphone/R$drawable;->ic_mic_unmute_chime:I

    :goto_4
    if-nez v5, :cond_8

    .line 258
    iget-object v8, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v9

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getVideoPriority()Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    move-result-object v10

    invoke-interface {v8, v9, v10}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->findPausedVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v8

    if-eqz v8, :cond_8

    move v8, v3

    goto :goto_5

    :cond_8
    move v8, v4

    .line 259
    :goto_5
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getSignalStrength()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    move-result-object v9

    sget-object v10, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;->High:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    if-ne v9, v10, :cond_b

    if-nez v8, :cond_b

    .line 261
    iget-object v9, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->signalStrengthDisplay:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->getDisplayPosition()Ljava/lang/Integer;

    move-result-object v9

    if-nez v9, :cond_9

    goto :goto_6

    :cond_9
    invoke-virtual {v9}, Ljava/lang/Integer;->intValue()I

    move-result v9

    if-ne p2, v9, :cond_a

    goto :goto_7

    :cond_a
    :goto_6
    move v9, v4

    goto :goto_8

    :cond_b
    :goto_7
    move v9, v3

    .line 263
    :goto_8
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getItemBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    .line 265
    instance-of v10, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;

    const/4 v11, 0x4

    const/16 v12, 0x8

    if-eqz v10, :cond_14

    .line 266
    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;

    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->videoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    .line 267
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeNameView:Landroid/widget/TextView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v10

    check-cast v10, Ljava/lang/CharSequence;

    invoke-virtual {p2, v10}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 268
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->signalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    invoke-virtual {p2, v8}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->setLowVideoSignal(Z)V

    .line 269
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->signalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getSignalStrength()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    move-result-object v8

    invoke-virtual {p2, v8}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->setSignalStrength(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)V

    .line 270
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->signalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    if-eqz v9, :cond_c

    move v8, v4

    goto :goto_9

    :cond_c
    move v8, v12

    :goto_9
    invoke-virtual {p2, v8}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->setVisibility(I)V

    .line 271
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->micView:Landroid/widget/ImageView;

    invoke-virtual {p2, v7}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 273
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->activeStateHighlight:Landroid/widget/FrameLayout;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isActiveSpeaker()Z

    move-result v7

    if-eqz v7, :cond_d

    move v7, v4

    goto :goto_a

    :cond_d
    move v7, v12

    :goto_a
    invoke-virtual {p2, v7}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 274
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->videoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v5, :cond_e

    move v7, v4

    goto :goto_b

    :cond_e
    move v7, v12

    :goto_b
    invoke-virtual {p2, v7}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setVisibility(I)V

    .line 275
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeNameView:Landroid/widget/TextView;

    if-eqz v6, :cond_f

    move v7, v4

    goto :goto_c

    :cond_f
    move v7, v12

    :goto_c
    invoke-virtual {p2, v7}, Landroid/widget/TextView;->setVisibility(I)V

    .line 276
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->micView:Landroid/widget/ImageView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result v7

    if-eqz v7, :cond_10

    move v11, v4

    :cond_10
    invoke-virtual {p2, v11}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 277
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeTileBottomShadow:Landroid/widget/FrameLayout;

    if-eqz v6, :cond_11

    if-eqz v5, :cond_11

    move v6, v4

    goto :goto_d

    :cond_11
    move v6, v12

    :goto_d
    invoke-virtual {p2, v6}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 278
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->attendeeTileTopShadow:Landroid/widget/FrameLayout;

    if-eqz v5, :cond_12

    if-nez v9, :cond_13

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result p2

    if-eqz p2, :cond_12

    goto :goto_e

    :cond_12
    move v4, v12

    :cond_13
    :goto_e
    invoke-virtual {p1, v4}, Landroid/widget/FrameLayout;->setVisibility(I)V

    goto/16 :goto_17

    .line 281
    :cond_14
    instance-of v10, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;

    if-eqz v10, :cond_1e

    .line 282
    invoke-direct {p0, p2, v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getGalleryViewSize(IZ)Landroid/util/Size;

    move-result-object p2

    .line 283
    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;

    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileContainerView:Landroid/widget/FrameLayout;

    invoke-virtual {v1}, Landroid/widget/FrameLayout;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v1

    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result v10

    iput v10, v1, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 284
    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileContainerView:Landroid/widget/FrameLayout;

    invoke-virtual {v1}, Landroid/widget/FrameLayout;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v1

    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result p2

    iput p2, v1, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 286
    iget-object v1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryVideoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    .line 287
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryAttendeeNameView:Landroid/widget/TextView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v10

    check-cast v10, Ljava/lang/CharSequence;

    invoke-virtual {p2, v10}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 288
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->gallerySignalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    invoke-virtual {p2, v8}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->setLowVideoSignal(Z)V

    .line 289
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->gallerySignalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getSignalStrength()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;

    move-result-object v8

    invoke-virtual {p2, v8}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->setSignalStrength(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)V

    .line 290
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->gallerySignalIndicatorView:Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;

    if-eqz v9, :cond_15

    move v8, v4

    goto :goto_f

    :cond_15
    move v8, v12

    :goto_f
    invoke-virtual {p2, v8}, Lcz/acrobits/softphone/chime/widget/ChimeSignalIndicatorView;->setVisibility(I)V

    .line 292
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewVideo:Landroid/widget/ImageView;

    invoke-virtual {p2, v7}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 293
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewAudio:Landroid/widget/ImageView;

    invoke-virtual {p2, v7}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 295
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryActiveStateHighlight:Landroid/widget/FrameLayout;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isActiveSpeaker()Z

    move-result v7

    if-eqz v7, :cond_16

    move v7, v4

    goto :goto_10

    :cond_16
    move v7, v12

    :goto_10
    invoke-virtual {p2, v7}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 296
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryVideoTileView:Lcz/acrobits/softphone/chime/data/VideoStreamView;

    if-eqz v5, :cond_17

    move v7, v4

    goto :goto_11

    :cond_17
    move v7, v12

    :goto_11
    invoke-virtual {p2, v7}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setVisibility(I)V

    .line 297
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryAttendeeNameView:Landroid/widget/TextView;

    if-eqz v6, :cond_18

    move v7, v4

    goto :goto_12

    :cond_18
    move v7, v12

    :goto_12
    invoke-virtual {p2, v7}, Landroid/widget/TextView;->setVisibility(I)V

    if-eqz v5, :cond_1a

    .line 300
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewVideo:Landroid/widget/ImageView;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result v7

    if-eqz v7, :cond_19

    move v7, v4

    goto :goto_13

    :cond_19
    move v7, v11

    :goto_13
    invoke-virtual {p2, v7}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 301
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewAudio:Landroid/widget/ImageView;

    invoke-virtual {p2, v11}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_14

    .line 303
    :cond_1a
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewVideo:Landroid/widget/ImageView;

    invoke-virtual {p2, v11}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 304
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryMicViewAudio:Landroid/widget/ImageView;

    invoke-virtual {p2, v4}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 307
    :goto_14
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileBottomShadow:Landroid/widget/FrameLayout;

    if-eqz v6, :cond_1b

    if-eqz v5, :cond_1b

    move v6, v4

    goto :goto_15

    :cond_1b
    move v6, v12

    :goto_15
    invoke-virtual {p2, v6}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 308
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->galleryTileTopShadow:Landroid/widget/FrameLayout;

    if-eqz v5, :cond_1c

    if-nez v9, :cond_1d

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result p2

    if-eqz p2, :cond_1c

    goto :goto_16

    :cond_1c
    move v4, v12

    :cond_1d
    :goto_16
    invoke-virtual {p1, v4}, Landroid/widget/FrameLayout;->setVisibility(I)V

    :cond_1e
    :goto_17
    if-eqz v5, :cond_20

    .line 314
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->viewBinder:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {p1, v1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->bindView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V

    .line 316
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result p1

    if-ne p1, v3, :cond_1f

    .line 318
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_screen_share_cd:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setContentDescription(Ljava/lang/CharSequence;)V

    goto :goto_18

    :cond_1f
    if-nez p1, :cond_20

    .line 319
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->chime_video_view_cd:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setContentDescription(Ljava/lang/CharSequence;)V

    :cond_20
    :goto_18
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 38
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

    move-result-object p1

    check-cast p1, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;
    .locals 3

    const-string v0, "parent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-nez p2, :cond_0

    move p2, v0

    goto :goto_0

    :cond_0
    move p2, v1

    :goto_0
    const-string v2, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    if-ne p2, v0, :cond_1

    .line 106
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeGalleryTileItemBinding;

    move-result-object p1

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroidx/viewbinding/ViewBinding;)V

    goto :goto_1

    :cond_1
    if-nez p2, :cond_2

    .line 107
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeAttendeeTileItemBinding;

    move-result-object p1

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroidx/viewbinding/ViewBinding;)V

    :goto_1
    return-object p2

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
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

    .line 177
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 178
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->sortByVideoActive(Ljava/util/Collection;)Ljava/util/Collection;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 179
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    if-lez p1, :cond_0

    .line 180
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->updateSelfAttendee()V

    .line 181
    :cond_0
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_1

    const-string p1, "parentView"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_1
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getRootView()Landroid/view/View;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type android.view.ViewGroup"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/ViewGroup;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->reorderAnimation:Landroidx/transition/TransitionSet;

    check-cast v0, Landroidx/transition/Transition;

    invoke-static {p1, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 182
    :catch_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public final shouldHideContextMenu()Z
    .locals 4

    .line 186
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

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

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->attendeeIdCreatedContextMenu:Ljava/lang/String;

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    if-nez v1, :cond_2

    const/4 v0, 0x1

    goto :goto_1

    :cond_2
    const/4 v0, 0x0

    :goto_1
    return v0
.end method

.method public final showOnlyActiveSpeaker(Z)V
    .locals 1

    .line 142
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->showOnlyActiveSpeaker:Z

    if-eq v0, p1, :cond_1

    .line 144
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->showOnlyActiveSpeaker:Z

    .line 146
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_0

    const-string p1, "parentView"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getRootView()Landroid/view/View;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type android.view.ViewGroup"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/ViewGroup;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->reorderAnimation:Landroidx/transition/TransitionSet;

    check-cast v0, Landroidx/transition/Transition;

    invoke-static {p1, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 147
    :catch_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyDataSetChanged()V

    :cond_1
    return-void
.end method

.method public final switchViewType(Lcz/acrobits/softphone/chime/utils/ViewType;)V
    .locals 4

    const-string v0, "viewType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    if-ne v0, p1, :cond_0

    return-void

    .line 118
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->currentViewType:Lcz/acrobits/softphone/chime/utils/ViewType;

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    const/4 v1, 0x0

    const-string v2, "parentView"

    if-nez v0, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getLayoutManager(Lcz/acrobits/softphone/chime/utils/ViewType;)Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    move-result-object v3

    invoke-virtual {v0, v3}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 121
    sget-object v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/ViewType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_5

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    goto :goto_0

    .line 129
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_3
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getItemDecorationCount()I

    move-result p1

    if-lez p1, :cond_8

    .line 130
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->removeItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    goto :goto_0

    .line 124
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_6

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_6
    invoke-virtual {p1}, Landroidx/recyclerview/widget/RecyclerView;->getItemDecorationCount()I

    move-result p1

    if-nez p1, :cond_8

    .line 125
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_7

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v1

    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->galleryItemDecoration:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$GalleryItemDecoration;

    check-cast v0, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;

    invoke-virtual {p1, v0}, Landroidx/recyclerview/widget/RecyclerView;->addItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    .line 134
    :cond_8
    :goto_0
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez p1, :cond_9

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_9
    move-object v1, p1

    :goto_1
    invoke-virtual {v1}, Landroidx/recyclerview/widget/RecyclerView;->getRootView()Landroid/view/View;

    move-result-object p1

    const-string v0, "null cannot be cast to non-null type android.view.ViewGroup"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/ViewGroup;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->reorderAnimation:Landroidx/transition/TransitionSet;

    check-cast v0, Landroidx/transition/Transition;

    invoke-static {p1, v0}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    .line 135
    :catch_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public final updateItem(Lcz/acrobits/softphone/chime/data/RosterAttendee;)V
    .locals 1

    const-string v0, "attendee"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 205
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->replaceItem(Lcz/acrobits/softphone/chime/data/RosterAttendee;)I

    move-result p1

    if-ltz p1, :cond_1

    .line 208
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->showOnlyActiveSpeaker:Z

    if-eqz v0, :cond_0

    const/4 p1, 0x0

    .line 209
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getItemCount()I

    move-result v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyItemRangeChanged(II)V

    goto :goto_0

    .line 211
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyItemChanged(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method public final updateVideos()V
    .locals 2

    .line 193
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    check-cast v0, Ljava/util/Collection;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->sortByVideoActive(Ljava/util/Collection;)Ljava/util/Collection;

    move-result-object v0

    .line 194
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->clear()V

    .line 195
    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->items:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 197
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->parentView:Landroidx/recyclerview/widget/RecyclerView;

    if-nez v0, :cond_0

    const-string v0, "parentView"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getRootView()Landroid/view/View;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type android.view.ViewGroup"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/ViewGroup;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->reorderAnimation:Landroidx/transition/TransitionSet;

    check-cast v1, Landroidx/transition/Transition;

    invoke-static {v0, v1}, Landroidx/transition/TransitionManager;->beginDelayedTransition(Landroid/view/ViewGroup;Landroidx/transition/Transition;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 v0, 0x0

    .line 198
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->getItemCount()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->notifyItemRangeChanged(II)V

    return-void
.end method
