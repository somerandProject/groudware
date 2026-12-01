package com.xodee.client.video;

public class RemoteVideoSourceInternal {
    private String attendeeId;

    public RemoteVideoSourceInternal(String str) {
        this.attendeeId = str;
    }

    public String getAttendeeId() {
        return this.attendeeId;
    }
}
