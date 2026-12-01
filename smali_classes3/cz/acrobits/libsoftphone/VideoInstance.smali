.class public Lcz/acrobits/libsoftphone/VideoInstance;
.super Ljava/lang/Object;
.source "VideoInstance.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native addIncomingPreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native addOutgoingPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native enumerateCameras()[Lcz/acrobits/libsoftphone/data/CameraInfo;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getCurrentCamera()Lcz/acrobits/libsoftphone/data/CameraInfo;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isEncodingRunning()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeIncomingPreview(Lcz/acrobits/libsoftphone/video/IncomingVideoCallView;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native removeOutgoingPreview(Lcz/acrobits/libsoftphone/video/OutgoingVideoCallView;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native switchCamera(Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
