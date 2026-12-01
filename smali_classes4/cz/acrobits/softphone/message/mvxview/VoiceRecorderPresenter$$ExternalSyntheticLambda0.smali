.class public final synthetic Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/mvxview/VoiceRecorderPresenter;->lambda$startVoiceRecording$0$cz-acrobits-softphone-message-mvxview-VoiceRecorderPresenter(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
