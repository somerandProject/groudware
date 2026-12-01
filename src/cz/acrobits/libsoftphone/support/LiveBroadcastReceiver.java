package cz.acrobits.libsoftphone.support;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import androidx.lifecycle.LiveData;
import cz.acrobits.commons.livedata.FluentLiveData;
import j$.util.function.Function;
import java.util.Objects;

public class LiveBroadcastReceiver extends LiveData<Intent> {
    private final Context mContext;
    private final IntentFilter mIntentFilter;
    private final BroadcastReceiver mReceiver = new BroadcastReceiver() {
        @Override
        public void onReceive(Context context, Intent intent) {
            LiveBroadcastReceiver.this.postValue(intent);
        }
    };

    public static <T> LiveData<T> withLoader(Context context, IntentFilter intentFilter, final Function<Intent, T> function) {
        Objects.requireNonNull(context, "context is null");
        Objects.requireNonNull(intentFilter, "intentFilter is null");
        Objects.requireNonNull(function, "loader is null");
        FluentLiveData of = FluentLiveData.of(new LiveBroadcastReceiver(context, intentFilter));
        Objects.requireNonNull(function);
        return of.map(new androidx.arch.core.util.Function() {
            @Override
            public final Object apply(Object obj) {
                return Function.this.apply((Intent) obj);
            }
        }).startWith(function.apply(null)).get();
    }

    public LiveBroadcastReceiver(Context context, IntentFilter intentFilter) {
        this.mContext = context.getApplicationContext();
        this.mIntentFilter = intentFilter;
    }

    @Override
    protected void onActive() {
        Handler handler = new Handler(Looper.myLooper());
        if (Build.VERSION.SDK_INT >= 33) {
            this.mContext.registerReceiver(this.mReceiver, this.mIntentFilter, null, handler, 2);
        } else {
            this.mContext.registerReceiver(this.mReceiver, this.mIntentFilter, null, handler);
        }
    }

    @Override
    protected void onInactive() {
        this.mContext.unregisterReceiver(this.mReceiver);
    }
}
