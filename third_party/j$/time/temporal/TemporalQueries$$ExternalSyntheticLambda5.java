package j$.time.temporal;

import j$.time.LocalDate;

public final class TemporalQueries$$ExternalSyntheticLambda5 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda5 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda5();

    private TemporalQueries$$ExternalSyntheticLambda5() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        ChronoField chronoField = ChronoField.EPOCH_DAY;
        if (temporalAccessor.isSupported(chronoField)) {
            return LocalDate.ofEpochDay(temporalAccessor.getLong(chronoField));
        }
        return null;
    }
}
