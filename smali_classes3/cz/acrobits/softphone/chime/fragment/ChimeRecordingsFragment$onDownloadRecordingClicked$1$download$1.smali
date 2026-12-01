.class final Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeRecordingsFragment.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->onDownloadRecordingClicked(Ljava/lang/String;Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "statusInfo",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic $file:Ljava/io/File;

.field final synthetic $filename:Ljava/lang/String;

.field final synthetic $url:Ljava/lang/String;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;Ljava/lang/String;Ljava/io/File;Ljava/lang/String;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$url:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$file:Ljava/io/File;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$filename:Ljava/lang/String;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 88
    check-cast p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 4

    const-string v0, "statusInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->access$getProgressMap$p(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)Ljava/util/Map;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$url:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->access$getProgressMap$p(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 91
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getNotifyUpdateRunnable()Ljava/lang/Runnable;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 92
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_3

    .line 94
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$file:Ljava/io/File;

    invoke-interface {p1, v0, v2, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Ljava/io/File;II)Landroid/net/Uri;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 95
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$filename:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    .line 96
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v3

    invoke-interface {v3, p1, v2, v2}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFile(Ljava/lang/String;II)Ljava/io/File;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 97
    sget v3, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_recording_downloaded:I

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Ljava/io/File;->getAbsolutePath()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    invoke-virtual {v0, v3, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    .line 100
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->this$0:Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;->access$getChimeRecordingsFragmentMvx$p(Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;

    move-result-object p1

    if-nez p1, :cond_2

    const-string p1, "chimeRecordingsFragmentMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_2
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeRecordingsFragmentMvx;->notifyUpdate()V

    goto :goto_1

    .line 104
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-lez v0, :cond_4

    goto :goto_0

    :cond_4
    move v1, v2

    :goto_0
    if-eqz v1, :cond_5

    .line 105
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_1

    .line 107
    :cond_5
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cant_download_recording:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 109
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeRecordingsFragment$onDownloadRecordingClicked$1$download$1;->$file:Ljava/io/File;

    invoke-virtual {p1}, Ljava/io/File;->delete()Z

    return-void
.end method
