.class public final synthetic Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$-CC;
.super Ljava/lang/Object;
.source "PrivilegedManager.java"


# annotations
.annotation build Lcom/android/tools/r8/annotations/SynthesizedClass;
    kind = "$-CC"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# direct methods
.method public static $default$get(Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    .line 172
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->isSuccess()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 173
    move-object v0, p0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;->value:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public static $default$getError(Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;)Ljava/lang/Throwable;
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    .line 183
    invoke-interface {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->isSuccess()Z

    move-result v0

    if-nez v0, :cond_0

    .line 184
    move-object v0, p0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;->error:Ljava/lang/Throwable;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public static $default$isSuccess(Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;)Z
    .locals 1
    .param p0, "_this"    # Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    .line 164
    instance-of v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;

    return v0
.end method
