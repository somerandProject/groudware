package com.amazonaws.services.chime.sdk.meetings.audiovideo.metric;

import kotlin.Metadata;
import kotlin.text.StringsKt;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u000f\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0003\u001a\u00020\u0004j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010j\u0002\b\u0011j\u0002\b\u0012¨\u0006\u0013"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;", "", "(Ljava/lang/String;I)V", "isContentShareMetric", "", "audioReceivePacketLossPercent", "audioSendPacketLossPercent", "videoAvailableSendBandwidth", "videoAvailableReceiveBandwidth", "videoSendBitrate", "videoSendPacketLossPercent", "videoSendFps", "videoSendRttMs", "videoReceiveBitrate", "videoReceivePacketLossPercent", "contentShareVideoSendBitrate", "contentShareVideoSendPacketLossPercent", "contentShareVideoSendFps", "contentShareVideoSendRttMs", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum ObservableMetric {
    audioReceivePacketLossPercent,
    audioSendPacketLossPercent,
    videoAvailableSendBandwidth,
    videoAvailableReceiveBandwidth,
    videoSendBitrate,
    videoSendPacketLossPercent,
    videoSendFps,
    videoSendRttMs,
    videoReceiveBitrate,
    videoReceivePacketLossPercent,
    contentShareVideoSendBitrate,
    contentShareVideoSendPacketLossPercent,
    contentShareVideoSendFps,
    contentShareVideoSendRttMs;

    public final boolean isContentShareMetric() {
        return StringsKt.startsWith$default(name(), "contentShare", false, 2, (Object) null);
    }
}
