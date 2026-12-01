package cz.acrobits.libsoftphone.internal.voiceunit;

public interface VoiceUnitLifecycle {
    void onCreate();

    void onDestroy();

    void onPause();

    void onResume();

    void onStart();

    void onStop();
}
