.class public interface abstract Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;
.super Ljava/lang/Object;
.source "RecordPermissionInterrogator.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;
    }
.end annotation


# virtual methods
.method public abstract canRecordAudio(Lcz/acrobits/libsoftphone/permission/PermissionCallback;)Z
.end method

.method public abstract recordingStopped()V
.end method
