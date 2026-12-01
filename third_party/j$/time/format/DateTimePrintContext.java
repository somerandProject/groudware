package j$.time.format;

import j$.time.DateTimeException;
import j$.time.Instant;
import j$.time.LocalDate;
import j$.time.ZoneId;
import j$.time.ZoneOffset;
import j$.time.ZonedDateTime;
import j$.time.chrono.ChronoLocalDate;
import j$.time.chrono.Chronology;
import j$.time.chrono.IsoChronology;
import j$.time.temporal.ChronoField;
import j$.time.temporal.TemporalAccessor;
import j$.time.temporal.TemporalField;
import j$.time.temporal.TemporalQueries;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda0;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda1;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda2;
import j$.time.temporal.TemporalQuery;
import j$.time.temporal.ValueRange;
import j$.time.zone.ZoneRules;
import j$.time.zone.ZoneRulesException;
import j$.util.Objects;
import j$.util.stream.StreamShape$EnumUnboxingLocalUtility;
import java.util.Locale;

final class DateTimePrintContext {
    private DateTimeFormatter formatter;
    private int optional;
    private TemporalAccessor temporal;

    /* JADX WARN: Removed duplicated region for block: B:29:0x006a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    DateTimePrintContext(final TemporalAccessor temporalAccessor, DateTimeFormatter dateTimeFormatter) {
        ZoneId zoneId;
        ZoneRules rules;
        Chronology chronology = dateTimeFormatter.getChronology();
        ZoneId zone = dateTimeFormatter.getZone();
        if (chronology != null || zone != null) {
            Chronology chronology2 = (Chronology) temporalAccessor.query(TemporalQueries$$ExternalSyntheticLambda1.INSTANCE);
            final ZoneId zoneId2 = (ZoneId) temporalAccessor.query(TemporalQueries$$ExternalSyntheticLambda0.INSTANCE);
            final LocalDate localDate = null;
            chronology = Objects.equals(chronology, chronology2) ? null : chronology;
            zone = Objects.equals(zone, zoneId2) ? null : zone;
            if (chronology != null || zone != null) {
                final Chronology chronology3 = chronology != null ? chronology : chronology2;
                if (zone != null) {
                    if (temporalAccessor.isSupported(ChronoField.INSTANT_SECONDS)) {
                        if (chronology3 == null) {
                            IsoChronology isoChronology = IsoChronology.INSTANCE;
                        }
                        temporalAccessor = ZonedDateTime.ofInstant(Instant.from(temporalAccessor), zone);
                    } else {
                        try {
                            rules = zone.getRules();
                        } catch (ZoneRulesException unused) {
                        }
                        if (rules.isFixedOffset()) {
                            zoneId = rules.getOffset(Instant.EPOCH);
                            if (zoneId instanceof ZoneOffset) {
                                ChronoField chronoField = ChronoField.OFFSET_SECONDS;
                                if (temporalAccessor.isSupported(chronoField) && temporalAccessor.get(chronoField) != zone.getRules().getOffset(Instant.EPOCH).getTotalSeconds()) {
                                    throw new DateTimeException("Unable to apply override zone '" + zone + "' because the temporal object being formatted has a different offset but does not represent an instant: " + temporalAccessor);
                                }
                            }
                        }
                        zoneId = zone;
                        if (zoneId instanceof ZoneOffset) {
                        }
                    }
                }
                zoneId2 = zone != null ? zone : zoneId2;
                if (chronology != null) {
                    if (temporalAccessor.isSupported(ChronoField.EPOCH_DAY)) {
                        java.util.Objects.requireNonNull((IsoChronology) chronology3);
                        localDate = LocalDate.from(temporalAccessor);
                    } else if (chronology != IsoChronology.INSTANCE || chronology2 != null) {
                        for (ChronoField chronoField2 : ChronoField.values()) {
                            if (chronoField2.isDateBased() && temporalAccessor.isSupported(chronoField2)) {
                                throw new DateTimeException("Unable to apply override chronology '" + chronology + "' because the temporal object being formatted contains date fields but does not represent a whole date: " + temporalAccessor);
                            }
                        }
                    }
                }
                temporalAccessor = new TemporalAccessor() {
                    @Override
                    public int get(TemporalField temporalField) {
                        return TemporalQueries.$default$get(this, temporalField);
                    }

                    @Override
                    public long getLong(TemporalField temporalField) {
                        return (ChronoLocalDate.this == null || !temporalField.isDateBased()) ? temporalAccessor.getLong(temporalField) : ((LocalDate) ChronoLocalDate.this).getLong(temporalField);
                    }

                    @Override
                    public boolean isSupported(TemporalField temporalField) {
                        return (ChronoLocalDate.this == null || !temporalField.isDateBased()) ? temporalAccessor.isSupported(temporalField) : ((LocalDate) ChronoLocalDate.this).isSupported(temporalField);
                    }

                    @Override
                    public Object query(TemporalQuery temporalQuery) {
                        int i = TemporalQueries.$r8$clinit;
                        return temporalQuery == TemporalQueries$$ExternalSyntheticLambda1.INSTANCE ? chronology3 : temporalQuery == TemporalQueries$$ExternalSyntheticLambda0.INSTANCE ? zoneId2 : temporalQuery == TemporalQueries$$ExternalSyntheticLambda2.INSTANCE ? temporalAccessor.query(temporalQuery) : temporalQuery.queryFrom(this);
                    }

                    @Override
                    public ValueRange range(TemporalField temporalField) {
                        return (ChronoLocalDate.this == null || !temporalField.isDateBased()) ? temporalAccessor.range(temporalField) : ((LocalDate) ChronoLocalDate.this).range(temporalField);
                    }
                };
            }
        }
        this.temporal = temporalAccessor;
        this.formatter = dateTimeFormatter;
    }

    void endOptional() {
        this.optional--;
    }

    DecimalStyle getDecimalStyle() {
        return this.formatter.getDecimalStyle();
    }

    Locale getLocale() {
        return this.formatter.getLocale();
    }

    TemporalAccessor getTemporal() {
        return this.temporal;
    }

    Long getValue(TemporalField temporalField) {
        try {
            return Long.valueOf(this.temporal.getLong(temporalField));
        } catch (DateTimeException e) {
            if (this.optional > 0) {
                return null;
            }
            throw e;
        }
    }

    Object getValue(TemporalQuery temporalQuery) {
        Object query = this.temporal.query(temporalQuery);
        if (query != null || this.optional != 0) {
            return query;
        }
        StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("Unable to extract value: ");
        m.append(this.temporal.getClass());
        throw new DateTimeException(m.toString());
    }

    void startOptional() {
        this.optional++;
    }

    public String toString() {
        return this.temporal.toString();
    }
}
