.class public Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;
.super Ljava/lang/Object;
.source "PrivilegedManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Success"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult<",
        "TT;>;"
    }
.end annotation


# instance fields
.field public final value:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 198
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 199
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;->value:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    return-void
.end method


# virtual methods
.method public synthetic get()Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$-CC;->$default$get(Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    move-result-object v0

    return-object v0
.end method

.method public synthetic getError()Ljava/lang/Throwable;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$-CC;->$default$getError(Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;)Ljava/lang/Throwable;

    move-result-object v0

    return-object v0
.end method

.method public synthetic isSuccess()Z
    .locals 1

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$-CC;->$default$isSuccess(Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;)Z

    move-result v0

    return v0
.end method
