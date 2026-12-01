package j$.time.temporal;

import j$.time.ZoneId;

public final class TemporalQueries$$ExternalSyntheticLambda4 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda4 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda4();

    private TemporalQueries$$ExternalSyntheticLambda4() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        ZoneId zoneId = (ZoneId) temporalAccessor.query(TemporalQueries$$ExternalSyntheticLambda0.INSTANCE);
        return zoneId != null ? zoneId : (ZoneId) temporalAccessor.query(TemporalQueries$$ExternalSyntheticLambda3.INSTANCE);
    }
}
