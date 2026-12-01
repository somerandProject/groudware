.class public final Lcz/acrobits/libsoftphone/event/CallEvent$Attributes;
.super Lcz/acrobits/libsoftphone/event/Event$Attributes;
.source "CallEvent.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/event/CallEvent;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Attributes"
.end annotation


# static fields
.field public static final CALL_DURATION:Ljava/lang/String; = "callDuration"

.field public static final CALL_RESULT:Ljava/lang/String; = "callResult"

.field public static final DIAL_ACTION:Ljava/lang/String; = "dialAction"

.field public static final FORWARDED_TO:Ljava/lang/String; = "forwardedTo"

.field public static final INCOMING_VIDEO:Ljava/lang/String; = "incomingVideo"

.field public static final OUTGOING_VIDEO:Ljava/lang/String; = "outgoingVideo"

.field public static final RECORDING:Ljava/lang/String; = "recording"

.field public static final RECORDING_PROTECTED:Ljava/lang/String; = "recordingProtected"

.field public static final SMART:Ljava/lang/String; = "smart"

.field public static final TRANSFERRED_TO:Ljava/lang/String; = "xfr"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 41
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/event/Event$Attributes;-><init>()V

    return-void
.end method
