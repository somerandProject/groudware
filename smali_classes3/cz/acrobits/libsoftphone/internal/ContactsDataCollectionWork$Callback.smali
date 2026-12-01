.class interface abstract Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork$Callback;
.super Ljava/lang/Object;
.source "ContactsDataCollectionWork.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x608
    name = "Callback"
.end annotation


# virtual methods
.method public abstract getCancelLock()Ljava/util/concurrent/locks/Lock;
.end method

.method public abstract onComplete(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Z)V
.end method

.method public abstract onDataCollected(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;Ljava/lang/Object;)V
.end method

.method public abstract onStarted(Lcz/acrobits/libsoftphone/internal/ContactsDataCollectionWork;)V
.end method
