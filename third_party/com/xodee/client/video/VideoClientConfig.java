package com.xodee.client.video;

import android.opengl.EGLContext;

public class VideoClientConfig {
    private long analyticsRef;
    private String audioHostUrl;
    private String controlUrl;
    private int flags;
    private String meetingId;
    private boolean sending;
    private EGLContext sharedEglContext;
    private String signalingUrl;
    private String stunServerUrl;
    private String token;

    VideoClientConfig(String str, String str2, String str3, String str4, String str5, boolean z, long j, int i, EGLContext eGLContext, String str6) {
        this.controlUrl = str;
        this.stunServerUrl = str2;
        this.audioHostUrl = str3;
        this.meetingId = str4;
        this.token = str5;
        this.sending = z;
        this.analyticsRef = j;
        this.flags = i;
        this.sharedEglContext = eGLContext;
        this.signalingUrl = str6;
    }

    public String getControlUrl() {
        return this.controlUrl;
    }

    public String getStunServerUrl() {
        return this.stunServerUrl;
    }

    public String getAudioHostUrl() {
        return this.audioHostUrl;
    }

    public String getMeetingId() {
        return this.meetingId;
    }

    public String getToken() {
        return this.token;
    }

    public boolean isSending() {
        return this.sending;
    }

    public long getAnalyticsRef() {
        return this.analyticsRef;
    }

    public int getFlags() {
        return this.flags;
    }

    public EGLContext getSharedEglContext() {
        return this.sharedEglContext;
    }

    public String getSignalingUrl() {
        return this.signalingUrl;
    }
}
