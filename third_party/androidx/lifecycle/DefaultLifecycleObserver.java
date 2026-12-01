package androidx.lifecycle;

public interface DefaultLifecycleObserver extends FullLifecycleObserver {

    public final class CC {
        public static void $default$onCreate(DefaultLifecycleObserver _this, LifecycleOwner lifecycleOwner) {
        }

        public static void $default$onDestroy(DefaultLifecycleObserver _this, LifecycleOwner lifecycleOwner) {
        }

        public static void $default$onPause(DefaultLifecycleObserver _this, LifecycleOwner lifecycleOwner) {
        }

        public static void $default$onResume(DefaultLifecycleObserver _this, LifecycleOwner lifecycleOwner) {
        }

        public static void $default$onStart(DefaultLifecycleObserver _this, LifecycleOwner lifecycleOwner) {
        }

        public static void $default$onStop(DefaultLifecycleObserver _this, LifecycleOwner lifecycleOwner) {
        }
    }

    @Override
    void onCreate(LifecycleOwner lifecycleOwner);

    @Override
    void onDestroy(LifecycleOwner lifecycleOwner);

    @Override
    void onPause(LifecycleOwner lifecycleOwner);

    @Override
    void onResume(LifecycleOwner lifecycleOwner);

    @Override
    void onStart(LifecycleOwner lifecycleOwner);

    @Override
    void onStop(LifecycleOwner lifecycleOwner);
}
