package j$.time.temporal;

import j$.time.ZoneOffset;

public final class TemporalQueries$$ExternalSyntheticLambda3 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda3 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda3();

    private TemporalQueries$$ExternalSyntheticLambda3() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        ChronoField chronoField = ChronoField.OFFSET_SECONDS;
        if (temporalAccessor.isSupported(chronoField)) {
            return ZoneOffset.ofTotalSeconds(temporalAccessor.get(chronoField));
        }
        return null;
    }
}
