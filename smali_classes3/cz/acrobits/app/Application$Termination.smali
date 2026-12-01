.class abstract Lcz/acrobits/app/Application$Termination;
.super Lcz/acrobits/libsoftphone/support/TerminateTask;
.source "Application.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/app/Application;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x40a
    name = "Termination"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/app/Application$Termination$Exit;,
        Lcz/acrobits/app/Application$Termination$Restart;
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 162
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/support/TerminateTask;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/app/Application$Termination-IA;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/app/Application$Termination;-><init>()V

    return-void
.end method

.method static fromIntent(Lcz/acrobits/app/Application$TerminationIntent;)Lcz/acrobits/app/Application$Termination;
    .locals 1

    .line 169
    instance-of v0, p0, Lcz/acrobits/app/Application$TerminationIntent$Exit;

    if-eqz v0, :cond_0

    .line 170
    new-instance p0, Lcz/acrobits/app/Application$Termination$Exit;

    invoke-direct {p0}, Lcz/acrobits/app/Application$Termination$Exit;-><init>()V

    return-object p0

    .line 172
    :cond_0
    instance-of v0, p0, Lcz/acrobits/app/Application$TerminationIntent$Restart;

    if-eqz v0, :cond_1

    .line 173
    new-instance v0, Lcz/acrobits/app/Application$Termination$Restart;

    check-cast p0, Lcz/acrobits/app/Application$TerminationIntent$Restart;

    invoke-direct {v0, p0}, Lcz/acrobits/app/Application$Termination$Restart;-><init>(Lcz/acrobits/app/Application$TerminationIntent$Restart;)V

    return-object v0

    .line 175
    :cond_1
    new-instance p0, Ljava/lang/IllegalArgumentException;

    const-string v0, "Unknown termination intent"

    invoke-direct {p0, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p0
.end method


# virtual methods
.method public cancel()V
    .locals 1

    .line 196
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 197
    invoke-super {p0}, Lcz/acrobits/libsoftphone/support/TerminateTask;->cancel()V

    :cond_0
    return-void
.end method

.method public execute()V
    .locals 1

    .line 185
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 186
    invoke-super {p0}, Lcz/acrobits/libsoftphone/support/TerminateTask;->execute()V

    goto :goto_0

    .line 188
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/app/Application$Termination;->onTerminated()V

    :goto_0
    return-void
.end method

.method protected onTerminated()V
    .locals 2

    .line 205
    sget-object v0, Lcz/acrobits/app/Application;->onTerminated:Ljava/util/Set;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/app/Application$Termination$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/app/Application$Termination$$ExternalSyntheticLambda1;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 208
    new-instance v0, Lcz/acrobits/app/Application$Termination$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/app/Application$Termination$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/app/Application$Termination;)V

    invoke-static {v0}, Lcz/acrobits/app/Activity;->finishAll(Ljava/lang/Runnable;)V

    return-void
.end method

.method abstract terminate()V
.end method
