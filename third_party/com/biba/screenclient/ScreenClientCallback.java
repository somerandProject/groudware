package com.biba.screenclient;

import com.biba.screenclient.ScreenClient;

public abstract class ScreenClientCallback {
    private long nativePeerHandle;

    public abstract void onCallBack(ScreenClient.ScreenClientState screenClientState, ScreenClientImage screenClientImage);
}
