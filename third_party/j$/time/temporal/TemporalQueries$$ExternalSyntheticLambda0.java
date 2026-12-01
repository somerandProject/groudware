package j$.time.temporal;

import j$.time.ZoneId;

public final class TemporalQueries$$ExternalSyntheticLambda0 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda0 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda0();

    private TemporalQueries$$ExternalSyntheticLambda0() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        return (ZoneId) temporalAccessor.query(INSTANCE);
    }
}
