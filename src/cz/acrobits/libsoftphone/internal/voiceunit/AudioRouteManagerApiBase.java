package cz.acrobits.libsoftphone.internal.voiceunit;

import android.media.AudioManager;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.data.AudioRoute;
import java.util.HashSet;

public abstract class AudioRouteManagerApiBase {
    private final AudioManager mAudioManager;
    private final ApiListener mListener;

    public interface ApiListener {
        void onAvailableRoutesChanged();

        void onRouteChanged();
    }

    protected abstract void deinitialize();

    protected abstract AudioRouteEnumerator getAudioRouteEnumerator();

    public abstract BluetoothWatchDetector getBluetoothWatchDetector();

    public abstract AudioRoute getRoute();

    protected abstract void initialize();

    protected abstract Log log();

    protected void onSettingsChanged() {
    }

    public abstract boolean registerListeners();

    public abstract void setRoute(AudioRoute audioRoute, boolean z);

    public abstract boolean unregisterListeners();

    public AudioRouteManagerApiBase(AudioManager audioManager, ApiListener apiListener) {
        this.mAudioManager = audioManager;
        this.mListener = apiListener;
    }

    private ApiListener getListener() {
        return this.mListener;
    }

    protected void notifyAvailableRoutesChanged() {
        getListener().onAvailableRoutesChanged();
    }

    protected void notifyAudioRouteChanged() {
        getListener().onRouteChanged();
    }

    public AudioManager getAudioManager() {
        return this.mAudioManager;
    }

    protected HashSet<AudioRoute> getRouteSetFromEnumerator() {
        return getAudioRouteEnumerator().getAvailableRouteSet(getAudioManager());
    }

    public AudioRoute[] getAvailableRoutes() {
        HashSet<AudioRoute> routeSetFromEnumerator = getRouteSetFromEnumerator();
        return (AudioRoute[]) routeSetFromEnumerator.toArray(new AudioRoute[routeSetFromEnumerator.size()]);
    }

    public final void onDeinitialize() {
        log().info("deinitialize");
        deinitialize();
    }

    public final void onInitialize() {
        log().info("initialize");
        initialize();
    }
}
