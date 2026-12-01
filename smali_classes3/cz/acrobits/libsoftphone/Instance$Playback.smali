.class public final Lcz/acrobits/libsoftphone/Instance$Playback;
.super Ljava/lang/Object;
.source "Instance.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/Instance;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Playback"
.end annotation


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 3161
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static native getDuration()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static getDuration(Landroid/net/Uri;)Ljava/lang/Integer;
    .locals 1

    const-string v0, "r"

    .line 3277
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getNativeFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Playback;->getDuration(Ljava/lang/Integer;)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method

.method public static native getDuration(Ljava/io/InputStream;)Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getDuration(Ljava/lang/Integer;)Ljava/lang/Integer;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native getPosition()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native isPlaying()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native pause()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native resume()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native seek(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native setSpeed(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static start(Landroid/net/Uri;)Z
    .locals 1

    const-string v0, "r"

    .line 3211
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getNativeFileDescriptor(Landroid/net/Uri;Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    const/4 v0, 0x0

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Playback;->start(Ljava/lang/Integer;Z)Z

    move-result p0

    return p0
.end method

.method public static start(Ljava/io/InputStream;)Z
    .locals 1

    const/4 v0, 0x0

    .line 3180
    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/Instance$Playback;->start(Ljava/io/InputStream;Z)Z

    move-result p0

    return p0
.end method

.method public static native start(Ljava/io/InputStream;Z)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native start(Ljava/lang/Integer;Z)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static native stop()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
