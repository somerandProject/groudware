package com.amazonaws.services.chime.sdk.meetings.internal.metric;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.metric.MetricsObserver;
import java.util.Map;
import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0010\b\n\u0002\u0010\u0006\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u001c\u0010\u0002\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H&J\u001c\u0010\b\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H&J\u001c\u0010\t\u001a\u00020\u00032\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005H&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\fH&J\u0010\u0010\r\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\fH&¨\u0006\u000e"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;", "", "processAudioClientMetrics", "", "metrics", "", "", "", "processContentShareVideoClientMetrics", "processVideoClientMetrics", "subscribeToMetrics", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;", "unsubscribeFromMetrics", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface ClientMetricsCollector {
    void processAudioClientMetrics(Map<Integer, Double> metrics);

    void processContentShareVideoClientMetrics(Map<Integer, Double> metrics);

    void processVideoClientMetrics(Map<Integer, Double> metrics);

    void subscribeToMetrics(MetricsObserver observer);

    void unsubscribeFromMetrics(MetricsObserver observer);
}
