package cz.acrobits.libsoftphone.internal.sensors;

import androidx.lifecycle.LiveData;
import cz.acrobits.libsoftphone.support.SDKServices;

public interface SensorsService extends SDKServices.Service {

    public enum ProximityState {
        Covered,
        NotCovered
    }

    LiveData<ProximityState> getProximityState();
}
