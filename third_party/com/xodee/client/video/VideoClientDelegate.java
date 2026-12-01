package com.xodee.client.video;

import java.util.List;

public interface VideoClientDelegate {
    void cameraSendIsAvailable(VideoClient videoClient, boolean z);

    void didConnect(VideoClient videoClient, int i);

    void didFail(VideoClient videoClient, int i, int i2);

    void didReceiveFrame(VideoClient videoClient, Object obj, String str, int i, int i2, int i3);

    void didStop(VideoClient videoClient);

    String[] getAvailableDnsServers();

    void isConnecting(VideoClient videoClient);

    void onCameraChanged();

    void onMetrics(int[] iArr, double[] dArr);

    void onRemoteVideoSourceAvailable(RemoteVideoSourceInternal[] remoteVideoSourceInternalArr);

    void onRemoteVideoSourceUnavailable(RemoteVideoSourceInternal[] remoteVideoSourceInternalArr);

    List<String> onTurnURIsReceived(List<String> list);

    void pauseRemoteVideo(VideoClient videoClient, int i, boolean z);

    void requestTurnCreds(VideoClient videoClient);
}
