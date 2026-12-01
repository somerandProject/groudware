.class public Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "VoiceRecorderMvxImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx;"
    }
.end annotation


# instance fields
.field private mCurrentProgress:I

.field private final mHandler:Landroid/os/Handler;

.field private final mRecordView:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private final mRecorderRunnable:Ljava/lang/Runnable;

.field private final mTimerView:Landroid/widget/TextView;


# direct methods
.method public static synthetic $r8$lambda$lx07rzBJwrG0kLjhh2Jvp9oX4bE(Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->updateRecordingTimer()V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V
    .locals 2

    .line 31
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 32
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->voice_recorder_view:I

    invoke-virtual {p1, v0, p2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->setRootView(Landroid/view/View;)V

    .line 34
    sget p1, Lcz/acrobits/gui/softphone/R$id;->record_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecordView:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 35
    sget p2, Lcz/acrobits/gui/softphone/R$id;->timer_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mTimerView:Landroid/widget/TextView;

    .line 37
    new-instance p2, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const/4 p2, 0x0

    .line 42
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setVisibility(I)V

    .line 43
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_record_48dp:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 44
    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 45
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 46
    sget p2, Lcz/acrobits/gui/softphone/R$color;->call_action_button_circle_pressed_bg:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(I)V

    .line 48
    new-instance p1, Landroid/os/Handler;

    invoke-direct {p1}, Landroid/os/Handler;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mHandler:Landroid/os/Handler;

    .line 49
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecorderRunnable:Ljava/lang/Runnable;

    return-void
.end method

.method private startRecordingTimer()V
    .locals 4

    .line 56
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->stopRecordingTimer()V

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecorderRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private stopRecordingTimer()V
    .locals 4

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecorderRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    const/4 v0, 0x0

    .line 65
    iput v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mCurrentProgress:I

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mTimerView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    const-wide/16 v2, 0x0

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private updateRecordingTimer()V
    .locals 4

    .line 73
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mCurrentProgress:I

    add-int/lit16 v0, v0, 0xc8

    iput v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mCurrentProgress:I

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mTimerView:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    iget v2, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mCurrentProgress:I

    div-int/lit16 v2, v2, 0x3e8

    int-to-long v2, v2

    invoke-static {v1, v2, v3}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecorderRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-softphone-message-mvxview-VoiceRecorderMvxImpl(Landroid/view/View;)V
    .locals 1

    .line 39
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx$Listener;

    .line 40
    invoke-interface {v0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvx$Listener;->onRecordClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public showRecording(Z)V
    .locals 1

    if-eqz p1, :cond_0

    .line 85
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mTimerView:Landroid/widget/TextView;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 86
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecordView:Lcz/acrobits/softphone/widget/FloatActionButton;

    sget v0, Lcz/acrobits/gui/softphone/R$color;->record_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->playBackgroundAnimation(I)V

    .line 87
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->startRecordingTimer()V

    goto :goto_0

    .line 91
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mTimerView:Landroid/widget/TextView;

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->mRecordView:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->stopBackgroundAnimation()V

    .line 93
    invoke-direct {p0}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderMvxImpl;->stopRecordingTimer()V

    :goto_0
    return-void
.end method
