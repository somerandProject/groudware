package org.amazon.chime.webrtc;

public interface StatsObserver {
    void onComplete(StatsReport[] statsReportArr);
}
