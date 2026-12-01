.class public final Lcz/acrobits/libsoftphone/Instance$Calls;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Calls"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/Instance$Calls$Conferences;
    }
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 382
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native answerIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$AnswerIntent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native answerIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native clearDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native close(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native executeDtmfAndClear(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native findSipHeader(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Lcz/acrobits/ali/Xml;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getActive()[Lcz/acrobits/libsoftphone/event/CallEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getDefaultIncomingAudioEnergyUpdatePeriodInSeconds(Lcz/acrobits/libsoftphone/event/CallEvent;)D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getDefaultOutgoingAudioEnergyUpdatePeriodInSeconds(Lcz/acrobits/libsoftphone/event/CallEvent;)D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getDtmfDigits(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getDtmfToDial(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getIncomingAudioEnergy(Lcz/acrobits/libsoftphone/event/CallEvent;)F
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getIncomingAudioEnergyUpdatePeriodInSeconds(Lcz/acrobits/libsoftphone/event/CallEvent;)D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getInviteResponseStatusLine(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/ResponseStatusLine;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getMediaStatus(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$MediaStatus;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getNetworkStatus(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/NetworkStatus;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getNonTerminalCount()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getOutgoingAudioEnergy(Lcz/acrobits/libsoftphone/event/CallEvent;)F
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getOutgoingAudioEnergyUpdatePeriodInSeconds(Lcz/acrobits/libsoftphone/event/CallEvent;)D
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getRecommendedIncomingAudioEnergySamplingPeriodInMilliseconds(Lcz/acrobits/libsoftphone/event/CallEvent;D)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getRecommendedOutgoingAudioEnergySamplingPeriodInMilliseconds(Lcz/acrobits/libsoftphone/event/CallEvent;D)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getStatistics(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$Statistics;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static hangup(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1

    const/4 v0, 0x0

    .line 1062
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native hangup(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native ignoreIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isAlive(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isCallWaitingForDtmfConfirmation(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isHeld(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$HoldStates;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isRecording(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$RecordingStatus;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isSimulatedMicrophone()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isVideoAvailable(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/StreamAvailability;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native rejectIncoming(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static rejectIncomingEverywhere(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    const/4 v0, 0x0

    .line 904
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->rejectIncomingEverywhere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native rejectIncomingEverywhere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static rejectIncomingHere(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .locals 1
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    const/4 v0, 0x0

    .line 865
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->rejectIncomingHere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native rejectIncomingHere(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setDesiredMedia(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$DesiredMedia;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setHeld(Lcz/acrobits/libsoftphone/event/CallEvent;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setIncomingAudioEnergyUpdatePeriodInSeconds(Lcz/acrobits/libsoftphone/event/CallEvent;D)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setOutgoingAudioEnergyUpdatePeriodInSeconds(Lcz/acrobits/libsoftphone/event/CallEvent;D)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setRecording(Lcz/acrobits/libsoftphone/event/CallEvent;Z)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static setSimulatedMicrophone(Ljava/io/InputStream;)V
    .locals 1

    if-eqz p0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 1009
    :goto_0
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Calls;->setSimulatedMicrophone(Ljava/io/InputStream;Z)V

    return-void
.end method

.method public static native setSimulatedMicrophone(Ljava/io/InputStream;Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
