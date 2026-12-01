.class public final Lcz/acrobits/libsoftphone/InstanceExt$Calls;
.super Ljava/lang/Object;
.source "InstanceExt.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/InstanceExt;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Calls"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/InstanceExt$Calls$Conferences;
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static formatHoldStates(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lcz/acrobits/libsoftphone/data/Call$HoldStates;",
            "Lj$/util/function/Supplier<",
            "TT;>;",
            "Lj$/util/function/Supplier<",
            "TT;>;",
            "Lj$/util/function/Supplier<",
            "TT;>;",
            "Lj$/util/function/Supplier<",
            "TT;>;TT;)TT;"
        }
    .end annotation

    .line 261
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyAndRemotelyHeld()Z

    move-result v0

    if-eqz v0, :cond_0

    if-eqz p3, :cond_0

    .line 262
    invoke-interface {p3}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    return-object p0

    .line 263
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyHeld()Z

    move-result p3

    if-eqz p3, :cond_1

    if-eqz p1, :cond_1

    .line 264
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    return-object p0

    .line 265
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isRemotelyHeld()Z

    move-result p1

    if-eqz p1, :cond_2

    if-eqz p2, :cond_2

    .line 266
    invoke-interface {p2}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    return-object p0

    .line 267
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyOrRemotelyHeld()Z

    move-result p0

    if-nez p0, :cond_3

    if-eqz p4, :cond_3

    .line 268
    invoke-interface {p4}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p0

    return-object p0

    :cond_3
    return-object p5
.end method

.method public static formatHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            "Lj$/util/function/Supplier<",
            "TT;>;",
            "Lj$/util/function/Supplier<",
            "TT;>;",
            "Lj$/util/function/Supplier<",
            "TT;>;",
            "Lj$/util/function/Supplier<",
            "TT;>;TT;)TT;"
        }
    .end annotation

    .line 247
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object v0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    move-object v5, p5

    invoke-static/range {v0 .. v5}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->formatHoldStates(Lcz/acrobits/libsoftphone/data/Call$HoldStates;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Lj$/util/function/Supplier;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;
    .locals 0

    .line 233
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Calls;->isHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object p0

    return-object p0
.end method

.method public static isLocallyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 282
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyHeld()Z

    move-result p0

    return p0
.end method

.method public static isLocallyOrRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 308
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isLocallyOrRemotelyHeld()Z

    move-result p0

    return p0
.end method

.method public static isRemotelyHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 0

    .line 295
    invoke-static {p0}, Lcz/acrobits/libsoftphone/InstanceExt$Calls;->getHoldStates(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;

    move-result-object p0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/data/Call$HoldStates;->isRemotelyHeld()Z

    move-result p0

    return p0
.end method
