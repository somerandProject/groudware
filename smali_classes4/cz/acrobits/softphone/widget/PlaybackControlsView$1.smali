.class Lcz/acrobits/softphone/widget/PlaybackControlsView$1;
.super Ljava/lang/Object;
.source "PlaybackControlsView.java"

# interfaces
.implements Landroid/widget/SeekBar$OnSeekBarChangeListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/widget/PlaybackControlsView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

.field final synthetic val$context:Landroid/content/Context;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/widget/PlaybackControlsView;Landroid/content/Context;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 151
    iput-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->val$context:Landroid/content/Context;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onProgressChanged(Landroid/widget/SeekBar;IZ)V
    .locals 2

    .line 157
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-static {p1, p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->-$$Nest$fputmCurrentProgress(Lcz/acrobits/softphone/widget/PlaybackControlsView;I)V

    .line 158
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->-$$Nest$fgetmRecordingPlayer(Lcz/acrobits/softphone/widget/PlaybackControlsView;)Lcz/acrobits/softphone/util/RecordingPlayer;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/util/RecordingPlayer;->isPlaying()Z

    move-result p1

    if-eqz p1, :cond_0

    if-eqz p3, :cond_0

    .line 159
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->-$$Nest$fgetmRecordingPlayer(Lcz/acrobits/softphone/widget/PlaybackControlsView;)Lcz/acrobits/softphone/util/RecordingPlayer;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-static {p2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->-$$Nest$fgetmCurrentProgress(Lcz/acrobits/softphone/widget/PlaybackControlsView;)I

    move-result p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/util/RecordingPlayer;->seek(I)V

    :cond_0
    if-eqz p3, :cond_1

    .line 162
    iget-object p1, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-static {p1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->-$$Nest$fgetmPlayBackTime(Lcz/acrobits/softphone/widget/PlaybackControlsView;)Landroid/widget/TextView;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->val$context:Landroid/content/Context;

    iget-object p3, p0, Lcz/acrobits/softphone/widget/PlaybackControlsView$1;->this$0:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-static {p3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->-$$Nest$fgetmCurrentProgress(Lcz/acrobits/softphone/widget/PlaybackControlsView;)I

    move-result p3

    div-int/lit16 p3, p3, 0x3e8

    int-to-long v0, p3

    invoke-static {p2, v0, v1}, Lcz/acrobits/util/DateTimeFormatter;->formatDuration(Landroid/content/Context;J)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_1
    return-void
.end method

.method public onStartTrackingTouch(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method

.method public onStopTrackingTouch(Landroid/widget/SeekBar;)V
    .locals 0

    return-void
.end method
