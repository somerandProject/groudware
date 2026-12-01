.class final Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;
.source "AutoValue_AudioRouteManager_APIHolder.java"


# instance fields
.field private final API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

.field private final APIType:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)V
    .locals 1

    .line 14
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;-><init>()V

    const-string v0, "Null API"

    .line 16
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 18
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    const-string p1, "Null APIType"

    .line 20
    invoke-static {p2, p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 22
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->APIType:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p1, p0, :cond_0

    return v0

    .line 48
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    const/4 v2, 0x0

    if-eqz v1, :cond_2

    .line 49
    check-cast p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    .line 50
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v3

    invoke-virtual {v1, v3}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->APIType:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPIType()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    goto :goto_0

    :cond_1
    move v0, v2

    :goto_0
    return v0

    :cond_2
    return v2
.end method

.method getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;
    .locals 1

    .line 27
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    return-object v0
.end method

.method getAPIType()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;
    .locals 1

    .line 32
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->APIType:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    .line 60
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    const v1, 0xf4243

    xor-int/2addr v0, v1

    mul-int/2addr v0, v1

    .line 62
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->APIType:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->hashCode()I

    move-result v1

    xor-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    .line 37
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "APIHolder{API="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->API:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", APIType="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AutoValue_AudioRouteManager_APIHolder;->APIType:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, "}"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
