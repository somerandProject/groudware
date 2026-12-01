package j$.time.temporal;

import j$.time.chrono.Chronology;

public final class TemporalQueries$$ExternalSyntheticLambda1 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda1 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda1();

    private TemporalQueries$$ExternalSyntheticLambda1() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        return (Chronology) temporalAccessor.query(INSTANCE);
    }
}
