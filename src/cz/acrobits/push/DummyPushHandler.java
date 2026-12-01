package cz.acrobits.push;

public class DummyPushHandler implements PushHandler {
    @Override
    public boolean isAvailable() {
        return false;
    }

    @Override
    public boolean isRegistered() {
        return false;
    }

    @Override
    public void register() {
    }
}
