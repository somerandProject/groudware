.class public final Lcz/acrobits/libsoftphone/data/Call$HoldStates;
.super Ljava/lang/Object;
.source "Call.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/data/Call;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "HoldStates"
.end annotation


# instance fields
.field public local:Lcz/acrobits/libsoftphone/data/Call$HoldState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public remote:Lcz/acrobits/libsoftphone/data/Call$HoldState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 151
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public isLocallyAndRemotelyHeld()Z
    .locals 1

    .line 186
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyHeld()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isRemotelyHeld()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isLocallyHeld()Z
    .locals 2

    .line 165
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->local:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Held:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isLocallyOrRemotelyHeld()Z
    .locals 1

    .line 179
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyHeld()Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isRemotelyHeld()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method public isRemotelyHeld()Z
    .locals 2

    .line 172
    iget-object v0, p0, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->remote:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$HoldState;->Held:Lcz/acrobits/libsoftphone/data/Call$HoldState;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
