package cz.acrobits.libsoftphone.internal.process;

import android.content.Context;
import android.content.ContextWrapper;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LifecycleRegistry;
import java.util.EnumSet;

public abstract class PrivilegedContext extends ContextWrapper implements LifecycleOwner {
    private final LifecycleRegistry mLifecycleRegistry;
    private final EnumSet<Privilege> mPrivileges;

    protected void onCreate() {
    }

    protected void onDestroy() {
    }

    protected void onStart() {
    }

    protected void onStartFailed(EnumSet<Privilege> enumSet, Throwable th) {
    }

    protected void onStop() {
    }

    protected PrivilegedContext(EnumSet<Privilege> enumSet) {
        super(null);
        LifecycleRegistry lifecycleRegistry = new LifecycleRegistry(this);
        this.mLifecycleRegistry = lifecycleRegistry;
        this.mPrivileges = enumSet;
        lifecycleRegistry.addObserver(new DefaultLifecycleObserver() {
            @Override
            public void onPause(LifecycleOwner lifecycleOwner) {
                DefaultLifecycleObserver.CC.$default$onPause(this, lifecycleOwner);
            }

            @Override
            public void onResume(LifecycleOwner lifecycleOwner) {
                DefaultLifecycleObserver.CC.$default$onResume(this, lifecycleOwner);
            }

            @Override
            public void onCreate(LifecycleOwner lifecycleOwner) {
                PrivilegedManager.LOG.debug("Created service " + PrivilegedContext.this.getClass().getSimpleName());
                PrivilegedContext.this.onCreate();
            }

            @Override
            public void onStart(LifecycleOwner lifecycleOwner) {
                PrivilegedManager.LOG.info("Started service " + PrivilegedContext.this.getClass().getSimpleName());
                PrivilegedContext.this.onStart();
            }

            @Override
            public void onStop(LifecycleOwner lifecycleOwner) {
                PrivilegedContext.this.onStop();
                PrivilegedManager.LOG.info("Stopped service " + PrivilegedContext.this.getClass().getSimpleName());
            }

            @Override
            public void onDestroy(LifecycleOwner lifecycleOwner) {
                PrivilegedContext.this.onDestroy();
                PrivilegedManager.LOG.debug("Destroyed service " + PrivilegedContext.this.getClass().getSimpleName());
            }
        });
    }

    final void attachContext(Context context) {
        if (getBaseContext() == null) {
            attachBaseContext(context);
        }
    }

    protected final EnumSet<Privilege> getPrivileges() {
        return this.mPrivileges;
    }

    final LifecycleRegistry getLifecycleRegistry() {
        return this.mLifecycleRegistry;
    }

    @Override
    public final Lifecycle getLifecycle() {
        return this.mLifecycleRegistry;
    }
}
