.class public Lcz/acrobits/widget/SettingsItem;
.super Landroid/widget/RelativeLayout;
.source "SettingsItem.java"


# static fields
.field public static final CALL_COUNT_PREVIOUS_MONTH:I = 0x5

.field public static final CALL_COUNT_THIS_MONTH:I = 0x4

.field public static final CALL_COUNT_TOTAL:I = 0x6

.field public static final TALK_TIME_PREVIOUS_MONTH:I = 0x2

.field public static final TALK_TIME_THIS_MONTH:I = 0x1

.field public static final TALK_TIME_TOTAL:I = 0x3


# instance fields
.field private mTitleTextView:Landroid/widget/TextView;

.field private mUsageValueIndex:I

.field private mValueTextView:Landroid/widget/TextView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 37
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 39
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/R$layout;->setting_item:I

    invoke-virtual {p1, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 41
    sget p1, Lcz/acrobits/gui/R$id;->title_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/SettingsItem;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/widget/SettingsItem;->mTitleTextView:Landroid/widget/TextView;

    .line 42
    sget p1, Lcz/acrobits/gui/R$id;->value_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/SettingsItem;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/widget/SettingsItem;->mValueTextView:Landroid/widget/TextView;

    .line 44
    invoke-direct {p0, p2}, Lcz/acrobits/widget/SettingsItem;->init(Landroid/util/AttributeSet;)V

    return-void
.end method

.method private getValue()Ljava/lang/String;
    .locals 4

    .line 81
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    .line 82
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    .line 83
    iget v2, p0, Lcz/acrobits/widget/SettingsItem;->mUsageValueIndex:I

    packed-switch v2, :pswitch_data_0

    const-string v0, "0"

    return-object v0

    .line 105
    :pswitch_0
    iget-object v0, v1, Lcz/acrobits/content/GuiContext;->totalCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 103
    :pswitch_1
    iget-object v0, v1, Lcz/acrobits/content/GuiContext;->prevMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 101
    :pswitch_2
    iget-object v0, v1, Lcz/acrobits/content/GuiContext;->thisMonthCallCount:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 96
    :pswitch_3
    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->totalTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 98
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    int-to-long v1, v1

    sget-object v3, Lcz/acrobits/util/DateTimeFormatter$FormatType;->Text:Lcz/acrobits/util/DateTimeFormatter$FormatType;

    .line 96
    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 91
    :pswitch_4
    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->prevMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 93
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    int-to-long v1, v1

    sget-object v3, Lcz/acrobits/util/DateTimeFormatter$FormatType;->Text:Lcz/acrobits/util/DateTimeFormatter$FormatType;

    .line 91
    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 86
    :pswitch_5
    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->thisMonthTalkTimeInSeconds:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 88
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    int-to-long v1, v1

    sget-object v3, Lcz/acrobits/util/DateTimeFormatter$FormatType;->Text:Lcz/acrobits/util/DateTimeFormatter$FormatType;

    .line 86
    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;JLcz/acrobits/util/DateTimeFormatter$FormatType;)Ljava/lang/String;

    move-result-object v0

    return-object v0

    nop

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 3

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/widget/SettingsItem;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/R$styleable;->SettingsItem:[I

    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 54
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/widget/SettingsItem;->getContext()Landroid/content/Context;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/R$styleable;->SettingsItem_usageTitle:I

    invoke-static {v0, p1, v1}, Lcz/acrobits/compat/ViewCompat;->getText(Landroid/content/Context;Landroid/content/res/TypedArray;I)Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/SettingsItem;->setTitle(Ljava/lang/CharSequence;)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/widget/SettingsItem;->mValueTextView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 57
    sget v0, Lcz/acrobits/gui/R$styleable;->SettingsItem_usageValue:I

    const/4 v2, 0x1

    invoke-virtual {p1, v0, v2}, Landroid/content/res/TypedArray;->getInt(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/widget/SettingsItem;->mUsageValueIndex:I

    .line 58
    invoke-virtual {p0}, Lcz/acrobits/widget/SettingsItem;->resetView()V

    .line 60
    sget v0, Lcz/acrobits/gui/R$styleable;->SettingsItem_hideDivider:I

    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 61
    sget v0, Lcz/acrobits/gui/R$id;->bottom_divider:I

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/SettingsItem;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :cond_0
    if-eqz p1, :cond_1

    .line 66
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    :cond_1
    return-void

    :catchall_0
    move-exception v0

    if-eqz p1, :cond_2

    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    .line 67
    :cond_2
    throw v0
.end method


# virtual methods
.method public resetView()V
    .locals 2

    .line 74
    iget-object v0, p0, Lcz/acrobits/widget/SettingsItem;->mValueTextView:Landroid/widget/TextView;

    invoke-direct {p0}, Lcz/acrobits/widget/SettingsItem;->getValue()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setTitle(Ljava/lang/CharSequence;)V
    .locals 1

    .line 115
    iget-object v0, p0, Lcz/acrobits/widget/SettingsItem;->mTitleTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setValue(Ljava/lang/CharSequence;)V
    .locals 1

    .line 122
    iget-object v0, p0, Lcz/acrobits/widget/SettingsItem;->mValueTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setValueViewTextColor(I)V
    .locals 1

    .line 129
    iget-object v0, p0, Lcz/acrobits/widget/SettingsItem;->mValueTextView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    return-void
.end method
