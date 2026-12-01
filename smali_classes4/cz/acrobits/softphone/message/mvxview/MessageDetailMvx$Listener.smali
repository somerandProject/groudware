.class public interface abstract Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx$Listener;
.super Ljava/lang/Object;
.source "MessageDetailMvx.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/mvxview/MessageDetailMvx;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation


# virtual methods
.method public abstract onContactInfoClicked()V
.end method

.method public abstract onDownloadRequested(JLjava/util/List;Z)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/util/List<",
            "Ljava/lang/Long;",
            ">;Z)V"
        }
    .end annotation
.end method

.method public abstract onMessageAttachmentClicked(I)V
.end method

.method public abstract onScrollFinished(I)V
.end method

.method public abstract onScrollStateChanged(I)V
.end method

.method public abstract onSelectAccountClicked()V
.end method

.method public abstract onSendMessageDoubleTap()V
.end method

.method public abstract onSendMessageLongPressed()V
.end method

.method public abstract onSendMessageSingleTap()V
.end method

.method public abstract openCamera(ZZ)V
.end method

.method public abstract openDocument(Ljava/lang/String;Z)V
.end method

.method public abstract openGallery(Ljava/lang/String;ZZ)V
.end method

.method public abstract openVoiceRecording()V
.end method

.method public abstract sendComposingMessage(Z)V
.end method
