package com.xodee.client.audio.audioclient;

public class AttendeeUpdate {
    private int data;
    private String externalUserId;
    private String profileId;

    public AttendeeUpdate(String str, String str2, int i) {
        this.profileId = str;
        this.externalUserId = str2;
        this.data = i;
    }

    public String getProfileId() {
        return this.profileId;
    }

    public String getExternalUserId() {
        return this.externalUserId;
    }

    public int getData() {
        return this.data;
    }
}
