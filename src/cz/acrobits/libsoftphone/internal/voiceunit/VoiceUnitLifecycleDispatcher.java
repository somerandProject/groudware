package cz.acrobits.libsoftphone.internal.voiceunit;

import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;

public class VoiceUnitLifecycleDispatcher implements VoiceUnitLifecycle {
    private final Set<VoiceUnitLifecycle> mVoiceUnitLifecycles = new LinkedHashSet();

    public void addVoiceUnitLifecycle(VoiceUnitLifecycle voiceUnitLifecycle) {
        this.mVoiceUnitLifecycles.add(voiceUnitLifecycle);
    }

    public void removeVoiceUnitLifecycle(VoiceUnitLifecycle voiceUnitLifecycle) {
        this.mVoiceUnitLifecycles.remove(voiceUnitLifecycle);
    }

    @Override
    public void onCreate() {
        Iterator<VoiceUnitLifecycle> it = this.mVoiceUnitLifecycles.iterator();
        while (it.hasNext()) {
            it.next().onCreate();
        }
    }

    @Override
    public void onStart() {
        Iterator<VoiceUnitLifecycle> it = this.mVoiceUnitLifecycles.iterator();
        while (it.hasNext()) {
            it.next().onStart();
        }
    }

    @Override
    public void onStop() {
        Iterator<VoiceUnitLifecycle> it = this.mVoiceUnitLifecycles.iterator();
        while (it.hasNext()) {
            it.next().onStop();
        }
    }

    @Override
    public void onResume() {
        Iterator<VoiceUnitLifecycle> it = this.mVoiceUnitLifecycles.iterator();
        while (it.hasNext()) {
            it.next().onResume();
        }
    }

    @Override
    public void onPause() {
        Iterator<VoiceUnitLifecycle> it = this.mVoiceUnitLifecycles.iterator();
        while (it.hasNext()) {
            it.next().onPause();
        }
    }

    @Override
    public void onDestroy() {
        Iterator<VoiceUnitLifecycle> it = this.mVoiceUnitLifecycles.iterator();
        while (it.hasNext()) {
            it.next().onDestroy();
        }
        this.mVoiceUnitLifecycles.clear();
    }
}
