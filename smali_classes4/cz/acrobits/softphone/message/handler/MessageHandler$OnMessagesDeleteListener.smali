.class public interface abstract Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessagesDeleteListener;
.super Ljava/lang/Object;
.source "MessageHandler.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/handler/MessageHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "OnMessagesDeleteListener"
.end annotation


# virtual methods
.method public abstract onAttachmentDeleted(Lcz/acrobits/libsoftphone/event/MessageEvent;J)V
.end method

.method public abstract onDeleteFailed(Ljava/lang/String;)V
.end method

.method public abstract onDeleteFailed(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onMessagesDeleted(Ljava/util/Collection;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onStreamDeleted(Ljava/lang/String;)V
.end method
