.class public Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;
.super Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
.source "ElevatedContext.java"


# instance fields
.field private final mStateChanged:Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;)V
    .locals 1

    .line 22
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->PhoneCall:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-static {v0}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;-><init>(Ljava/util/EnumSet;)V

    .line 23
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;->mStateChanged:Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;

    return-void
.end method


# virtual methods
.method protected onStart()V
    .locals 1

    .line 31
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;->mStateChanged:Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;->onSuccess()V

    return-void
.end method

.method protected onStartFailed(Ljava/util/EnumSet;Ljava/lang/Throwable;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;",
            "Ljava/lang/Throwable;",
            ")V"
        }
    .end annotation

    .line 39
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;->mStateChanged:Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;

    invoke-interface {v0, p1, p2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;->onFailure(Ljava/util/EnumSet;Ljava/lang/Throwable;)V

    return-void
.end method
