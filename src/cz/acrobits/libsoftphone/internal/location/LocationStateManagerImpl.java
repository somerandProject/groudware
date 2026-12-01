package cz.acrobits.libsoftphone.internal.location;

import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.SDKServices;
import java.util.Set;

public class LocationStateManagerImpl extends ServiceManager.RuntimeService<SDKServices.Service> implements LocationStateManager {
    LocationStateListener listener = null;

    @Override
    public void onServiceCreated() {
    }

    @Override
    public void setListener(LocationStateListener locationStateListener) {
        this.listener = locationStateListener;
    }

    @Override
    public void onStateChanged(Set<LocationUseCase> set) {
        LocationStateListener locationStateListener;
        if (set == null || set.isEmpty() || (locationStateListener = this.listener) == null) {
            return;
        }
        locationStateListener.onLocationStateChanged(set);
    }

    @Override
    public void onLocationStateFinished() {
        LocationStateListener locationStateListener = this.listener;
        if (locationStateListener == null) {
            return;
        }
        locationStateListener.onLocationStateRemoved();
    }

    @Override
    public void onServiceStarted() {
        super.onServiceStarted();
    }

    @Override
    public void onServiceStopped() {
        super.onServiceStopped();
    }
}
