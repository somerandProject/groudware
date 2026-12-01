.class public Lcz/acrobits/widget/DaysSelectorLayout;
.super Landroid/widget/LinearLayout;
.source "DaysSelectorLayout.java"


# instance fields
.field private final mCheckboxes:[Landroid/widget/CheckBox;

.field private mNormalDayTextColor:I

.field private mSelectedDayTextColor:I


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 36
    invoke-direct {p0, p1, v0, v1}, Lcz/acrobits/widget/DaysSelectorLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 43
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/DaysSelectorLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 9

    .line 50
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 p2, 0x7

    new-array p3, p2, [Landroid/widget/CheckBox;

    .line 27
    iput-object p3, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    const/4 p3, 0x0

    .line 51
    invoke-virtual {p0, p3}, Lcz/acrobits/widget/DaysSelectorLayout;->setOrientation(I)V

    .line 53
    sget v0, Lcz/acrobits/gui/R$color;->menu_txt_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mNormalDayTextColor:I

    .line 54
    sget v0, Lcz/acrobits/gui/R$color;->white_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mSelectedDayTextColor:I

    .line 56
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    .line 57
    invoke-static {}, Ljava/text/DateFormatSymbols;->getInstance()Ljava/text/DateFormatSymbols;

    move-result-object v0

    .line 58
    invoke-virtual {v0}, Ljava/text/DateFormatSymbols;->getShortWeekdays()[Ljava/lang/String;

    move-result-object v1

    .line 59
    invoke-virtual {v0}, Ljava/text/DateFormatSymbols;->getWeekdays()[Ljava/lang/String;

    move-result-object v0

    .line 61
    aget-object v2, v1, p2

    aput-object v2, v1, p3

    .line 62
    aget-object p2, v0, p2

    aput-object p2, v0, p3

    .line 65
    invoke-static {}, Lcz/acrobits/util/Util;->getOrderedDaysOfWeek()[I

    move-result-object p2

    .line 66
    array-length v2, p2

    move v3, p3

    :goto_0
    if-ge v3, v2, :cond_0

    aget v4, p2, v3

    .line 67
    sget v5, Lcz/acrobits/gui/R$layout;->days_selector_column:I

    invoke-virtual {p1, v5, p0, p3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object v5

    .line 68
    sget v6, Lcz/acrobits/gui/R$id;->day_title:I

    invoke-virtual {v5, v6}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v6

    check-cast v6, Landroid/widget/TextView;

    .line 70
    aget-object v7, v1, v4

    invoke-virtual {v6, v7}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 71
    aget-object v7, v0, v4

    invoke-virtual {v6, v7}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 72
    iget-object v7, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    sget v8, Lcz/acrobits/gui/R$id;->day_checkbox:I

    invoke-virtual {v5, v8}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v8

    check-cast v8, Landroid/widget/CheckBox;

    aput-object v8, v7, v4

    .line 73
    iget-object v7, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    aget-object v7, v7, v4

    invoke-virtual {v7, v6}, Landroid/widget/CheckBox;->setTag(Ljava/lang/Object;)V

    .line 74
    iget-object v7, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    aget-object v4, v7, v4

    new-instance v7, Lcz/acrobits/widget/DaysSelectorLayout$$ExternalSyntheticLambda0;

    invoke-direct {v7, p0, v6}, Lcz/acrobits/widget/DaysSelectorLayout$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/DaysSelectorLayout;Landroid/widget/TextView;)V

    invoke-virtual {v4, v7}, Landroid/widget/CheckBox;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    .line 86
    invoke-virtual {p0, v5}, Lcz/acrobits/widget/DaysSelectorLayout;->addView(Landroid/view/View;)V

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-widget-DaysSelectorLayout(Landroid/widget/TextView;Landroid/widget/CompoundButton;Z)V
    .locals 5

    .line 77
    iget-object v0, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v2, v1, :cond_1

    aget-object v4, v0, v2

    if-eq v4, p2, :cond_0

    .line 78
    invoke-virtual {v4}, Landroid/widget/CheckBox;->isChecked()Z

    move-result v4

    if-eqz v4, :cond_0

    add-int/lit8 v3, v3, 0x1

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    if-nez v3, :cond_2

    if-nez p3, :cond_2

    const/4 p3, 0x1

    .line 82
    invoke-virtual {p2, p3}, Landroid/widget/CompoundButton;->setChecked(Z)V

    .line 83
    :cond_2
    invoke-virtual {p2}, Landroid/widget/CompoundButton;->isChecked()Z

    move-result p2

    if-eqz p2, :cond_3

    .line 84
    iget p2, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mSelectedDayTextColor:I

    goto :goto_1

    :cond_3
    iget p2, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mNormalDayTextColor:I

    :goto_1
    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTextColor(I)V

    return-void
.end method

.method public setCheckedFromRule(Lcz/acrobits/data/dnd/DndRule;)V
    .locals 6

    .line 104
    invoke-static {}, Lcz/acrobits/util/Util;->getOrderedDaysOfWeek()[I

    move-result-object v0

    .line 105
    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_1

    aget v3, v0, v2

    .line 106
    invoke-virtual {p1, v3}, Lcz/acrobits/data/dnd/DndRule;->isDaySelected(I)Z

    move-result v4

    .line 107
    iget-object v5, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    aget-object v5, v5, v3

    invoke-virtual {v5, v4}, Landroid/widget/CheckBox;->setChecked(Z)V

    .line 108
    iget-object v5, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    aget-object v3, v5, v3

    invoke-virtual {v3}, Landroid/widget/CheckBox;->getTag()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 109
    iget v4, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mSelectedDayTextColor:I

    goto :goto_1

    :cond_0
    iget v4, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mNormalDayTextColor:I

    :goto_1
    invoke-virtual {v3, v4}, Landroid/widget/TextView;->setTextColor(I)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method public setSelectedDaysForRule(Lcz/acrobits/data/dnd/DndRule;)V
    .locals 5

    .line 94
    invoke-static {}, Lcz/acrobits/util/Util;->getOrderedDaysOfWeek()[I

    move-result-object v0

    .line 95
    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    if-ge v2, v1, :cond_0

    aget v3, v0, v2

    .line 96
    iget-object v4, p0, Lcz/acrobits/widget/DaysSelectorLayout;->mCheckboxes:[Landroid/widget/CheckBox;

    aget-object v4, v4, v3

    invoke-virtual {v4}, Landroid/widget/CheckBox;->isChecked()Z

    move-result v4

    invoke-virtual {p1, v3, v4}, Lcz/acrobits/data/dnd/DndRule;->setDaySelected(IZ)V

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method
