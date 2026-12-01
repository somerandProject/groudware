.class Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1;
.super Landroid/media/AudioManager$AudioRecordingCallback;
.source "RecordingManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->registerForRecordingChanges()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;)V
    .locals 0

    .line 40
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;

    invoke-direct {p0}, Landroid/media/AudioManager$AudioRecordingCallback;-><init>()V

    return-void
.end method


# virtual methods
.method public onRecordingConfigChanged(Ljava/util/List;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Landroid/media/AudioRecordingConfiguration;",
            ">;)V"
        }
    .end annotation

    .line 46
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;)V

    invoke-virtual {p1, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
