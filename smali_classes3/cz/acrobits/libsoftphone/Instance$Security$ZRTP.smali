.class public final Lcz/acrobits/libsoftphone/Instance$Security$ZRTP;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance$Security;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ZRTP"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4597
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native clearCache()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native dismissSas(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isEnrollmentDismissed(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isSasDismissed(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setCallerId(Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setSasVerified(Lcz/acrobits/libsoftphone/event/CallEvent;Z)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native toggleEnrollmentAccepted(Lcz/acrobits/libsoftphone/event/CallEvent;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
