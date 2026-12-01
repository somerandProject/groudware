.class public Lcz/acrobits/softphone/quickdial/QuickDialItemView;
.super Landroid/widget/LinearLayout;
.source "QuickDialItemView.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnDialogEvent;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBusyLampText:Landroid/widget/TextView;

.field private mCircleView:Lcz/acrobits/softphone/widget/ContactCircleView;

.field private mItemAccount:Ljava/lang/String;

.field private mItemUri:Ljava/lang/String;

.field private mMode:I

.field private mRegistered:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/quickdial/QuickDialItemView;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;I)V
    .locals 0

    .line 45
    invoke-direct {p0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    .line 46
    iput p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mMode:I

    .line 47
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->init(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 54
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 55
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->init(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 62
    invoke-direct {p0, p1, p2, p3}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 63
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->init(Landroid/content/Context;)V

    return-void
.end method

.method private init(Landroid/content/Context;)V
    .locals 2

    const/4 v0, 0x0

    .line 70
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->setOrientation(I)V

    .line 72
    iget v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mMode:I

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 73
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->quickdial_item:I

    invoke-virtual {p1, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    goto :goto_0

    .line 75
    :cond_0
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->quickdial_item_horizontal:I

    invoke-virtual {p1, v0, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    .line 77
    :goto_0
    new-instance v0, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v1, -0x1

    invoke-direct {v0, v1, v1}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 79
    sget p1, Lcz/acrobits/gui/softphone/R$id;->blf_status:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    .line 80
    sget p1, Lcz/acrobits/gui/softphone/R$id;->photo:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/ContactCircleView;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mCircleView:Lcz/acrobits/softphone/widget/ContactCircleView;

    return-void
.end method

.method private updateBusyLamp(Lcz/acrobits/libsoftphone/data/BusyLampField;)V
    .locals 3

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mCircleView:Lcz/acrobits/softphone/widget/ContactCircleView;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setStatus(Lcz/acrobits/libsoftphone/data/BusyLampField$State;)V

    .line 88
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_6

    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->WaitingForFirstStatusUpdate:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_6

    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->NotFound:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_0

    goto/16 :goto_2

    .line 94
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 95
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Error:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_1

    .line 97
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->acrobits_blf_state_error:I

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(I)V

    .line 98
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    const-string v0, "@busy_lamp_error"

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setTextColor(I)V

    goto/16 :goto_3

    .line 102
    :cond_1
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showBlfStatusText:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_7

    .line 104
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_2

    .line 105
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->acrobits_blf_state_ringing:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 106
    :cond_2
    iget-object v0, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_3

    .line 107
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->acrobits_blf_state_on_call:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 108
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->acrobits_blf_state_idle:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 109
    :goto_0
    iget-object v1, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v2, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v1, v2, :cond_4

    const-string p1, "@busy_lamp_ringing"

    .line 110
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    goto :goto_1

    .line 111
    :cond_4
    iget-object p1, p1, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne p1, v1, :cond_5

    const-string p1, "@busy_lamp_busy"

    .line 112
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p1

    goto :goto_1

    :cond_5
    const-string p1, "@busy_lamp_available"

    .line 113
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p1

    .line 114
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 115
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_3

    .line 91
    :cond_6
    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    const/4 v0, 0x4

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    :cond_7
    :goto_3
    return-void
.end method


# virtual methods
.method public onDialogEvent(Ljava/lang/String;)V
    .locals 1

    if-eqz p1, :cond_1

    .line 126
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemAccount:Ljava/lang/String;

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_0

    goto :goto_0

    .line 129
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemAccount:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemUri:Ljava/lang/String;

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getBlf(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/BusyLampField;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->updateBusyLamp(Lcz/acrobits/libsoftphone/data/BusyLampField;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public subscribe(Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    .line 136
    iput-object p2, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemUri:Ljava/lang/String;

    .line 137
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemAccount:Ljava/lang/String;

    .line 138
    iget-boolean v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mRegistered:Z

    if-nez v0, :cond_0

    .line 140
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    const/4 v0, 0x1

    .line 141
    iput-boolean v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mRegistered:Z

    .line 144
    :cond_0
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/Instance$Registration;->getBlf(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/data/BusyLampField;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->updateBusyLamp(Lcz/acrobits/libsoftphone/data/BusyLampField;)V

    return-void
.end method

.method public unsubscribe()V
    .locals 2

    const/4 v0, 0x0

    .line 151
    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemAccount:Ljava/lang/String;

    .line 152
    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mItemUri:Ljava/lang/String;

    .line 153
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mCircleView:Lcz/acrobits/softphone/widget/ContactCircleView;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setStatus(Lcz/acrobits/libsoftphone/data/BusyLampField$State;)V

    .line 154
    iget-boolean v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mRegistered:Z

    if-eqz v0, :cond_0

    .line 156
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    const/4 v0, 0x0

    .line 157
    iput-boolean v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mRegistered:Z

    .line 159
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/QuickDialItemView;->mBusyLampText:Landroid/widget/TextView;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method
