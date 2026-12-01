.class public final Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;
.super Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
.source "AttendeeAdapter.kt"

# interfaces
.implements Landroid/view/View$OnCreateContextMenuListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "AttendeeHolder"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAttendeeAdapter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AttendeeAdapter.kt\ncz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,613:1\n1#2:614\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0004\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J0\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u00102\u0006\u0010\u0013\u001a\u00020\u0010H\u0002J&\u0010\u0014\u001a\u00020\u000c2\u0008\u0010\r\u001a\u0004\u0018\u00010\u000e2\u0008\u0010\u0015\u001a\u0004\u0018\u00010\u00162\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016R\u0011\u0010\u0006\u001a\u00020\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;",
        "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;",
        "Landroid/view/View$OnCreateContextMenuListener;",
        "tileItemBiding",
        "Landroidx/viewbinding/ViewBinding;",
        "(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroidx/viewbinding/ViewBinding;)V",
        "itemBinding",
        "getItemBinding",
        "()Landroidx/viewbinding/ViewBinding;",
        "onMenuItemClickListener",
        "Landroid/view/MenuItem$OnMenuItemClickListener;",
        "createMenu",
        "",
        "menu",
        "Landroid/view/ContextMenu;",
        "id",
        "",
        "titleRes",
        "position",
        "menuIndex",
        "onCreateContextMenu",
        "v",
        "Landroid/view/View;",
        "menuInfo",
        "Landroid/view/ContextMenu$ContextMenuInfo;",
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
.field private final itemBinding:Landroidx/viewbinding/ViewBinding;

.field private onMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;


# direct methods
.method public static synthetic $r8$lambda$bpPPMTG6mMSU-3JPQ1-egXq6fww(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/MenuItem;)Z
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->onMenuItemClickListener$lambda$6(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/MenuItem;)Z

    move-result p0

    return p0
.end method

.method public static synthetic $r8$lambda$wCHRT2F9M2XfVe4y_I_qnH1Y28s(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->_init_$lambda$0(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/View;Landroid/view/MotionEvent;)Z

    move-result p0

    return p0
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroidx/viewbinding/ViewBinding;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/viewbinding/ViewBinding;",
            ")V"
        }
    .end annotation

    const-string v0, "tileItemBiding"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 438
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-interface {p2}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object v0

    invoke-direct {p0, v0}, Landroidx/recyclerview/widget/RecyclerView$ViewHolder;-><init>(Landroid/view/View;)V

    .line 441
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    .line 445
    new-instance v0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V

    .line 459
    invoke-interface {p2}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/view/View;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 460
    invoke-interface {p2}, Landroidx/viewbinding/ViewBinding;->getRoot()Landroid/view/View;

    move-result-object p2

    move-object v0, p0

    check-cast v0, Landroid/view/View$OnCreateContextMenuListener;

    invoke-virtual {p2, v0}, Landroid/view/View;->setOnCreateContextMenuListener(Landroid/view/View$OnCreateContextMenuListener;)V

    .line 509
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda0;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->onMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 2

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$1"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    if-eqz p3, :cond_0

    .line 446
    invoke-virtual {p3}, Landroid/view/MotionEvent;->getAction()I

    move-result v0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-nez v0, :cond_1

    goto :goto_2

    .line 448
    :cond_1
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-nez v1, :cond_3

    .line 449
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v0

    invoke-static {p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getSignalStrengthDisplay$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->getDisplayPosition()Ljava/lang/Integer;

    move-result-object v1

    if-nez v1, :cond_2

    goto :goto_1

    :cond_2
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    if-eq v0, v1, :cond_5

    .line 450
    :goto_1
    invoke-static {p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getSignalStrengthDisplay$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result p0

    const-wide/16 v0, 0xbb8

    invoke-virtual {p1, p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$DisplayHandler;->displayAtPosition(IJ)V

    goto :goto_3

    :cond_3
    :goto_2
    const/4 p0, 0x1

    if-nez v0, :cond_4

    goto :goto_3

    .line 453
    :cond_4
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result p1

    if-ne p1, p0, :cond_5

    invoke-virtual {p2}, Landroid/view/View;->performClick()Z

    .line 456
    :cond_5
    :goto_3
    invoke-virtual {p2, p3}, Landroid/view/View;->onTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p0

    return p0
.end method

.method private final createMenu(Landroid/view/ContextMenu;IIII)V
    .locals 1

    const/4 v0, 0x0

    .line 504
    invoke-interface {p1, p4, p2, v0, p3}, Landroid/view/ContextMenu;->add(IIII)Landroid/view/MenuItem;

    .line 505
    invoke-interface {p1, p5}, Landroid/view/ContextMenu;->getItem(I)Landroid/view/MenuItem;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->onMenuItemClickListener:Landroid/view/MenuItem$OnMenuItemClickListener;

    invoke-interface {p1, p2}, Landroid/view/MenuItem;->setOnMenuItemClickListener(Landroid/view/MenuItem$OnMenuItemClickListener;)Landroid/view/MenuItem;

    return-void
.end method

.method private static final onMenuItemClickListener$lambda$6(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Landroid/view/MenuItem;)Z
    .locals 6

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    if-eqz p1, :cond_2

    .line 512
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getItems$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    const/4 v3, 0x0

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v4, v2

    check-cast v4, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getAttendeeIdCreatedContextMenu$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Ljava/lang/String;

    move-result-object v5

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_0

    goto :goto_0

    :cond_1
    move-object v2, v3

    :goto_0
    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v2, :cond_2

    .line 513
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    .line 514
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result p1

    packed-switch p1, :pswitch_data_0

    goto :goto_1

    .line 522
    :pswitch_0
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    const/4 v2, 0x0

    const/4 v4, 0x2

    invoke-static {p1, v1, v2, v4, v3}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener$DefaultImpls;->onPinAttendeeClicked$default(Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;Ljava/lang/String;ZILjava/lang/Object;)V

    goto :goto_1

    .line 521
    :pswitch_1
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    invoke-interface {p1, v1, v0}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;->onPinAttendeeClicked(Ljava/lang/String;Z)V

    goto :goto_1

    .line 520
    :pswitch_2
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;->onKickUserClicked(Ljava/lang/String;)V

    goto :goto_1

    .line 519
    :pswitch_3
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;->onUnAssignModeratorClicked(Ljava/lang/String;)V

    goto :goto_1

    .line 518
    :pswitch_4
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;->onAssignModeratorClicked(Ljava/lang/String;)V

    goto :goto_1

    .line 517
    :pswitch_5
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;->onDisableCameraClicked(Ljava/lang/String;)V

    goto :goto_1

    .line 516
    :pswitch_6
    invoke-static {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getListener$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;

    move-result-object p1

    invoke-interface {p1, v1}, Lcz/acrobits/softphone/chime/interfaces/ContextMenuListener;->onMuteMicClicked(Ljava/lang/String;)V

    :cond_2
    :goto_1
    const-string p1, ""

    .line 526
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$setAttendeeIdCreatedContextMenu$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Ljava/lang/String;)V

    return v0

    nop

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method


# virtual methods
.method public final getItemBinding()Landroidx/viewbinding/ViewBinding;
    .locals 1

    .line 441
    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->itemBinding:Landroidx/viewbinding/ViewBinding;

    return-object v0
.end method

.method public onCreateContextMenu(Landroid/view/ContextMenu;Landroid/view/View;Landroid/view/ContextMenu$ContextMenuInfo;)V
    .locals 14

    move-object v6, p0

    .line 467
    iget-object v0, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getItems$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v1

    invoke-interface {v0, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    move-object v7, v0

    check-cast v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 468
    iget-object v0, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getItems$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v8, 0x0

    const/4 v2, 0x0

    const/4 v9, 0x1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v3, v1

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isPinned()Z

    move-result v3

    if-eqz v3, :cond_1

    move v3, v9

    goto :goto_0

    :cond_1
    move v3, v2

    :goto_0
    if-eqz v3, :cond_0

    goto :goto_1

    :cond_2
    move-object v1, v8

    :goto_1
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 469
    iget-object v0, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    invoke-static {v0, v3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$setAttendeeIdCreatedContextMenu$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;Ljava/lang/String;)V

    .line 470
    iget-object v0, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getSelfAttendee$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    const-string v10, "selfAttendee"

    if-nez v0, :cond_3

    invoke-static {v10}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v8

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sget-object v3, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v0, v3, :cond_4

    move v0, v9

    goto :goto_2

    :cond_4
    move v0, v2

    :goto_2
    if-nez v0, :cond_7

    .line 471
    iget-object v0, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getSelfAttendee$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    if-nez v0, :cond_5

    invoke-static {v10}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v8

    :cond_5
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sget-object v3, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v0, v3, :cond_6

    goto :goto_3

    :cond_6
    move v0, v2

    goto :goto_4

    :cond_7
    :goto_3
    move v0, v9

    .line 472
    :goto_4
    iget-object v3, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getViewBinder$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    move-result-object v3

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x2

    invoke-static {v3, v4, v8, v5, v8}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$DefaultImpls;->findActiveVideo$default(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v3

    if-eqz v3, :cond_8

    move v11, v9

    goto :goto_5

    :cond_8
    move v11, v2

    :goto_5
    if-eqz v3, :cond_9

    .line 474
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v3

    move v12, v3

    goto :goto_6

    :cond_9
    move v12, v2

    .line 475
    :goto_6
    iget-object v3, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    invoke-static {v3}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getViewBinder$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;

    move-result-object v3

    sget-object v4, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->CONTENT:Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;

    invoke-interface {v3, v4}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;->getActiveVideoCount(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)I

    move-result v3

    if-lez v3, :cond_a

    move v3, v9

    goto :goto_7

    :cond_a
    move v3, v2

    :goto_7
    if-eqz v0, :cond_12

    .line 476
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v0

    if-nez v0, :cond_12

    if-eqz p1, :cond_12

    .line 479
    iget-object v13, v6, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->this$0:Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;

    if-nez v3, :cond_c

    if-eqz v1, :cond_b

    const/4 v2, 0x6

    .line 483
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_unpin_attendee:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    goto :goto_8

    :cond_b
    const/4 v2, 0x5

    .line 485
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_pin_attendee:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    :goto_8
    move v5, v9

    goto :goto_9

    :cond_c
    move v5, v2

    .line 487
    :goto_9
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isMuted()Z

    move-result v0

    if-nez v0, :cond_d

    const/4 v2, 0x0

    .line 488
    sget v3, Lcz/acrobits/gui/softphone/R$string;->lbl_mute:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    add-int/lit8 v9, v5, 0x1

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    move v5, v9

    :cond_d
    if-eqz v11, :cond_e

    if-nez v12, :cond_e

    const/4 v2, 0x1

    .line 490
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_switch_off_camera:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    add-int/lit8 v9, v5, 0x1

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    move v5, v9

    .line 491
    :cond_e
    invoke-static {v13}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getPersonalMeeting$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Z

    move-result v0

    if-nez v0, :cond_10

    invoke-static {v13}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getSelfAttendee$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    if-nez v0, :cond_f

    invoke-static {v10}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_a

    :cond_f
    move-object v8, v0

    :goto_a
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v0, v1, :cond_10

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v0, v1, :cond_10

    const/4 v2, 0x3

    .line 492
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_un_assign_moderator:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    add-int/lit8 v8, v5, 0x1

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    move v5, v8

    .line 493
    :cond_10
    invoke-static {v13}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;->access$getPersonalMeeting$p(Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter;)Z

    move-result v0

    if-nez v0, :cond_11

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq v0, v1, :cond_11

    const/4 v2, 0x2

    .line 494
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_assign_moderator:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    add-int/lit8 v7, v5, 0x1

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    move v5, v7

    :cond_11
    const/4 v2, 0x4

    .line 495
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_kick_user:I

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->getAdapterPosition()I

    move-result v4

    move-object v0, p0

    move-object v1, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/adapter/AttendeeAdapter$AttendeeHolder;->createMenu(Landroid/view/ContextMenu;IIII)V

    :cond_12
    return-void
.end method
