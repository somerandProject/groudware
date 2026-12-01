package cz.acrobits.libsoftphone.internal.location;

import java.util.Set;

public interface LocationStateListener {
    void onLocationStateChanged(Set<LocationUseCase> set);

    void onLocationStateRemoved();
}
