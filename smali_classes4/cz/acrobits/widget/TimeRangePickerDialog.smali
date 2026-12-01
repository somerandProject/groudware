.class public Lcz/acrobits/widget/TimeRangePickerDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "TimeRangePickerDialog.java"

# interfaces
.implements Landroid/view/View$OnClickListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;
    }
.end annotation


# static fields
.field public static final TAG:Ljava/lang/String; = "TimeRangePickerDialog"


# instance fields
.field public end:Lcz/acrobits/util/Time;

.field private mEndTimePicker:Landroid/widget/TimePicker;

.field mOnTimeRangeSelectedListener:Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;

.field private mStartTimePicker:Landroid/widget/TimePicker;

.field public start:Lcz/acrobits/util/Time;


# direct methods
.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 25
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    const/4 v0, 0x0

    .line 31
    iput-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->start:Lcz/acrobits/util/Time;

    .line 32
    iput-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->end:Lcz/acrobits/util/Time;

    return-void
.end method

.method private checkInitTime()V
    .locals 2

    .line 114
    iget-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->start:Lcz/acrobits/util/Time;

    if-eqz v0, :cond_0

    .line 116
    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    iget v0, v0, Lcz/acrobits/util/Time;->hour:I

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroid/widget/TimePicker;->setCurrentHour(Ljava/lang/Integer;)V

    .line 117
    iget-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->start:Lcz/acrobits/util/Time;

    iget v1, v1, Lcz/acrobits/util/Time;->minute:I

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TimePicker;->setCurrentMinute(Ljava/lang/Integer;)V

    .line 119
    :cond_0
    iget-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->end:Lcz/acrobits/util/Time;

    if-eqz v0, :cond_1

    .line 121
    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    iget v0, v0, Lcz/acrobits/util/Time;->hour:I

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroid/widget/TimePicker;->setCurrentHour(Ljava/lang/Integer;)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->end:Lcz/acrobits/util/Time;

    iget v1, v1, Lcz/acrobits/util/Time;->minute:I

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TimePicker;->setCurrentMinute(Ljava/lang/Integer;)V

    :cond_1
    return-void
.end method

.method public static newInstance(Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;)Lcz/acrobits/widget/TimeRangePickerDialog;
    .locals 1

    .line 42
    new-instance v0, Lcz/acrobits/widget/TimeRangePickerDialog;

    invoke-direct {v0}, Lcz/acrobits/widget/TimeRangePickerDialog;-><init>()V

    .line 43
    invoke-virtual {v0, p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->initialize(Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;)V

    return-object v0
.end method


# virtual methods
.method public getOnTimeRangeSelectedListener()Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mOnTimeRangeSelectedListener:Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;

    return-object v0
.end method

.method public initialize(Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;)V
    .locals 0

    .line 51
    iput-object p1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mOnTimeRangeSelectedListener:Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;

    return-void
.end method

.method public synthetic lambda$onCreateView$0$cz-acrobits-widget-TimeRangePickerDialog(Landroid/widget/TimePicker;II)V
    .locals 0

    .line 103
    iget-object p1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    invoke-virtual {p1, p2}, Landroid/widget/TimePicker;->setHour(I)V

    .line 104
    iget-object p1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    add-int/lit8 p3, p3, 0x1

    invoke-virtual {p1, p3}, Landroid/widget/TimePicker;->setMinute(I)V

    return-void
.end method

.method public onClick(Landroid/view/View;)V
    .locals 4

    .line 143
    invoke-virtual {p1}, Landroid/view/View;->getId()I

    move-result p1

    sget v0, Lcz/acrobits/gui/R$id;->set:I

    if-ne p1, v0, :cond_0

    iget-object p1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mOnTimeRangeSelectedListener:Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;

    if-eqz p1, :cond_0

    .line 145
    invoke-virtual {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->dismiss()V

    .line 147
    iget-object p1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mOnTimeRangeSelectedListener:Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;

    iget-object v0, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    invoke-virtual {v0}, Landroid/widget/TimePicker;->getHour()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    .line 148
    invoke-virtual {v1}, Landroid/widget/TimePicker;->getMinute()I

    move-result v1

    iget-object v2, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    .line 149
    invoke-virtual {v2}, Landroid/widget/TimePicker;->getHour()I

    move-result v2

    iget-object v3, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    .line 150
    invoke-virtual {v3}, Landroid/widget/TimePicker;->getMinute()I

    move-result v3

    .line 147
    invoke-interface {p1, v0, v1, v2, v3}, Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;->onTimeRangeSelected(IIII)V

    :cond_0
    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 4

    .line 68
    sget p3, Lcz/acrobits/gui/R$layout;->timerange_picker_dialog:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->getDialog()Landroid/app/Dialog;

    move-result-object p2

    invoke-virtual {p2}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object p2

    const/4 p3, 0x1

    invoke-virtual {p2, p3}, Landroid/view/Window;->requestFeature(I)Z

    .line 70
    sget p2, Lcz/acrobits/gui/R$id;->startTimePicker:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TimePicker;

    iput-object p2, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    .line 71
    sget p2, Lcz/acrobits/gui/R$id;->endTimePicker:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TimePicker;

    iput-object p2, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    .line 72
    sget p2, Lcz/acrobits/gui/R$id;->tabHost:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TabHost;

    .line 73
    sget v1, Lcz/acrobits/gui/R$id;->set:I

    invoke-virtual {p1, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1, p0}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 75
    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    invoke-virtual {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-static {v2}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result v2

    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TimePicker;->setIs24HourView(Ljava/lang/Boolean;)V

    .line 76
    iget-object v1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mEndTimePicker:Landroid/widget/TimePicker;

    invoke-virtual {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-static {v2}, Landroid/text/format/DateFormat;->is24HourFormat(Landroid/content/Context;)Z

    move-result v2

    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TimePicker;->setIs24HourView(Ljava/lang/Boolean;)V

    .line 77
    sget v1, Lcz/acrobits/gui/R$id;->tabHost:I

    invoke-virtual {p2, v1}, Landroid/widget/TabHost;->findViewById(I)Landroid/view/View;

    .line 78
    invoke-virtual {p2}, Landroid/widget/TabHost;->setup()V

    const-string v1, "start"

    .line 79
    invoke-virtual {p2, v1}, Landroid/widget/TabHost;->newTabSpec(Ljava/lang/String;)Landroid/widget/TabHost$TabSpec;

    move-result-object v1

    .line 80
    sget v2, Lcz/acrobits/gui/R$id;->startTimeGroup:I

    invoke-virtual {v1, v2}, Landroid/widget/TabHost$TabSpec;->setContent(I)Landroid/widget/TabHost$TabSpec;

    .line 81
    sget v2, Lcz/acrobits/gui/R$string;->start_time:I

    invoke-virtual {p0, v2}, Lcz/acrobits/widget/TimeRangePickerDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TabHost$TabSpec;->setIndicator(Ljava/lang/CharSequence;)Landroid/widget/TabHost$TabSpec;

    const-string v2, "end"

    .line 83
    invoke-virtual {p2, v2}, Landroid/widget/TabHost;->newTabSpec(Ljava/lang/String;)Landroid/widget/TabHost$TabSpec;

    move-result-object v2

    .line 84
    sget v3, Lcz/acrobits/gui/R$id;->endTimeGroup:I

    invoke-virtual {v2, v3}, Landroid/widget/TabHost$TabSpec;->setContent(I)Landroid/widget/TabHost$TabSpec;

    .line 85
    sget v3, Lcz/acrobits/gui/R$string;->end_time:I

    invoke-virtual {p0, v3}, Lcz/acrobits/widget/TimeRangePickerDialog;->getString(I)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/TabHost$TabSpec;->setIndicator(Ljava/lang/CharSequence;)Landroid/widget/TabHost$TabSpec;

    .line 87
    invoke-virtual {p2, v1}, Landroid/widget/TabHost;->addTab(Landroid/widget/TabHost$TabSpec;)V

    .line 88
    invoke-virtual {p2, v2}, Landroid/widget/TabHost;->addTab(Landroid/widget/TabHost$TabSpec;)V

    .line 90
    :goto_0
    invoke-virtual {p2}, Landroid/widget/TabHost;->getTabWidget()Landroid/widget/TabWidget;

    move-result-object v1

    invoke-virtual {v1}, Landroid/widget/TabWidget;->getTabCount()I

    move-result v1

    if-ge v0, v1, :cond_0

    .line 92
    invoke-virtual {p2}, Landroid/widget/TabHost;->getTabWidget()Landroid/widget/TabWidget;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/widget/TabWidget;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    const v2, 0x1020016

    .line 93
    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    .line 94
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v2

    invoke-virtual {v1, v2, p3}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;I)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    .line 97
    :cond_0
    sget p2, Lcz/acrobits/gui/R$id;->set:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/Button;

    .line 98
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p3

    invoke-virtual {p2, p3}, Landroid/widget/Button;->setTypeface(Landroid/graphics/Typeface;)V

    .line 100
    invoke-direct {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->checkInitTime()V

    .line 101
    iget-object p2, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mStartTimePicker:Landroid/widget/TimePicker;

    new-instance p3, Lcz/acrobits/widget/TimeRangePickerDialog$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/widget/TimeRangePickerDialog$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/TimeRangePickerDialog;)V

    invoke-virtual {p2, p3}, Landroid/widget/TimePicker;->setOnTimeChangedListener(Landroid/widget/TimePicker$OnTimeChangedListener;)V

    return-object p1
.end method

.method public onStart()V
    .locals 3

    .line 131
    invoke-super {p0}, Landroidx/fragment/app/DialogFragment;->onStart()V

    .line 133
    invoke-virtual {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 135
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/widget/TimeRangePickerDialog;->getDialog()Landroid/app/Dialog;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/Dialog;->getWindow()Landroid/view/Window;

    move-result-object v0

    const/4 v1, -0x1

    const/4 v2, -0x2

    invoke-virtual {v0, v1, v2}, Landroid/view/Window;->setLayout(II)V

    return-void
.end method

.method public setOnTimeRangeSelectedListener(Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;)V
    .locals 0

    .line 165
    iput-object p1, p0, Lcz/acrobits/widget/TimeRangePickerDialog;->mOnTimeRangeSelectedListener:Lcz/acrobits/widget/TimeRangePickerDialog$OnTimeRangeSelectedListener;

    return-void
.end method
