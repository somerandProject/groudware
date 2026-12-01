package com.google.firebase.iid;

final class InstanceIdResultImpl implements InstanceIdResult {
    private final String id;
    private final String token;

    InstanceIdResultImpl(String str, String str2) {
        this.id = str;
        this.token = str2;
    }

    @Override
    public String getId() {
        return this.id;
    }

    @Override
    public String getToken() {
        return this.token;
    }
}
