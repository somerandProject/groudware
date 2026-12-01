package cz.acrobits.libsoftphone.internal.location;

import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Log;
import cz.acrobits.ali.Util;
import cz.acrobits.libsoftphone.internal.location.LocationService;
import cz.acrobits.libsoftphone.internal.location.LocationUpdate;
import cz.acrobits.libsoftphone.internal.process.PrivilegedManager;
import j$.util.Collection;
import j$.util.function.Function;
import j$.util.function.Supplier;
import j$.util.function.ToIntFunction;
import j$.util.stream.Collectors;
import java.util.HashMap;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class LocationManager implements LocationService.LocationServiceListener {
    private static final Log LOG = new Log(LocationManager.class);
    private LocationService mLocationService;
    private LocationStatus mStatus = LocationStatus.Stopped;
    private final MutableLiveData<LocationUpdate> mUpdates = new MutableLiveData<>();
    private final Map<LocationSubscriber, LocationSubscription> mSubscriptions = new HashMap();

    @JNI
    public LocationManager() {
    }

    @JNI
    public void start() {
        if (this.mStatus == LocationStatus.Starting || this.mStatus == LocationStatus.Started) {
            return;
        }
        if (!AndroidUtil.checkPermission("android.permission.ACCESS_FINE_LOCATION")) {
            LOG.error("Could not start LocationManager, because the appropriate permissions were not set!");
            this.mStatus = LocationStatus.Stopped;
        } else if (!AndroidUtil.isLocationEnabled()) {
            LOG.error("Could not start LocationManager, because the location is disabled in device settings.");
            this.mStatus = LocationStatus.Stopped;
        } else if (this.mLocationService == null) {
            this.mStatus = LocationStatus.Starting;
            this.mUpdates.setValue(getLastLocation());
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    LocationManager.this.m564xc0a2fd67();
                }
            });
        }
    }

    public void m564xc0a2fd67() {
        PrivilegedManager.TaskResult start = PrivilegedManager.getInstance().start(new Supplier() {
            @Override
            public final Object get() {
                return new LocationService();
            }
        });
        if (start.isSuccess()) {
            this.mLocationService = (LocationService) start.get();
            refreshClientUpdateInterval();
            this.mLocationService.setServiceListener(this);
            return;
        }
        Log log = LOG;
        StringBuilder sb = new StringBuilder();
        sb.append("Could not start LocationService due to : ");
        Throwable error = start.getError();
        Objects.requireNonNull(error);
        sb.append(error.getMessage());
        log.error(sb.toString());
        this.mStatus = LocationStatus.Error;
        this.mUpdates.setValue(getLastLocation() != null ? getLastLocation() : new LocationUpdate.Unknown());
    }

    @JNI
    public void stop() {
        if (this.mLocationService != null) {
            PrivilegedManager.TaskResult stop = PrivilegedManager.getInstance().stop(this.mLocationService);
            if (!stop.isSuccess()) {
                Log log = LOG;
                StringBuilder sb = new StringBuilder();
                sb.append("Could not stop LocationService due to : ");
                Throwable error = stop.getError();
                Objects.requireNonNull(error);
                sb.append(error.getMessage());
                log.error(sb.toString());
            }
            this.mLocationService = null;
        }
        this.mStatus = LocationStatus.Stopped;
    }

    @Override
    public void onLocationUpdate(LocationUpdate locationUpdate) {
        if (locationUpdate instanceof LocationData) {
            this.mStatus = LocationStatus.Started;
        } else if (locationUpdate instanceof LocationUpdate.Unknown) {
            this.mStatus = LocationStatus.Error;
        }
        this.mUpdates.setValue(locationUpdate);
    }

    private void refreshClientUpdateInterval() {
        if (this.mLocationService == null || this.mSubscriptions.isEmpty()) {
            return;
        }
        int[] array = Collection.EL.stream(this.mSubscriptions.keySet()).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return Integer.valueOf(((LocationSubscriber) obj).getUpdateIntervalSeconds());
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).mapToInt(new ToIntFunction() {
            @Override
            public final int applyAsInt(Object obj) {
                return ((Integer) obj).intValue();
            }
        }).toArray();
        Set<LocationUseCase> set = (Set) Collection.EL.stream(this.mSubscriptions.keySet()).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return ((LocationSubscriber) obj).getUseCase();
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toSet());
        int gcd = Util.gcd(array) * 1000;
        this.mLocationService.setClientUpdateIntervalMs(gcd > 0 ? Math.max(gcd, 250) : 1000);
        this.mLocationService.setUseCases(set);
    }

    @JNI
    public void subscribeForLocationUpdates(LocationSubscriber locationSubscriber) {
        if (this.mSubscriptions.containsKey(locationSubscriber)) {
            return;
        }
        LocationSubscription locationSubscription = new LocationSubscription(this.mUpdates, locationSubscriber);
        locationSubscription.activate();
        this.mSubscriptions.put(locationSubscriber, locationSubscription);
        refreshClientUpdateInterval();
    }

    @JNI
    public void unSubscribeFromLocationUpdates(LocationSubscriber locationSubscriber) {
        LocationSubscription remove = this.mSubscriptions.remove(locationSubscriber);
        if (remove != null) {
            remove.close();
            refreshClientUpdateInterval();
        }
    }

    @JNI
    public LocationData getLastLocation() {
        LocationUpdate value = this.mUpdates.getValue();
        if (value instanceof LocationData) {
            return (LocationData) value;
        }
        return null;
    }

    @JNI
    public LocationStatus getStatus() {
        return this.mStatus;
    }
}
