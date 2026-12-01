.class public interface abstract Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;
.super Ljava/lang/Object;
.source "PrivilegedManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "TaskResult"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;,
        Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# virtual methods
.method public abstract get()Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation
.end method

.method public abstract getError()Ljava/lang/Throwable;
.end method

.method public abstract isSuccess()Z
.end method
