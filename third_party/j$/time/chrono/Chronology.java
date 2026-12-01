package j$.time.chrono;

import j$.time.LocalDateTime;
import j$.time.ZonedDateTime;
import j$.time.chrono.ChronoZonedDateTime;
import j$.time.temporal.ChronoField;
import j$.time.temporal.TemporalAccessor;
import j$.time.temporal.TemporalField;
import j$.time.temporal.TemporalQueries;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda1;
import j$.time.temporal.UnsupportedTemporalTypeException;
import java.util.Objects;

public interface Chronology extends Comparable {

    public abstract class CC {
        public static int $default$get(ChronoZonedDateTime chronoZonedDateTime, TemporalField temporalField) {
            if (!(temporalField instanceof ChronoField)) {
                return TemporalQueries.$default$get(chronoZonedDateTime, temporalField);
            }
            int i = ChronoZonedDateTime.AnonymousClass1.$SwitchMap$java$time$temporal$ChronoField[((ChronoField) temporalField).ordinal()];
            if (i == 1) {
                throw new UnsupportedTemporalTypeException("Invalid field 'InstantSeconds' for get() method, use getLong() instead");
            }
            ZonedDateTime zonedDateTime = (ZonedDateTime) chronoZonedDateTime;
            return i != 2 ? ((LocalDateTime) zonedDateTime.m1412toLocalDateTime()).get(temporalField) : zonedDateTime.getOffset().getTotalSeconds();
        }

        public static Chronology from(TemporalAccessor temporalAccessor) {
            Objects.requireNonNull(temporalAccessor, "temporal");
            int i = TemporalQueries.$r8$clinit;
            Chronology chronology = (Chronology) temporalAccessor.query(TemporalQueries$$ExternalSyntheticLambda1.INSTANCE);
            return chronology != null ? chronology : IsoChronology.INSTANCE;
        }
    }
}
