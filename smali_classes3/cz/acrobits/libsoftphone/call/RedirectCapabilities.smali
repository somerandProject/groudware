.class public Lcz/acrobits/libsoftphone/call/RedirectCapabilities;
.super Ljava/lang/Object;
.source "RedirectCapabilities.java"


# instance fields
.field public attendedTransferCapability:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field public attendedTransferTargets:[Lcz/acrobits/libsoftphone/event/CallEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private blindTransfer:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private forward:Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public canAttendedTransfer()Z
    .locals 2

    .line 49
    iget-object v0, p0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->attendedTransferCapability:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    sget-object v1, Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;->NotAvailable:Lcz/acrobits/libsoftphone/call/AttendedTransferCapability;

    if-eq v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public canBlindTransfer()Z
    .locals 1

    .line 42
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->blindTransfer:Z

    return v0
.end method

.method public canForward()Z
    .locals 1

    .line 35
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/call/RedirectCapabilities;->forward:Z

    return v0
.end method
