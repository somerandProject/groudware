.class public final Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogatorFactory;
.super Ljava/lang/Object;
.source "RecordPermissionInterrogatorFactory.java"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static createRecordPermissionInterrogator(Landroid/content/Context;Landroid/app/AppOpsManager;Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;)Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator;
    .locals 2

    .line 21
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-lt v0, v1, :cond_0

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI23;-><init>(Landroid/content/Context;Landroid/app/AppOpsManager;Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;)V

    return-object v0

    .line 24
    :cond_0
    new-instance p0, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;

    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionManagerAPI21;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/RecordPermissionInterrogator$PermissionRequestCallback;)V

    return-object p0
.end method
