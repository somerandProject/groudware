package cz.acrobits.libsoftphone.internal.voiceunit;

import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.internal.voiceunit.DefaultVoiceUnitLifecycle;

public abstract class VoiceUnitManager implements LifecycleOwner, DefaultVoiceUnitLifecycle {
    static Log LOG = new Log("VoiceUnit", new String[0]);
    private final VoiceUnitLifecycleRegistry mLifecycleRegistry;

    public void onCreate() {
        DefaultVoiceUnitLifecycle.CC.$default$onCreate(this);
    }

    @Override
    public void onDestroy() {
        DefaultVoiceUnitLifecycle.CC.$default$onDestroy(this);
    }

    public void onPause() {
        DefaultVoiceUnitLifecycle.CC.$default$onPause(this);
    }

    public void onResume() {
        DefaultVoiceUnitLifecycle.CC.$default$onResume(this);
    }

    public void onStart() {
        DefaultVoiceUnitLifecycle.CC.$default$onStart(this);
    }

    public void onStop() {
        DefaultVoiceUnitLifecycle.CC.$default$onStop(this);
    }

    @JNI
    public VoiceUnitManager() {
        VoiceUnitLifecycleRegistry voiceUnitLifecycleRegistry = new VoiceUnitLifecycleRegistry(this);
        this.mLifecycleRegistry = voiceUnitLifecycleRegistry;
        voiceUnitLifecycleRegistry.addObserver(new LifecycleEventObserver() {
            @Override
            public final void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
                VoiceUnitManager.this.m646x3000a637(lifecycleOwner, event);
            }
        });
    }

    public void m646x3000a637(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
        logLifecycleEvent(event.name());
    }

    @JNI
    private void create() {
        this.mLifecycleRegistry.handleOnCreate();
    }

    @JNI
    private void destroy() {
        this.mLifecycleRegistry.handleOnDestroy();
    }

    @JNI
    private void start() {
        this.mLifecycleRegistry.handleOnStart();
    }

    @JNI
    private void stop() {
        this.mLifecycleRegistry.handleOnStop();
    }

    @JNI
    private void resume() {
        this.mLifecycleRegistry.handleOnResume();
    }

    @JNI
    private void pause() {
        this.mLifecycleRegistry.handleOnPause();
    }

    @Override
    public final Lifecycle getLifecycle() {
        return this.mLifecycleRegistry.getLifecycle();
    }

    protected final void attachChildLifecycle(VoiceUnitLifecycle voiceUnitLifecycle) {
        this.mLifecycleRegistry.attachChildLifecycle(voiceUnitLifecycle);
    }

    protected final void detachChildLifecycle(VoiceUnitLifecycle voiceUnitLifecycle) {
        this.mLifecycleRegistry.detachChildLifecycle(voiceUnitLifecycle);
    }

    private String getMyClassName() {
        return getClass().getSimpleName();
    }

    private void logLifecycleEvent(String str) {
        LOG.debug("%s: %s", getMyClassName(), str);
    }
}
