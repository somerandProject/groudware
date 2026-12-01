.class public interface abstract Lcz/acrobits/softphone/message/handler/MessageHandler$OnMessageSendingListener;
.super Ljava/lang/Object;
.source "MessageHandler.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/handler/MessageHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "OnMessageSendingListener"
.end annotation


# virtual methods
.method public abstract onMessageEnqueued(Ljava/lang/String;J)V
.end method

.method public abstract onMessageSendFailed(Ljava/lang/String;JLjava/lang/String;)V
.end method

.method public abstract onMessageSent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
.end method
