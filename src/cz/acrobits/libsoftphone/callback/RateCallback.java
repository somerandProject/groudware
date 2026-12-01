package cz.acrobits.libsoftphone.callback;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.data.Rate;

public interface RateCallback {
    @JNI
    void onRateReceived(Rate.Record record);
}
