package cz.acrobits.libsoftphone.internal.voiceunit;

import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManager;
import cz.acrobits.libsoftphone.internal.voiceunit.AudioRouteManagerApiFactory;
import java.util.Objects;

final class AutoValue_AudioRouteManager_APIHolder extends AudioRouteManager.APIHolder {
    private final AudioRouteManagerApiBase API;
    private final AudioRouteManagerApiFactory.ApiType APIType;

    AutoValue_AudioRouteManager_APIHolder(AudioRouteManagerApiBase audioRouteManagerApiBase, AudioRouteManagerApiFactory.ApiType apiType) {
        Objects.requireNonNull(audioRouteManagerApiBase, "Null API");
        this.API = audioRouteManagerApiBase;
        Objects.requireNonNull(apiType, "Null APIType");
        this.APIType = apiType;
    }

    @Override
    AudioRouteManagerApiBase getAPI() {
        return this.API;
    }

    @Override
    AudioRouteManagerApiFactory.ApiType getAPIType() {
        return this.APIType;
    }

    public String toString() {
        return "APIHolder{API=" + this.API + ", APIType=" + this.APIType + "}";
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof AudioRouteManager.APIHolder)) {
            return false;
        }
        AudioRouteManager.APIHolder aPIHolder = (AudioRouteManager.APIHolder) obj;
        return this.API.equals(aPIHolder.getAPI()) && this.APIType.equals(aPIHolder.getAPIType());
    }

    public int hashCode() {
        return ((this.API.hashCode() ^ 1000003) * 1000003) ^ this.APIType.hashCode();
    }
}
