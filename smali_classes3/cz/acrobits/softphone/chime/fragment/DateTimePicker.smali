.class public final Lcz/acrobits/softphone/chime/fragment/DateTimePicker;
.super Ljava/lang/Object;
.source "DateTimePicker.kt"

# interfaces
.implements Landroid/app/DatePickerDialog$OnDateSetListener;
.implements Landroid/app/TimePickerDialog$OnTimeSetListener;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDateTimePicker.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DateTimePicker.kt\ncz/acrobits/softphone/chime/fragment/DateTimePicker\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,134:1\n1#2:135\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\u000e\u001a\u00020\u000fH\u0002J\u0008\u0010\u0010\u001a\u00020\u000fH\u0002J(\u0010\u0011\u001a\u00020\t2\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0017\u001a\u00020\u0015H\u0016J\u0008\u0010\u0018\u001a\u00020\tH\u0002J\"\u0010\u0019\u001a\u00020\t2\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u001a2\u0006\u0010\u001b\u001a\u00020\u00152\u0006\u0010\u001c\u001a\u00020\u0015H\u0016J\u001a\u0010\u001d\u001a\u00020\t2\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007J\u001a\u0010\u001e\u001a\u00020\t2\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007J\u001a\u0010\u001f\u001a\u00020\t2\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007R\u001c\u0010\u0006\u001a\u0010\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t\u0018\u00010\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006 "
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/DateTimePicker;",
        "Landroid/app/DatePickerDialog$OnDateSetListener;",
        "Landroid/app/TimePickerDialog$OnTimeSetListener;",
        "context",
        "Landroid/content/Context;",
        "(Landroid/content/Context;)V",
        "callback",
        "Lkotlin/Function1;",
        "Ljava/util/Date;",
        "",
        "ignoreDismiss",
        "",
        "pickDateTime",
        "selection",
        "createDateDialog",
        "Landroid/app/Dialog;",
        "createTimeDialog",
        "onDateSet",
        "view",
        "Landroid/widget/DatePicker;",
        "year",
        "",
        "month",
        "day",
        "onDismiss",
        "onTimeSet",
        "Landroid/widget/TimePicker;",
        "hourOfDay",
        "minute",
        "showPickDate",
        "showPickDateAndTime",
        "showPickTime",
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
.field private callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/Date;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final context:Landroid/content/Context;

.field private ignoreDismiss:Z

.field private pickDateTime:Z

.field private selection:Ljava/util/Date;


# direct methods
.method public static synthetic $r8$lambda$0oWw_lvwtjFjcBYonxTtLp1pcyY(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;Landroid/content/DialogInterface;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->createTimeDialog$lambda$1(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;Landroid/content/DialogInterface;)V

    return-void
.end method

.method public static synthetic $r8$lambda$aJ0tbQW_3z9FCfRhOR642Jvuqbk(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;Landroid/content/DialogInterface;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->createDateDialog$lambda$0(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;Landroid/content/DialogInterface;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->context:Landroid/content/Context;

    return-void
.end method

.method private final createDateDialog()Landroid/app/Dialog;
    .locals 8

    .line 64
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const/4 v1, 0x1

    .line 65
    invoke-virtual {v0, v1}, Ljava/util/Calendar;->get(I)I

    move-result v5

    const/4 v1, 0x2

    .line 66
    invoke-virtual {v0, v1}, Ljava/util/Calendar;->get(I)I

    move-result v6

    const/4 v1, 0x5

    .line 67
    invoke-virtual {v0, v1}, Ljava/util/Calendar;->get(I)I

    move-result v7

    .line 69
    new-instance v0, Landroid/app/DatePickerDialog;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->context:Landroid/content/Context;

    move-object v4, p0

    check-cast v4, Landroid/app/DatePickerDialog$OnDateSetListener;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Landroid/app/DatePickerDialog;-><init>(Landroid/content/Context;Landroid/app/DatePickerDialog$OnDateSetListener;III)V

    .line 70
    new-instance v1, Lcz/acrobits/softphone/chime/fragment/DateTimePicker$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;)V

    invoke-virtual {v0, v1}, Landroid/app/DatePickerDialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 72
    check-cast v0, Landroid/app/Dialog;

    return-object v0
.end method

.method private static final createDateDialog$lambda$0(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;Landroid/content/DialogInterface;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 70
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->onDismiss()V

    return-void
.end method

.method private final createTimeDialog()Landroid/app/Dialog;
    .locals 8

    .line 79
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    .line 81
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->selection:Ljava/util/Date;

    if-eqz v1, :cond_0

    .line 82
    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0, v1}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    :cond_0
    const/16 v1, 0xb

    .line 84
    invoke-virtual {v0, v1}, Ljava/util/Calendar;->get(I)I

    move-result v5

    const/16 v1, 0xc

    .line 85
    invoke-virtual {v0, v1}, Ljava/util/Calendar;->get(I)I

    move-result v6

    .line 87
    new-instance v0, Landroid/app/TimePickerDialog;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->context:Landroid/content/Context;

    move-object v4, p0

    check-cast v4, Landroid/app/TimePickerDialog$OnTimeSetListener;

    const/4 v7, 0x1

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Landroid/app/TimePickerDialog;-><init>(Landroid/content/Context;Landroid/app/TimePickerDialog$OnTimeSetListener;IIZ)V

    .line 88
    new-instance v1, Lcz/acrobits/softphone/chime/fragment/DateTimePicker$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;)V

    invoke-virtual {v0, v1}, Landroid/app/TimePickerDialog;->setOnDismissListener(Landroid/content/DialogInterface$OnDismissListener;)V

    .line 90
    check-cast v0, Landroid/app/Dialog;

    return-object v0
.end method

.method private static final createTimeDialog$lambda$1(Lcz/acrobits/softphone/chime/fragment/DateTimePicker;Landroid/content/DialogInterface;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 88
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->onDismiss()V

    return-void
.end method

.method private final onDismiss()V
    .locals 1

    .line 129
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->ignoreDismiss:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 130
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->ignoreDismiss:Z

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 132
    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    :goto_0
    return-void
.end method


# virtual methods
.method public onDateSet(Landroid/widget/DatePicker;III)V
    .locals 1

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 97
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object p1

    .line 98
    invoke-virtual {p1, p2, p3, p4}, Ljava/util/Calendar;->set(III)V

    .line 100
    iget-boolean p2, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->pickDateTime:Z

    if-eqz p2, :cond_0

    const/4 p2, 0x1

    .line 102
    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->ignoreDismiss:Z

    .line 103
    invoke-virtual {p1}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->selection:Ljava/util/Date;

    .line 104
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->createTimeDialog()Landroid/app/Dialog;

    move-result-object p1

    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    goto :goto_0

    .line 108
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    if-eqz p2, :cond_1

    invoke-virtual {p1}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object p1

    const-string p3, "calendar.time"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {p2, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    :goto_0
    return-void
.end method

.method public onTimeSet(Landroid/widget/TimePicker;II)V
    .locals 1

    .line 116
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object p1

    .line 118
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->selection:Ljava/util/Date;

    if-eqz v0, :cond_0

    .line 119
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {p1, v0}, Ljava/util/Calendar;->setTime(Ljava/util/Date;)V

    :cond_0
    const/16 v0, 0xb

    .line 121
    invoke-virtual {p1, v0, p2}, Ljava/util/Calendar;->set(II)V

    const/16 p2, 0xc

    .line 122
    invoke-virtual {p1, p2, p3}, Ljava/util/Calendar;->set(II)V

    .line 124
    iget-object p2, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    if-eqz p2, :cond_1

    invoke-virtual {p1}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object p1

    const-string p3, "calendar.time"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-interface {p2, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    return-void
.end method

.method public final showPickDate(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/Date;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    if-eqz v0, :cond_0

    return-void

    .line 41
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    const/4 p1, 0x0

    .line 42
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->selection:Ljava/util/Date;

    const/4 p1, 0x0

    .line 43
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->pickDateTime:Z

    .line 44
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->createDateDialog()Landroid/app/Dialog;

    move-result-object p1

    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    return-void
.end method

.method public final showPickDateAndTime(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/Date;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    if-eqz v0, :cond_0

    return-void

    .line 28
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    const/4 p1, 0x0

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->selection:Ljava/util/Date;

    const/4 p1, 0x1

    .line 30
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->pickDateTime:Z

    .line 31
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->createDateDialog()Landroid/app/Dialog;

    move-result-object p1

    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    return-void
.end method

.method public final showPickTime(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/Date;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 51
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    if-eqz v0, :cond_0

    return-void

    .line 54
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->callback:Lkotlin/jvm/functions/Function1;

    const/4 p1, 0x0

    .line 55
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->selection:Ljava/util/Date;

    const/4 p1, 0x0

    .line 56
    iput-boolean p1, p0, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->pickDateTime:Z

    .line 57
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/DateTimePicker;->createTimeDialog()Landroid/app/Dialog;

    move-result-object p1

    invoke-virtual {p1}, Landroid/app/Dialog;->show()V

    return-void
.end method
