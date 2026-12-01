.class public Lcz/acrobits/libsoftphone/internal/voiceunit/RecordAudioContext;
.super Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
.source "RecordAudioContext.java"


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 16
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Microphone:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-static {v0}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;-><init>(Ljava/util/EnumSet;)V

    return-void
.end method
