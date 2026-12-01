package cz.acrobits.libsoftphone.internal;

import android.content.ComponentName;
import android.os.IBinder;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Pointer;

public class ServiceConnection extends Pointer implements android.content.ServiceConnection {
    @Override
    @JNI
    public native void onServiceConnected(ComponentName componentName, IBinder iBinder);

    @Override
    @JNI
    public native void onServiceDisconnected(ComponentName componentName);

    @JNI
    public ServiceConnection() {
    }
}
