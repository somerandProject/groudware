package cz.acrobits.libsoftphone.support;

import android.content.Context;
import android.os.Build;
import cz.acrobits.ali.Log;
import cz.acrobits.libsoftphone.badge.BadgeService;
import cz.acrobits.libsoftphone.badge.BadgeServiceImpl;
import cz.acrobits.libsoftphone.call.CallRedirectionManager;
import cz.acrobits.libsoftphone.call.CallRedirectionManagerCallbacks;
import cz.acrobits.libsoftphone.call.CallRedirectionManagerImpl;
import cz.acrobits.libsoftphone.call.GSMCallsService;
import cz.acrobits.libsoftphone.call.GSMCallsServiceImpl;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.internal.location.LocationStateManager;
import cz.acrobits.libsoftphone.internal.location.LocationStateManagerImpl;
import cz.acrobits.libsoftphone.internal.sensors.SensorServiceImpl;
import cz.acrobits.libsoftphone.internal.sensors.SensorsService;
import cz.acrobits.libsoftphone.internal.service.device.DeviceCharacteristicsService;
import cz.acrobits.libsoftphone.internal.service.device.DeviceCharacteristicsServiceImpl;
import cz.acrobits.libsoftphone.internal.service.network.NetworkService;
import cz.acrobits.libsoftphone.internal.service.network.NetworkServiceImpl;
import cz.acrobits.libsoftphone.support.service.LocaleService;
import cz.acrobits.libsoftphone.support.service.LocaleServiceImpl;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import java.util.concurrent.atomic.AtomicBoolean;

public class SDKServices {
    private static final Log LOG = new Log(SDKServices.class);
    private static final ServiceManager<Service> sServiceManager = new ServiceManager<>();
    private static final AtomicBoolean sRunning = new AtomicBoolean(false);

    public interface Service extends ServiceManager.Service {
    }

    private static void registerServices() {
        ServiceManager<Service> serviceManager = sServiceManager;
        serviceManager.register(LocationStateManager.class, new LocationStateManagerImpl());
        serviceManager.register(LocaleService.class, new LocaleServiceImpl());
        serviceManager.register(SensorsService.class, new SensorServiceImpl());
        serviceManager.register(BadgeService.class, new BadgeServiceImpl());
        serviceManager.register(DeviceCharacteristicsService.class, new DeviceCharacteristicsServiceImpl());
        CallRedirectionManagerImpl callRedirectionManagerImpl = new CallRedirectionManagerImpl();
        serviceManager.register(CallRedirectionManager.class, callRedirectionManagerImpl);
        serviceManager.register(CallRedirectionManagerCallbacks.class, callRedirectionManagerImpl);
        serviceManager.register(NetworkService.class, new NetworkServiceImpl());
        if (Build.VERSION.SDK_INT < 23 || !TelecomUtil.deviceHasGSMCallsCapability()) {
            return;
        }
        serviceManager.register(GSMCallsService.class, new GSMCallsServiceImpl());
    }

    public static <T extends Service> T get(Class<T> cls) throws RuntimeException {
        LOG.debug("Getting SDK service " + cls.getSimpleName());
        return (T) sServiceManager.get(cls);
    }

    public static void init(Context context) {
        if (sRunning.getAndSet(true)) {
            return;
        }
        Log log = LOG;
        log.info("Registering SDK services");
        registerServices();
        log.info("Starting SDK services");
        sServiceManager.concludeRegistrationAndStart(context.getApplicationContext());
    }

    public static void terminate() {
        if (sRunning.getAndSet(false)) {
            LOG.info("Terminating SDK services");
            sServiceManager.release();
        }
    }
}
