package cz.acrobits.softphone.telecom;

import cz.acrobits.app.Application;

public class ConnectionService extends cz.acrobits.libsoftphone.telecom.ConnectionService {
    @Override
    public void onCreate() {
        super.onCreate();
        Application.start();
    }
}
