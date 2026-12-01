package j$.time.temporal;

public final class TemporalQueries$$ExternalSyntheticLambda2 implements TemporalQuery {
    public static final TemporalQueries$$ExternalSyntheticLambda2 INSTANCE = new TemporalQueries$$ExternalSyntheticLambda2();

    private TemporalQueries$$ExternalSyntheticLambda2() {
    }

    @Override
    public final Object queryFrom(TemporalAccessor temporalAccessor) {
        int i = TemporalQueries.$r8$clinit;
        return (TemporalUnit) temporalAccessor.query(INSTANCE);
    }
}
