package cz.acrobits.softphone.chime.utils;

import android.hardware.Sensor;
import android.hardware.SensorEvent;
import android.hardware.SensorEventListener;
import android.os.PowerManager;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.softphone.chime.utils.ChimeMeetingSensorsListener;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.NotImplementedError;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u0000 \u00122\u00020\u00012\u00020\u0002:\u0002\u0012\u0013B\u0007\b\u0002¢\u0006\u0002\u0010\u0003J\b\u0010\u0007\u001a\u00020\bH\u0017J\u001a\u0010\t\u001a\u00020\b2\b\u0010\n\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016J\u0012\u0010\u000e\u001a\u00020\b2\b\u0010\u000f\u001a\u0004\u0018\u00010\u0010H\u0016J\b\u0010\u0011\u001a\u00020\bH\u0016R\u0014\u0010\u0004\u001a\b\u0018\u00010\u0005R\u00020\u0006X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener;", "Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;", "Landroid/hardware/SensorEventListener;", "()V", "meetingScreenLock", "Landroid/os/PowerManager$WakeLock;", "Landroid/os/PowerManager;", "acquireScreenLock", "", "onAccuracyChanged", "sensor", "Landroid/hardware/Sensor;", "accuracy", "", "onSensorChanged", "event", "Landroid/hardware/SensorEvent;", "releaseScreenLock", "Companion", "SINGLETON", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeMeetingSensorsListener implements MeetingSensorsInterface, SensorEventListener {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(ChimeMeetingSensorsListener.class);
    private static final Lazy<ChimeMeetingSensorsListener> instance$delegate = LazyKt.lazy(new Function0<ChimeMeetingSensorsListener>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public final ChimeMeetingSensorsListener invoke() {
            return ChimeMeetingSensorsListener.SINGLETON.INSTANCE.getINSTANCE();
        }
    });
    private PowerManager.WakeLock meetingScreenLock;

    public ChimeMeetingSensorsListener(DefaultConstructorMarker defaultConstructorMarker) {
        this();
    }

    private ChimeMeetingSensorsListener() {
        PowerManager.WakeLock wakeLock;
        Object systemService = AndroidUtil.getApplicationContext().getSystemService("power");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.os.PowerManager");
        try {
            wakeLock = ((PowerManager) systemService).newWakeLock(805306374, "chime:screen");
        } catch (Throwable unused) {
            LOG.warning("Failed to obtain screen lock", new Object[0]);
            wakeLock = null;
        }
        this.meetingScreenLock = wakeLock;
    }

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u001b\u0010\u0007\u001a\u00020\b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u000b\u0010\f\u001a\u0004\b\t\u0010\n¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "instance", "Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;", "getInstance", "()Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;", "instance$delegate", "Lkotlin/Lazy;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return ChimeMeetingSensorsListener.LOG;
        }

        public final MeetingSensorsInterface getInstance() {
            return (MeetingSensorsInterface) ChimeMeetingSensorsListener.instance$delegate.getValue();
        }
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\bÂ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0013\u0010\u0003\u001a\u00020\u0004¢\u0006\n\n\u0002\b\u0007\u001a\u0004\b\u0005\u0010\u0006¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener$SINGLETON;", "", "()V", "INSTANCE", "Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener;", "getINSTANCE", "()Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener;", "INSTANCE$1", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    static final class SINGLETON {
        public static final SINGLETON INSTANCE = new SINGLETON();

        private static final ChimeMeetingSensorsListener INSTANCE = new ChimeMeetingSensorsListener(null);

        private SINGLETON() {
        }

        public final ChimeMeetingSensorsListener getINSTANCE() {
            return INSTANCE;
        }
    }

    @Override
    public void acquireScreenLock() {
        PowerManager.WakeLock wakeLock = this.meetingScreenLock;
        if (wakeLock == null || wakeLock.isHeld()) {
            return;
        }
        wakeLock.acquire();
    }

    @Override
    public void releaseScreenLock() {
        PowerManager.WakeLock wakeLock = this.meetingScreenLock;
        if (wakeLock == null || !wakeLock.isHeld()) {
            return;
        }
        wakeLock.release();
    }

    @Override
    public void onSensorChanged(SensorEvent event) {
        throw new NotImplementedError("An operation is not implemented: Not yet implemented");
    }

    @Override
    public void onAccuracyChanged(Sensor sensor, int accuracy) {
        throw new NotImplementedError("An operation is not implemented: Not yet implemented");
    }
}
