package cz.acrobits.libsoftphone.telecom;

public final class Connection$$ExternalSyntheticLambda4 implements Runnable {
    public final Connection f$0;

    public Connection$$ExternalSyntheticLambda4(Connection connection) {
        this.f$0 = connection;
    }

    @Override
    public final void run() {
        this.f$0.native_onAnswer();
    }
}
