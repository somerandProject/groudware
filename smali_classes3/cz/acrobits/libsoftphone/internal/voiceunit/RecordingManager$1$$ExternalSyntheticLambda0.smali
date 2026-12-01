.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager$1$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordingManager;->onRecordingConfigurationChanged()V

    return-void
.end method
