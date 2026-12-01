.class public final Lcz/acrobits/libsoftphone/Instance$Recording;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Recording"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 3339
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native getDuration()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isRecording()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static start(Ljava/io/File;)Z
    .locals 1

    const/4 v0, 0x0

    .line 3353
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Recording;->start(Ljava/io/File;Ljava/lang/String;)Z

    move-result p0

    return p0
.end method

.method public static native start(Ljava/io/File;Ljava/lang/String;)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native stop()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
