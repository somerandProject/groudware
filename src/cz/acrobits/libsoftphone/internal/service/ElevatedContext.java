package cz.acrobits.libsoftphone.internal.service;

import cz.acrobits.libsoftphone.internal.process.Privilege;
import cz.acrobits.libsoftphone.internal.process.PrivilegedContext;
import java.util.EnumSet;

public class ElevatedContext extends PrivilegedContext {
    private final ElevationStateChanged mStateChanged;

    public ElevatedContext(ElevationStateChanged elevationStateChanged) {
        super(EnumSet.of(Privilege.PhoneCall));
        this.mStateChanged = elevationStateChanged;
    }

    @Override
    protected void onStart() {
        this.mStateChanged.onSuccess();
    }

    @Override
    protected void onStartFailed(EnumSet<Privilege> enumSet, Throwable th) {
        this.mStateChanged.onFailure(enumSet, th);
    }
}
