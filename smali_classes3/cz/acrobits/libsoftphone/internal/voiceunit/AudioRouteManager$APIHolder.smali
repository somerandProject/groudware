.class abstract Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;
.super Ljava/lang/Object;
.source "AudioRouteManager.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x408
    name = "APIHolder"
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static create(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;
    .locals 1

    .line 32
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)V

    return-object v0
.end method


# virtual methods
.method abstract getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;
.end method

.method abstract getAPIType()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
.end method
