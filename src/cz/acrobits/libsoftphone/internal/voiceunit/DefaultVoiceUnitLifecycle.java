package cz.acrobits.libsoftphone.internal.voiceunit;

public interface DefaultVoiceUnitLifecycle extends VoiceUnitLifecycle {

    public final class CC {
        public static void $default$onCreate(DefaultVoiceUnitLifecycle _this) {
        }

        public static void $default$onDestroy(DefaultVoiceUnitLifecycle _this) {
        }

        public static void $default$onPause(DefaultVoiceUnitLifecycle _this) {
        }

        public static void $default$onResume(DefaultVoiceUnitLifecycle _this) {
        }

        public static void $default$onStart(DefaultVoiceUnitLifecycle _this) {
        }

        public static void $default$onStop(DefaultVoiceUnitLifecycle _this) {
        }
    }

    @Override
    void onCreate();

    @Override
    void onDestroy();

    @Override
    void onPause();

    @Override
    void onResume();

    @Override
    void onStart();

    @Override
    void onStop();
}
