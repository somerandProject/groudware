package cz.acrobits.libsoftphone.internal.process;

import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;

public final class ServiceBundle {

    public static final class LocationService extends ServiceBase {
    }

    public static final class MicrophoneService extends ServiceBase {
    }

    public static final class PhoneCallService extends ServiceBase {
    }

    public static final class ServiceBinder extends Binder {
        private final ServiceBase mInstance;

        public ServiceBinder(ServiceBase serviceBase) {
            this.mInstance = serviceBase;
        }

        public ServiceBase getInstance() {
            return this.mInstance;
        }
    }

    public static abstract class ServiceBase extends Service {
        @Override
        public final IBinder onBind(Intent intent) {
            return new ServiceBinder(this);
        }
    }
}
