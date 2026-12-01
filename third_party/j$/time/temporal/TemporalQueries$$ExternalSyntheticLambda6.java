package j$.time.temporal;

import j$.time.LocalTime;

public final class TemporalQueries$$ExternalSyntheticLambda6 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda6 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda6();

    private TemporalQueries$$ExternalSyntheticLambda6() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        ChronoField chronoField = ChronoField.NANO_OF_DAY;
        if (temporalAccessor.isSupported(chronoField)) {
            return LocalTime.ofNanoOfDay(temporalAccessor.getLong(chronoField));
        }
        return null;
    }
}
