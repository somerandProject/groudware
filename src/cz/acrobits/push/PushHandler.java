package cz.acrobits.push;

public interface PushHandler {
    boolean isAvailable();

    boolean isRegistered();

    void register();
}
