.class public final Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "ChimeScheduleConflictsDialog.kt"

# interfaces
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$Companion;,
        Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/fragment/app/DialogFragment;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u0000 \u00122\u00020\u00012\u0008\u0012\u0004\u0012\u00020\u00030\u0002:\u0002\u0012\u0013B\u0005\u00a2\u0006\u0002\u0010\u0004J\u001b\u0010\u0007\u001a\u00020\u00082\u000c\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\nH\u0002\u00a2\u0006\u0002\u0010\u000cJ\n\u0010\r\u001a\u0004\u0018\u00010\u0003H\u0016J\u0012\u0010\u000e\u001a\u00020\u000f2\u0008\u0010\u0010\u001a\u0004\u0018\u00010\u0011H\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082D\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;",
        "Landroidx/fragment/app/DialogFragment;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;",
        "()V",
        "displayLimit",
        "",
        "getContentString",
        "",
        "events",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "([Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Ljava/lang/String;",
        "getParentInterface",
        "onCreateDialog",
        "Landroid/app/Dialog;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "Companion",
        "DialogInterface",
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
.field public static final CLOSE_TOGETHER_EVENTS:Ljava/lang/String; = "close_together_events"

.field public static final CONFLICT_EVENTS:Ljava/lang/String; = "conflict_events"

.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$Companion;

.field public static final TAG:Ljava/lang/String; = "ChimeScheduleConflictsDialog"


# instance fields
.field private final displayLimit:I


# direct methods
.method public static synthetic $r8$lambda$HtCP948S_PP3zhiuZAAamrB5cFc(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->onCreateDialog$lambda$2(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$M87_WDpkJhYQbMRUjLbANwS6PZA(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->onCreateDialog$lambda$0(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$lpJfcOLeLTgtfAFIP24eIDuQrGk(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->onCreateDialog$lambda$1(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->Companion:Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 17
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    const/4 v0, 0x3

    .line 27
    iput v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->displayLimit:I

    return-void
.end method

.method private final getContentString([Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Ljava/lang/String;
    .locals 8

    .line 73
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 76
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_3

    aget-object v4, p1, v3

    .line 78
    move-object v5, v0

    check-cast v5, Ljava/lang/CharSequence;

    invoke-interface {v5}, Ljava/lang/CharSequence;->length()I

    move-result v5

    if-lez v5, :cond_0

    const/4 v5, 0x1

    goto :goto_1

    :cond_0
    move v5, v2

    :goto_1
    if-eqz v5, :cond_1

    const-string v5, "\n"

    .line 79
    invoke-virtual {v0, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 81
    :cond_1
    iget v5, p0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->displayLimit:I

    if-ne v3, v5, :cond_2

    const-string p1, "..."

    .line 83
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_2

    .line 87
    :cond_2
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventStartDate()Ljava/util/Date;

    move-result-object v5

    const-string v6, "HH:mm"

    invoke-static {v5, v6}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateClient(Ljava/util/Date;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    .line 88
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventEndDate()Ljava/util/Date;

    move-result-object v7

    invoke-static {v7, v6}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getStringDateClient(Ljava/util/Date;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v6

    .line 89
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getTitle()Ljava/lang/String;

    move-result-object v4

    new-instance v7, Ljava/lang/StringBuilder;

    invoke-direct {v7}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v7, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, " : "

    invoke-virtual {v7, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, " - "

    invoke-virtual {v7, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 92
    :cond_3
    :goto_2
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v0, "content.toString()"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method private static final onCreateDialog$lambda$0(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->dismiss()V

    return-void
.end method

.method private static final onCreateDialog$lambda$1(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-interface {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;->onConfirmClicked()V

    .line 57
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->dismiss()V

    return-void
.end method

.method private static final onCreateDialog$lambda$2(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    move-result-object p0

    if-eqz p0, :cond_0

    invoke-interface {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;->onReviewConflictsClicked()V

    :cond_0
    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;
    .locals 2

    .line 96
    const-class v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;"
        }
    .end annotation

    .line 17
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 17
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 17
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;

    move-result-object p1

    return-object p1
.end method

.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 6

    .line 33
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    const-string v1, "conflict_events"

    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getParcelableArray(Ljava/lang/String;)[Landroid/os/Parcelable;

    move-result-object p1

    goto :goto_0

    :cond_0
    move-object p1, v0

    :goto_0
    const-string v1, "null cannot be cast to non-null type kotlin.Array<cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent>"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, [Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 34
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getArguments()Landroid/os/Bundle;

    move-result-object v2

    if-eqz v2, :cond_1

    const-string v0, "close_together_events"

    invoke-virtual {v2, v0}, Landroid/os/Bundle;->getParcelableArray(Ljava/lang/String;)[Landroid/os/Parcelable;

    move-result-object v0

    :cond_1
    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, [Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 36
    array-length v1, p1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-nez v1, :cond_2

    move v1, v2

    goto :goto_1

    :cond_2
    move v1, v3

    :goto_1
    if-eqz v1, :cond_4

    array-length v1, v0

    if-nez v1, :cond_3

    move v1, v2

    goto :goto_2

    :cond_3
    move v1, v3

    :goto_2
    if-eqz v1, :cond_4

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->dismiss()V

    .line 39
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->requireContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;

    move-result-object v1

    const-string v4, "inflate(LayoutInflater.from(requireContext()))"

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 41
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getContentString([Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Ljava/lang/String;

    move-result-object p1

    .line 42
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->getContentString([Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Ljava/lang/String;

    move-result-object v0

    .line 44
    check-cast p1, Ljava/lang/CharSequence;

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result v4

    if-lez v4, :cond_5

    move v4, v2

    goto :goto_3

    :cond_5
    move v4, v3

    :goto_3
    const/16 v5, 0x8

    if-eqz v4, :cond_6

    .line 45
    iget-object v4, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsOverlapContent:Landroid/widget/TextView;

    invoke-virtual {v4, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_4

    .line 47
    :cond_6
    iget-object p1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsOverlapLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v5}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 49
    :goto_4
    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-lez p1, :cond_7

    goto :goto_5

    :cond_7
    move v2, v3

    :goto_5
    if-eqz v2, :cond_8

    .line 50
    iget-object p1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsCloseContent:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_6

    .line 52
    :cond_8
    iget-object p1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->meetingScheduleConflictsCloseLayout:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v5}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 54
    :goto_6
    iget-object p1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->cancelButton:Landroid/widget/ImageView;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;)V

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 55
    iget-object p1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->confirmButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;)V

    invoke-virtual {p1, v0}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 59
    iget-object p1, v1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->reviewButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;)V

    invoke-virtual {p1, v0}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 61
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog;->requireContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 62
    invoke-virtual {v1}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleConflictsDialogBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 63
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    const-string v0, "builder.create()"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    if-eqz v0, :cond_9

    new-instance v1, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {v1, v3}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    check-cast v1, Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0, v1}, Landroid/view/Window;->setBackgroundDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 66
    :cond_9
    check-cast p1, Landroid/app/Dialog;

    return-object p1
.end method
