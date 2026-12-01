.class public final Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "CalendarUISupportDialog.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$Companion;,
        Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nCalendarUISupportDialog.kt\nKotlin\n*S Kotlin\n*F\n+ 1 CalendarUISupportDialog.kt\ncz/acrobits/softphone/chime/fragment/CalendarUISupportDialog\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,90:1\n1#2:91\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u0000 \r2\u00020\u0001:\u0001\rB\u0005\u00a2\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0002J\u0012\u0010\u0007\u001a\u00020\u00082\u0008\u0010\t\u001a\u0004\u0018\u00010\nH\u0016J\u0010\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\u0005\u001a\u00020\u0006H\u0002\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;",
        "Landroidx/fragment/app/DialogFragment;",
        "()V",
        "getApplicationName",
        "",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "onCreateDialog",
        "Landroid/app/Dialog;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "showOnGooglePlay",
        "",
        "Companion",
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
.field public static final CALENDAR_TYPE:Ljava/lang/String; = "calendar_type"

.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$Companion;

.field public static final TAG:Ljava/lang/String; = "CalendarUISupportDialog"


# direct methods
.method public static synthetic $r8$lambda$JE6S9BBZTmDdJyhOy9Qu-3BDwbU(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->onCreateDialog$lambda$2(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$_bpQCTo977-87zse_pGNIuF7S28(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->onCreateDialog$lambda$3(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$mrSwA7UhGe-qwpMU1mhKvuNcD70(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->onCreateDialog$lambda$1(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Landroid/view/View;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->Companion:Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method

.method private final getApplicationName(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Ljava/lang/String;
    .locals 1

    .line 60
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v0, 0x2

    if-eq p1, v0, :cond_0

    const-string p1, ""

    goto :goto_0

    .line 63
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_calendar_app_office365_name:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "getResources().getString\u2026endar_app_office365_name)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    goto :goto_0

    .line 62
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->google_calendar:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v0, "getResources().getString(R.string.google_calendar)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    :goto_0
    return-object p1
.end method

.method private static final onCreateDialog$lambda$1(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->dismiss()V

    return-void
.end method

.method private static final onCreateDialog$lambda$2(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->dismiss()V

    return-void
.end method

.method private static final onCreateDialog$lambda$3(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->showOnGooglePlay(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->dismiss()V

    return-void
.end method

.method private final showOnGooglePlay(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 3

    .line 72
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v1, 0x2

    if-eq p1, v1, :cond_0

    const-string p1, ""

    goto :goto_0

    :cond_0
    const-string p1, "com.microsoft.office.outlook"

    goto :goto_0

    :cond_1
    const-string p1, "com.google.android.calendar"

    .line 79
    :goto_0
    move-object v1, p1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-nez v1, :cond_2

    goto :goto_1

    :cond_2
    const/4 v0, 0x0

    :goto_1
    if-eqz v0, :cond_3

    return-void

    .line 82
    :cond_3
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.VIEW"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    .line 83
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "https://play.google.com/store/apps/details?id="

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    const-string p1, "com.android.vending"

    .line 84
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    .line 86
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->startActivity(Landroid/content/Intent;)V

    return-void
.end method


# virtual methods
.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 7

    .line 31
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    if-eqz p1, :cond_0

    const-string v0, "calendar_type"

    invoke-virtual {p1, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    sget-object v0, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->Companion:Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 32
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->requireContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;->inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;

    move-result-object v0

    const-string v1, "inflate(LayoutInflater.from(requireContext()))"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v1, 0x0

    if-eqz p1, :cond_1

    .line 36
    iget-object v2, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;->meetingScheduleAppSupportDialogDescription:Landroid/widget/TextView;

    .line 37
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_schedule_event_ui_support_dialog_description:I

    const/4 v5, 0x1

    new-array v5, v5, [Ljava/lang/Object;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->getApplicationName(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Ljava/lang/String;

    move-result-object v6

    aput-object v6, v5, v1

    invoke-virtual {v3, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    check-cast v3, Ljava/lang/CharSequence;

    .line 36
    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 39
    iget-object v2, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;->cancelButton:Landroid/widget/ImageView;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;)V

    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 40
    iget-object v2, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;->closeButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;)V

    invoke-virtual {v2, v3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 41
    iget-object v2, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;->reviewButton:Lcom/google/android/material/button/MaterialButton;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0, p1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    invoke-virtual {v2, v3}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_1

    .line 46
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->dismiss()V

    .line 48
    :goto_1
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->requireContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {p1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 49
    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingScheduleSupportUiDialogBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 50
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    const-string v0, "builder.create()"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    if-eqz v0, :cond_2

    new-instance v2, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {v2, v1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    check-cast v2, Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0, v2}, Landroid/view/Window;->setBackgroundDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 53
    :cond_2
    check-cast p1, Landroid/app/Dialog;

    return-object p1
.end method
