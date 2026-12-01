.class final Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;
.super Ljava/lang/Object;
.source "Listeners.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNewEvent;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/support/Listeners;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "WrapOnNewEvent"
.end annotation


# instance fields
.field private final mCall:Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;

.field private final mFileTransfer:Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;

.field private final mListener:Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

.field private final mLocation:Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;

.field private final mMessage:Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;)V
    .locals 2

    .line 1482
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 1483
    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mListener:Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    .line 1484
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    move-object v0, p1

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;

    goto :goto_0

    :cond_0
    move-object v0, v1

    :goto_0
    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mCall:Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;

    .line 1485
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;

    if-eqz v0, :cond_1

    move-object v0, p1

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;

    goto :goto_1

    :cond_1
    move-object v0, v1

    :goto_1
    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mFileTransfer:Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;

    .line 1486
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;

    if-eqz v0, :cond_2

    move-object v0, p1

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;

    goto :goto_2

    :cond_2
    move-object v0, v1

    :goto_2
    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mLocation:Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;

    .line 1487
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;

    if-eqz v0, :cond_3

    move-object v1, p1

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;

    :cond_3
    iput-object v1, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mMessage:Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 1

    .line 1538
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;

    if-eqz v0, :cond_0

    .line 1539
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mListener:Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    check-cast p1, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mListener:Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1

    .line 1540
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz v0, :cond_1

    .line 1541
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mListener:Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    invoke-virtual {v0, p1}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result p1

    return p1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method public hashCode()I
    .locals 1

    .line 1530
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mListener:Lcz/acrobits/libsoftphone/support/Listeners$SpecificOnNewEvent;

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    return v0
.end method

.method public onNewEvent(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 1

    .line 1503
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    if-eqz v0, :cond_0

    .line 1505
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mCall:Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;

    if-eqz v0, :cond_3

    .line 1506
    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNewCall;->onNewCall(Lcz/acrobits/libsoftphone/event/CallEvent;)V

    goto :goto_0

    .line 1508
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/FileTransferEvent;

    if-eqz v0, :cond_1

    .line 1510
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mFileTransfer:Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;

    if-eqz v0, :cond_3

    .line 1511
    check-cast p1, Lcz/acrobits/libsoftphone/event/FileTransferEvent;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNewFileTransfer;->onNewFileTransfer(Lcz/acrobits/libsoftphone/event/FileTransferEvent;)V

    goto :goto_0

    .line 1513
    :cond_1
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/LocationEvent;

    if-eqz v0, :cond_2

    .line 1515
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mLocation:Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;

    if-eqz v0, :cond_3

    .line 1516
    check-cast p1, Lcz/acrobits/libsoftphone/event/LocationEvent;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNewLocation;->onNewLocation(Lcz/acrobits/libsoftphone/event/LocationEvent;)V

    goto :goto_0

    .line 1518
    :cond_2
    instance-of v0, p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    if-eqz v0, :cond_3

    .line 1520
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$WrapOnNewEvent;->mMessage:Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;

    if-eqz v0, :cond_3

    .line 1521
    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/support/Listeners$OnNewMessage;->onNewMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    :cond_3
    :goto_0
    return-void
.end method
