.class Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;
.super Ljava/lang/Object;
.source "HistoryDetailAdapter.java"

# interfaces
.implements Lcz/acrobits/softphone/widget/PlaybackControlsView$OnMenuListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/HistoryDetailAdapter;->onBindEntryViewHolder(Lcz/acrobits/softphone/history/HistoryDetailAdapter$HistoryDetailHolder;I)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/history/HistoryDetailAdapter;

.field final synthetic val$event:Lcz/acrobits/libsoftphone/event/CallEvent;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/history/HistoryDetailAdapter;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 144
    iput-object p1, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;->this$0:Lcz/acrobits/softphone/history/HistoryDetailAdapter;

    iput-object p2, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public isRecordingProtected()Z
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecordingProtected()Z

    move-result v0

    return v0
.end method

.method public onDeleteRecording()V
    .locals 1

    .line 150
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecordingProtected()Z

    move-result v0

    if-nez v0, :cond_0

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->removeRecording()V

    :cond_0
    return-void
.end method

.method public onProtectionChange()V
    .locals 2

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/history/HistoryDetailAdapter$1;->val$event:Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/CallEvent;->hasRecordingProtected()Z

    move-result v1

    xor-int/lit8 v1, v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->setRecordingProtected(Z)V

    return-void
.end method
