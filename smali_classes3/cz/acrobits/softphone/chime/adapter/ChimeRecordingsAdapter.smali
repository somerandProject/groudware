.class public final Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;
.super Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
.source "ChimeRecordingsAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;,
        Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter<",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000l\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001&BK\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0018\u0010\u0007\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\u0008\u0012\u0012\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\r0\u000c\u0012\u0006\u0010\u000e\u001a\u00020\t\u00a2\u0006\u0002\u0010\u000fJ\u0018\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\rH\u0016J\u0018\u0010\u0017\u001a\u00020\u00152\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\rH\u0016J\u0018\u0010\u001b\u001a\u00020\u00132\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0002J\u0018\u0010 \u001a\u00020\u00132\u0006\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020$H\u0002J\u0018\u0010%\u001a\u00020\u00132\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\nH\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000b\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\r0\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R \u0010\u0007\u001a\u0014\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\'"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        "context",
        "Landroid/content/Context;",
        "listener",
        "Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;",
        "getDownloadState",
        "Lkotlin/Function2;",
        "",
        "Lcz/acrobits/softphone/chime/data/DownloadState;",
        "getDownloadProgress",
        "Lkotlin/Function1;",
        "",
        "dateFormat",
        "(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;Ljava/lang/String;)V",
        "expiryDateFormat",
        "Ljava/text/SimpleDateFormat;",
        "bindItemViewHolder",
        "",
        "holder",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;",
        "position",
        "createItemViewHolder",
        "parent",
        "Landroid/view/ViewGroup;",
        "viewType",
        "updateRecordState",
        "binding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;",
        "state",
        "Lcz/acrobits/softphone/chime/data/RecordingState;",
        "updateViewVisibility",
        "view",
        "Landroid/view/View;",
        "visible",
        "",
        "updateViewsVisibility",
        "Listener",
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
.field private final context:Landroid/content/Context;

.field private final expiryDateFormat:Ljava/text/SimpleDateFormat;

.field private final getDownloadProgress:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Ljava/lang/String;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private final getDownloadState:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/DownloadState;",
            ">;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;


# direct methods
.method public static synthetic $r8$lambda$NaCoKS1WNlmCxQOQNP0DOxEfEAQ(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->bindItemViewHolder$lambda$2(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$S5_FK1ifFBZdRVkxnPnuRd-AaMg(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->bindItemViewHolder$lambda$0(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$oOPz65rktHDrtmpPtjkcDm2NS-I(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->bindItemViewHolder$lambda$1(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;Lkotlin/jvm/functions/Function2;Lkotlin/jvm/functions/Function1;Ljava/lang/String;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/String;",
            "+",
            "Lcz/acrobits/softphone/chime/data/DownloadState;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/lang/String;",
            "Ljava/lang/Integer;",
            ">;",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "listener"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "getDownloadState"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "getDownloadProgress"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dateFormat"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    move-object v0, p2

    check-cast v0, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;

    invoke-direct {p0, p1, v0, p5}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;Ljava/lang/String;)V

    .line 17
    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->context:Landroid/content/Context;

    .line 18
    iput-object p2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;

    .line 19
    iput-object p3, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->getDownloadState:Lkotlin/jvm/functions/Function2;

    .line 20
    iput-object p4, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->getDownloadProgress:Lkotlin/jvm/functions/Function1;

    .line 25
    new-instance p1, Ljava/text/SimpleDateFormat;

    invoke-static {}, Ljava/util/Locale;->getDefault()Ljava/util/Locale;

    move-result-object p2

    const-string p3, "dd MMM - HH:mm"

    invoke-direct {p1, p3, p2}, Ljava/text/SimpleDateFormat;-><init>(Ljava/lang/String;Ljava/util/Locale;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->expiryDateFormat:Ljava/text/SimpleDateFormat;

    return-void
.end method

.method private static final bindItemViewHolder$lambda$0(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$chimeRecording"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getMeetingName()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getFileName()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p0, p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;->onPlayRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private static final bindItemViewHolder$lambda$1(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$chimeRecording"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getUrl()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getFileName()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p0, p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;->onDownloadRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private static final bindItemViewHolder$lambda$2(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;Landroid/view/View;)V
    .locals 0

    const-string p2, "this$0"

    invoke-static {p0, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p2, "$chimeRecording"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    iget-object p0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->listener:Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getUrl()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getFileName()Ljava/lang/String;

    move-result-object p1

    invoke-interface {p0, p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$Listener;->onDownloadRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private final updateRecordState(Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;Lcz/acrobits/softphone/chime/data/RecordingState;)V
    .locals 7

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_file_recording_download:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 92
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->download:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "getResources().getString(R.string.download)"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 93
    sget v2, Lcz/acrobits/gui/softphone/R$color;->chime_meeting_recording_download_color:I

    invoke-static {v2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v2

    .line 95
    sget-object v3, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RecordingState;->ordinal()I

    move-result p2

    aget p2, v3, p2

    const/4 v3, 0x0

    const/4 v4, 0x1

    const/high16 v5, 0x3f800000    # 1.0f

    if-eq p2, v4, :cond_1

    const/4 v6, 0x2

    if-eq p2, v6, :cond_1

    const/4 v6, 0x3

    if-eq p2, v6, :cond_1

    const/4 v6, 0x4

    if-eq p2, v6, :cond_0

    const/4 v6, 0x5

    if-eq p2, v6, :cond_0

    move v3, v4

    goto :goto_0

    .line 107
    :cond_0
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->ic_error_image:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 108
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/softphone/R$string;->error:I

    invoke-virtual {p2, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string p2, "getResources().getString(R.string.error)"

    invoke-static {v1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 109
    sget p2, Lcz/acrobits/gui/softphone/R$color;->chime_meeting_recording_download_error_color:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v2

    goto :goto_0

    :cond_1
    const/high16 v5, 0x3e800000    # 0.25f

    .line 101
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recording_download_processing:I

    invoke-virtual {p2, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string p2, "getResources().getString\u2026ding_download_processing)"

    invoke-static {v1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 114
    :goto_0
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadView:Landroid/widget/TextView;

    .line 115
    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {p2, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 116
    invoke-virtual {p2, v3}, Landroid/widget/TextView;->setClickable(Z)V

    .line 117
    invoke-virtual {p2, v2}, Landroid/widget/TextView;->setTextColor(I)V

    .line 120
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadRecordingView:Landroid/widget/ImageView;

    .line 121
    invoke-virtual {p1, v5}, Landroid/widget/ImageView;->setAlpha(F)V

    .line 122
    invoke-virtual {p1, v3}, Landroid/widget/ImageView;->setClickable(Z)V

    .line 123
    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private final updateViewVisibility(Landroid/view/View;Z)V
    .locals 1

    const/4 v0, 0x1

    if-ne p2, v0, :cond_0

    const/4 p2, 0x0

    .line 80
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    goto :goto_0

    :cond_0
    if-nez p2, :cond_1

    const/16 p2, 0x8

    .line 81
    invoke-virtual {p1, p2}, Landroid/view/View;->setVisibility(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method private final updateViewsVisibility(Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;Lcz/acrobits/softphone/chime/data/DownloadState;)V
    .locals 4

    .line 68
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadView:Landroid/widget/TextView;

    const-string v1, "binding.downloadView"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    sget-object v1, Lcz/acrobits/softphone/chime/data/DownloadState;->NOT_STARTED:Lcz/acrobits/softphone/chime/data/DownloadState;

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-ne p2, v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->updateViewVisibility(Landroid/view/View;Z)V

    .line 69
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadRecordingView:Landroid/widget/ImageView;

    const-string v1, "binding.downloadRecordingView"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    sget-object v1, Lcz/acrobits/softphone/chime/data/DownloadState;->NOT_STARTED:Lcz/acrobits/softphone/chime/data/DownloadState;

    if-ne p2, v1, :cond_1

    move v1, v2

    goto :goto_1

    :cond_1
    move v1, v3

    :goto_1
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->updateViewVisibility(Landroid/view/View;Z)V

    .line 70
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadProgress:Lcom/google/android/material/progressindicator/CircularProgressIndicator;

    const-string v1, "binding.downloadProgress"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Landroid/view/View;

    sget-object v1, Lcz/acrobits/softphone/chime/data/DownloadState;->DOWNLOADING:Lcz/acrobits/softphone/chime/data/DownloadState;

    if-ne p2, v1, :cond_2

    move v1, v2

    goto :goto_2

    :cond_2
    move v1, v3

    :goto_2
    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->updateViewVisibility(Landroid/view/View;Z)V

    .line 71
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->playRecordingView:Landroid/widget/ImageView;

    const-string v0, "binding.playRecordingView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroid/view/View;

    sget-object v0, Lcz/acrobits/softphone/chime/data/DownloadState;->COMPLETE:Lcz/acrobits/softphone/chime/data/DownloadState;

    if-ne p2, v0, :cond_3

    goto :goto_3

    :cond_3
    move v2, v3

    :goto_3
    invoke-direct {p0, p1, v2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->updateViewVisibility(Landroid/view/View;Z)V

    return-void
.end method


# virtual methods
.method public bindItemViewHolder(Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;I)V
    .locals 10

    const-string v0, "holder"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->getItems()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/chime/data/ChimeRecording;

    .line 37
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getMeetingName()Ljava/lang/String;

    move-result-object v0

    .line 38
    move-object v1, v0

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-nez v1, :cond_0

    move v1, v3

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    if-eqz v1, :cond_1

    .line 39
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getMeetingId()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v0

    .line 41
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;->getViewBinding()Landroidx/viewbinding/ViewBinding;

    move-result-object p1

    const-string v1, "null cannot be cast to non-null type cz.acrobits.gui.softphone.databinding.ChimeRecordingItemBinding"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->getDateTimeFormat()Ljava/text/SimpleDateFormat;

    move-result-object v1

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getCreatedAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v4

    invoke-virtual {v1, v4}, Ljava/text/SimpleDateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v1

    .line 43
    iget-object v4, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->getDownloadState:Lkotlin/jvm/functions/Function2;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getUrl()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getFileName()Ljava/lang/String;

    move-result-object v6

    invoke-interface {v4, v5, v6}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/chime/data/DownloadState;

    .line 44
    iget-object v5, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->mainTextView:Landroid/widget/TextView;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-virtual {v5, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 45
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->expiryDateView:Landroid/widget/TextView;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->context:Landroid/content/Context;

    sget v6, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recordings_expire_at_1:I

    new-array v7, v3, [Ljava/lang/Object;

    .line 46
    iget-object v8, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->expiryDateFormat:Ljava/text/SimpleDateFormat;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getExpiresAt()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v9

    invoke-virtual {v9}, Lcz/acrobits/libsoftphone/event/Timestamp;->toDate()Ljava/util/Date;

    move-result-object v9

    invoke-virtual {v8, v9}, Ljava/text/SimpleDateFormat;->format(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v8

    aput-object v8, v7, v2

    .line 45
    invoke-virtual {v5, v6, v7}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    check-cast v5, Ljava/lang/CharSequence;

    invoke-virtual {v0, v5}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 47
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->secondaryTextView:Landroid/widget/TextView;

    sget-object v5, Lcz/acrobits/softphone/chime/data/DownloadState;->NOT_STARTED:Lcz/acrobits/softphone/chime/data/DownloadState;

    if-ne v4, v5, :cond_2

    move v2, v3

    :cond_2
    if-ne v2, v3, :cond_3

    .line 49
    iget-object v2, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->context:Landroid/content/Context;

    sget v5, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recording_date_format_concat:I

    invoke-virtual {v2, v5}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v2

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    goto :goto_1

    :cond_3
    if-nez v2, :cond_5

    .line 50
    check-cast v1, Ljava/lang/CharSequence;

    .line 47
    :goto_1
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 52
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->playRecordingView:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 54
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadView:Landroid/widget/TextView;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;)V

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 55
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadRecordingView:Landroid/widget/ImageView;

    new-instance v1, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p2}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;Lcz/acrobits/softphone/chime/data/ChimeRecording;)V

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 57
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getState()Lcz/acrobits/softphone/chime/data/RecordingState;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->updateRecordState(Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;Lcz/acrobits/softphone/chime/data/RecordingState;)V

    .line 59
    invoke-direct {p0, p1, v4}, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->updateViewsVisibility(Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;Lcz/acrobits/softphone/chime/data/DownloadState;)V

    .line 60
    sget-object v0, Lcz/acrobits/softphone/chime/data/DownloadState;->DOWNLOADING:Lcz/acrobits/softphone/chime/data/DownloadState;

    if-ne v4, v0, :cond_4

    .line 61
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->downloadProgress:Lcom/google/android/material/progressindicator/CircularProgressIndicator;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->getDownloadProgress:Lkotlin/jvm/functions/Function1;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/ChimeRecording;->getUrl()Ljava/lang/String;

    move-result-object p2

    invoke-interface {v0, p2}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Number;

    invoke-virtual {p2}, Ljava/lang/Number;->intValue()I

    move-result p2

    invoke-virtual {p1, p2, v3}, Lcom/google/android/material/progressindicator/CircularProgressIndicator;->setProgressCompat(IZ)V

    :cond_4
    return-void

    .line 50
    :cond_5
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public createItemViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;
    .locals 2

    const-string p2, "parent"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/adapter/ChimeRecordingsAdapter;->context:Landroid/content/Context;

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, p1, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeRecordingItemBinding;

    move-result-object p1

    const-string v0, "inflate(LayoutInflater.f\u2026(context), parent, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingViewHolder;-><init>(Landroidx/viewbinding/ViewBinding;)V

    return-object p2
.end method
