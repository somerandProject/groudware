package com.amazonaws.services.chime.sdk.meetings.internal.metric;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.metric.MetricsObserver;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.metric.ObservableMetric;
import com.amazonaws.services.chime.sdk.meetings.internal.utils.ObserverUtils;
import java.util.Calendar;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0006\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\b\u0010\u000e\u001a\u00020\u000fH\u0002J\u001c\u0010\u0010\u001a\u00020\u000f2\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\b0\u0012H\u0016J\u001c\u0010\u0013\u001a\u00020\u000f2\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\b0\u0012H\u0016J\u001c\u0010\u0014\u001a\u00020\u000f2\u0012\u0010\u0011\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\b0\u0012H\u0016J\u0010\u0010\u0015\u001a\u00020\u000f2\u0006\u0010\u0016\u001a\u00020\rH\u0016J\u0010\u0010\u0017\u001a\u00020\u000f2\u0006\u0010\u0016\u001a\u00020\rH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0010\u0012\u0004\u0012\u00020\u0007\u0012\u0006\u0012\u0004\u0018\u00010\b0\u0006X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0018"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;", "()V", "METRICS_EMISSION_INTERVAL_MS", "", "cachedObservableMetrics", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;", "", "lastEmittedMetricsTime", "", "metricsObservers", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;", "maybeEmitMetrics", "", "processAudioClientMetrics", "metrics", "", "processContentShareVideoClientMetrics", "processVideoClientMetrics", "subscribeToMetrics", "observer", "unsubscribeFromMetrics", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultClientMetricsCollector implements ClientMetricsCollector {
    private final int METRICS_EMISSION_INTERVAL_MS;
    private long lastEmittedMetricsTime;
    private Set<MetricsObserver> metricsObservers = new LinkedHashSet();
    private Map<ObservableMetric, Double> cachedObservableMetrics = new LinkedHashMap();

    public DefaultClientMetricsCollector() {
        Calendar calendar = Calendar.getInstance();
        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
        this.lastEmittedMetricsTime = calendar.getTimeInMillis();
        this.METRICS_EMISSION_INTERVAL_MS = 1000;
    }

    @Override
    public void processAudioClientMetrics(Map<Integer, Double> metrics) {
        Intrinsics.checkParameterIsNotNull(metrics, "metrics");
        this.cachedObservableMetrics.put(ObservableMetric.audioReceivePacketLossPercent, metrics.get(7));
        this.cachedObservableMetrics.put(ObservableMetric.audioSendPacketLossPercent, metrics.get(3));
        maybeEmitMetrics();
    }

    @Override
    public void processVideoClientMetrics(Map<Integer, Double> metrics) {
        Intrinsics.checkParameterIsNotNull(metrics, "metrics");
        this.cachedObservableMetrics.put(ObservableMetric.videoAvailableSendBandwidth, metrics.get(0));
        this.cachedObservableMetrics.put(ObservableMetric.videoAvailableReceiveBandwidth, metrics.get(1));
        this.cachedObservableMetrics.put(ObservableMetric.videoSendBitrate, metrics.get(2));
        this.cachedObservableMetrics.put(ObservableMetric.videoSendPacketLossPercent, metrics.get(3));
        this.cachedObservableMetrics.put(ObservableMetric.videoSendFps, metrics.get(4));
        this.cachedObservableMetrics.put(ObservableMetric.videoSendRttMs, metrics.get(5));
        this.cachedObservableMetrics.put(ObservableMetric.videoReceiveBitrate, metrics.get(6));
        this.cachedObservableMetrics.put(ObservableMetric.videoReceivePacketLossPercent, metrics.get(7));
        maybeEmitMetrics();
    }

    @Override
    public void processContentShareVideoClientMetrics(Map<Integer, Double> metrics) {
        Intrinsics.checkParameterIsNotNull(metrics, "metrics");
        this.cachedObservableMetrics.put(ObservableMetric.contentShareVideoSendBitrate, metrics.get(2));
        this.cachedObservableMetrics.put(ObservableMetric.contentShareVideoSendPacketLossPercent, metrics.get(3));
        this.cachedObservableMetrics.put(ObservableMetric.contentShareVideoSendFps, metrics.get(4));
        this.cachedObservableMetrics.put(ObservableMetric.contentShareVideoSendRttMs, metrics.get(5));
        maybeEmitMetrics();
    }

    /* JADX WARN: Type inference failed for: r2v6, types: [T, java.util.Map] */
    private final void maybeEmitMetrics() {
        Calendar calendar = Calendar.getInstance();
        Intrinsics.checkExpressionValueIsNotNull(calendar, "Calendar.getInstance()");
        long timeInMillis = calendar.getTimeInMillis();
        if (!(!this.cachedObservableMetrics.isEmpty()) || timeInMillis - this.lastEmittedMetricsTime <= this.METRICS_EMISSION_INTERVAL_MS) {
            return;
        }
        this.lastEmittedMetricsTime = timeInMillis;
        final Ref.ObjectRef objectRef = new Ref.ObjectRef();
        Map<ObservableMetric, Double> map = this.cachedObservableMetrics;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        for (Map.Entry<ObservableMetric, Double> entry : map.entrySet()) {
            if (entry.getValue() != null) {
                linkedHashMap.put(entry.getKey(), entry.getValue());
            }
        }
        objectRef.element = linkedHashMap;
        ObserverUtils.INSTANCE.notifyObserverOnMainThread(this.metricsObservers, new Function1<MetricsObserver, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(MetricsObserver metricsObserver) {
                invoke2(metricsObserver);
                return Unit.INSTANCE;
            }

            public final void invoke2(MetricsObserver it) {
                Intrinsics.checkParameterIsNotNull(it, "it");
                it.onMetricsReceived((Map) Ref.ObjectRef.this.element);
            }
        });
    }

    @Override
    public void subscribeToMetrics(MetricsObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.metricsObservers.add(observer);
    }

    @Override
    public void unsubscribeFromMetrics(MetricsObserver observer) {
        Intrinsics.checkParameterIsNotNull(observer, "observer");
        this.metricsObservers.remove(observer);
    }
}
