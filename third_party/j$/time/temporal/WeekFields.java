package j$.time.temporal;

import j$.time.DayOfWeek;
import j$.time.LocalDate;
import j$.time.chrono.Chronology;
import j$.util.concurrent.ConcurrentHashMap;
import j$.util.stream.StreamShape$EnumUnboxingLocalUtility;
import java.io.Serializable;
import java.util.Objects;
import java.util.concurrent.ConcurrentMap;

public final class WeekFields implements Serializable {
    private static final ConcurrentMap CACHE = new ConcurrentHashMap(4, 0.75f, 2);
    public static final TemporalUnit WEEK_BASED_YEARS;
    private final DayOfWeek firstDayOfWeek;
    private final int minimalDays;
    private final transient TemporalField weekBasedYear;
    private final transient TemporalField weekOfWeekBasedYear;
    private final transient TemporalField dayOfWeek = ComputedDayOfField.ofDayOfWeekField(this);
    private final transient TemporalField weekOfMonth = ComputedDayOfField.ofWeekOfMonthField(this);

    class ComputedDayOfField implements TemporalField {
        private final TemporalUnit baseUnit;
        private final String name;
        private final ValueRange range;
        private final TemporalUnit rangeUnit;
        private final WeekFields weekDef;
        private static final ValueRange DAY_OF_WEEK_RANGE = ValueRange.of(1, 7);
        private static final ValueRange WEEK_OF_MONTH_RANGE = ValueRange.of(0, 1, 4, 6);
        private static final ValueRange WEEK_OF_YEAR_RANGE = ValueRange.of(0, 1, 52, 54);
        private static final ValueRange WEEK_OF_WEEK_BASED_YEAR_RANGE = ValueRange.of(1, 52, 53);

        private ComputedDayOfField(String str, WeekFields weekFields, TemporalUnit temporalUnit, TemporalUnit temporalUnit2, ValueRange valueRange) {
            this.name = str;
            this.weekDef = weekFields;
            this.baseUnit = temporalUnit;
            this.rangeUnit = temporalUnit2;
            this.range = valueRange;
        }

        private int computeWeek(int i, int i2) {
            return ((i2 - 1) + (i + 7)) / 7;
        }

        private int localizedDayOfWeek(TemporalAccessor temporalAccessor) {
            return TemporalQueries.m(temporalAccessor.get(ChronoField.DAY_OF_WEEK) - this.weekDef.getFirstDayOfWeek().getValue(), 7) + 1;
        }

        private int localizedWeekOfWeekBasedYear(TemporalAccessor temporalAccessor) {
            int localizedDayOfWeek = localizedDayOfWeek(temporalAccessor);
            ChronoField chronoField = ChronoField.DAY_OF_YEAR;
            int i = temporalAccessor.get(chronoField);
            int startOfWeekOffset = startOfWeekOffset(i, localizedDayOfWeek);
            int computeWeek = computeWeek(startOfWeekOffset, i);
            if (computeWeek == 0) {
                Chronology.CC.from(temporalAccessor);
                return localizedWeekOfWeekBasedYear(LocalDate.from(temporalAccessor).minus(i, ChronoUnit.DAYS));
            }
            if (computeWeek <= 50) {
                return computeWeek;
            }
            int computeWeek2 = computeWeek(startOfWeekOffset, this.weekDef.getMinimalDaysInFirstWeek() + ((int) temporalAccessor.range(chronoField).getMaximum()));
            return computeWeek >= computeWeek2 ? (computeWeek - computeWeek2) + 1 : computeWeek;
        }

        static ComputedDayOfField ofDayOfWeekField(WeekFields weekFields) {
            return new ComputedDayOfField("DayOfWeek", weekFields, ChronoUnit.DAYS, ChronoUnit.WEEKS, DAY_OF_WEEK_RANGE);
        }

        static ComputedDayOfField ofWeekBasedYearField(WeekFields weekFields) {
            return new ComputedDayOfField("WeekBasedYear", weekFields, IsoFields.WEEK_BASED_YEARS, ChronoUnit.FOREVER, ChronoField.YEAR.range());
        }

        static ComputedDayOfField ofWeekOfMonthField(WeekFields weekFields) {
            return new ComputedDayOfField("WeekOfMonth", weekFields, ChronoUnit.WEEKS, ChronoUnit.MONTHS, WEEK_OF_MONTH_RANGE);
        }

        static ComputedDayOfField ofWeekOfWeekBasedYearField(WeekFields weekFields) {
            return new ComputedDayOfField("WeekOfWeekBasedYear", weekFields, ChronoUnit.WEEKS, IsoFields.WEEK_BASED_YEARS, WEEK_OF_WEEK_BASED_YEAR_RANGE);
        }

        static ComputedDayOfField ofWeekOfYearField(WeekFields weekFields) {
            return new ComputedDayOfField("WeekOfYear", weekFields, ChronoUnit.WEEKS, ChronoUnit.YEARS, WEEK_OF_YEAR_RANGE);
        }

        private ValueRange rangeByWeek(TemporalAccessor temporalAccessor, TemporalField temporalField) {
            int startOfWeekOffset = startOfWeekOffset(temporalAccessor.get(temporalField), localizedDayOfWeek(temporalAccessor));
            ValueRange range = temporalAccessor.range(temporalField);
            return ValueRange.of(computeWeek(startOfWeekOffset, (int) range.getMinimum()), computeWeek(startOfWeekOffset, (int) range.getMaximum()));
        }

        private ValueRange rangeWeekOfWeekBasedYear(TemporalAccessor temporalAccessor) {
            ChronoField chronoField = ChronoField.DAY_OF_YEAR;
            if (!temporalAccessor.isSupported(chronoField)) {
                return WEEK_OF_YEAR_RANGE;
            }
            int localizedDayOfWeek = localizedDayOfWeek(temporalAccessor);
            int i = temporalAccessor.get(chronoField);
            int startOfWeekOffset = startOfWeekOffset(i, localizedDayOfWeek);
            int computeWeek = computeWeek(startOfWeekOffset, i);
            if (computeWeek == 0) {
                Chronology.CC.from(temporalAccessor);
                return rangeWeekOfWeekBasedYear(LocalDate.from(temporalAccessor).minus(i + 7, ChronoUnit.DAYS));
            }
            if (computeWeek < computeWeek(startOfWeekOffset, this.weekDef.getMinimalDaysInFirstWeek() + ((int) temporalAccessor.range(chronoField).getMaximum()))) {
                return ValueRange.of(1L, r1 - 1);
            }
            Chronology.CC.from(temporalAccessor);
            return rangeWeekOfWeekBasedYear(LocalDate.from(temporalAccessor).plus((r0 - i) + 1 + 7, (TemporalUnit) ChronoUnit.DAYS));
        }

        private int startOfWeekOffset(int i, int i2) {
            int m = TemporalQueries.m(i - i2, 7);
            return m + 1 > this.weekDef.getMinimalDaysInFirstWeek() ? 7 - m : -m;
        }

        @Override
        public Temporal adjustInto(Temporal temporal, long j) {
            if (this.range.checkValidIntValue(j, this) == temporal.get(this)) {
                return temporal;
            }
            if (this.rangeUnit != ChronoUnit.FOREVER) {
                return temporal.plus(r0 - r1, this.baseUnit);
            }
            int i = temporal.get(this.weekDef.dayOfWeek);
            int i2 = temporal.get(this.weekDef.weekOfWeekBasedYear);
            Chronology.CC.from(temporal);
            LocalDate of = LocalDate.of((int) j, 1, 1);
            int startOfWeekOffset = startOfWeekOffset(1, localizedDayOfWeek(of));
            return of.plus(((Math.min(i2, computeWeek(startOfWeekOffset, this.weekDef.getMinimalDaysInFirstWeek() + (of.isLeapYear() ? 366 : 365)) - 1) - 1) * 7) + (i - 1) + (-startOfWeekOffset), (TemporalUnit) ChronoUnit.DAYS);
        }

        @Override
        public long getFrom(TemporalAccessor temporalAccessor) {
            int localizedWeekOfWeekBasedYear;
            int computeWeek;
            TemporalUnit temporalUnit = this.rangeUnit;
            if (temporalUnit != ChronoUnit.WEEKS) {
                if (temporalUnit == ChronoUnit.MONTHS) {
                    int localizedDayOfWeek = localizedDayOfWeek(temporalAccessor);
                    int i = temporalAccessor.get(ChronoField.DAY_OF_MONTH);
                    computeWeek = computeWeek(startOfWeekOffset(i, localizedDayOfWeek), i);
                } else if (temporalUnit == ChronoUnit.YEARS) {
                    int localizedDayOfWeek2 = localizedDayOfWeek(temporalAccessor);
                    int i2 = temporalAccessor.get(ChronoField.DAY_OF_YEAR);
                    computeWeek = computeWeek(startOfWeekOffset(i2, localizedDayOfWeek2), i2);
                } else {
                    if (temporalUnit != WeekFields.WEEK_BASED_YEARS) {
                        if (temporalUnit != ChronoUnit.FOREVER) {
                            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("unreachable, rangeUnit: ");
                            m.append(this.rangeUnit);
                            m.append(", this: ");
                            m.append(this);
                            throw new IllegalStateException(m.toString());
                        }
                        int localizedDayOfWeek3 = localizedDayOfWeek(temporalAccessor);
                        int i3 = temporalAccessor.get(ChronoField.YEAR);
                        ChronoField chronoField = ChronoField.DAY_OF_YEAR;
                        int i4 = temporalAccessor.get(chronoField);
                        int startOfWeekOffset = startOfWeekOffset(i4, localizedDayOfWeek3);
                        int computeWeek2 = computeWeek(startOfWeekOffset, i4);
                        if (computeWeek2 == 0) {
                            i3--;
                        } else {
                            if (computeWeek2 >= computeWeek(startOfWeekOffset, this.weekDef.getMinimalDaysInFirstWeek() + ((int) temporalAccessor.range(chronoField).getMaximum()))) {
                                i3++;
                            }
                        }
                        return i3;
                    }
                    localizedWeekOfWeekBasedYear = localizedWeekOfWeekBasedYear(temporalAccessor);
                }
                return computeWeek;
            }
            localizedWeekOfWeekBasedYear = localizedDayOfWeek(temporalAccessor);
            return localizedWeekOfWeekBasedYear;
        }

        @Override
        public boolean isDateBased() {
            return true;
        }

        @Override
        public boolean isSupportedBy(TemporalAccessor temporalAccessor) {
            ChronoField chronoField;
            if (!temporalAccessor.isSupported(ChronoField.DAY_OF_WEEK)) {
                return false;
            }
            TemporalUnit temporalUnit = this.rangeUnit;
            if (temporalUnit == ChronoUnit.WEEKS) {
                return true;
            }
            if (temporalUnit == ChronoUnit.MONTHS) {
                chronoField = ChronoField.DAY_OF_MONTH;
            } else if (temporalUnit == ChronoUnit.YEARS || temporalUnit == WeekFields.WEEK_BASED_YEARS) {
                chronoField = ChronoField.DAY_OF_YEAR;
            } else {
                if (temporalUnit != ChronoUnit.FOREVER) {
                    return false;
                }
                chronoField = ChronoField.YEAR;
            }
            return temporalAccessor.isSupported(chronoField);
        }

        @Override
        public boolean isTimeBased() {
            return false;
        }

        @Override
        public ValueRange range() {
            return this.range;
        }

        @Override
        public ValueRange rangeRefinedBy(TemporalAccessor temporalAccessor) {
            TemporalUnit temporalUnit = this.rangeUnit;
            if (temporalUnit == ChronoUnit.WEEKS) {
                return this.range;
            }
            if (temporalUnit == ChronoUnit.MONTHS) {
                return rangeByWeek(temporalAccessor, ChronoField.DAY_OF_MONTH);
            }
            if (temporalUnit == ChronoUnit.YEARS) {
                return rangeByWeek(temporalAccessor, ChronoField.DAY_OF_YEAR);
            }
            if (temporalUnit == WeekFields.WEEK_BASED_YEARS) {
                return rangeWeekOfWeekBasedYear(temporalAccessor);
            }
            if (temporalUnit == ChronoUnit.FOREVER) {
                return ChronoField.YEAR.range();
            }
            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("unreachable, rangeUnit: ");
            m.append(this.rangeUnit);
            m.append(", this: ");
            m.append(this);
            throw new IllegalStateException(m.toString());
        }

        public String toString() {
            return this.name + "[" + this.weekDef.toString() + "]";
        }
    }

    static {
        new WeekFields(DayOfWeek.MONDAY, 4);
        of(DayOfWeek.SUNDAY, 1);
        WEEK_BASED_YEARS = IsoFields.WEEK_BASED_YEARS;
    }

    private WeekFields(DayOfWeek dayOfWeek, int i) {
        ComputedDayOfField.ofWeekOfYearField(this);
        this.weekOfWeekBasedYear = ComputedDayOfField.ofWeekOfWeekBasedYearField(this);
        this.weekBasedYear = ComputedDayOfField.ofWeekBasedYearField(this);
        Objects.requireNonNull(dayOfWeek, "firstDayOfWeek");
        if (i < 1 || i > 7) {
            throw new IllegalArgumentException("Minimal number of days is invalid");
        }
        this.firstDayOfWeek = dayOfWeek;
        this.minimalDays = i;
    }

    public static WeekFields of(DayOfWeek dayOfWeek, int i) {
        String str = dayOfWeek.toString() + i;
        ConcurrentMap concurrentMap = CACHE;
        WeekFields weekFields = (WeekFields) concurrentMap.get(str);
        if (weekFields != null) {
            return weekFields;
        }
        concurrentMap.putIfAbsent(str, new WeekFields(dayOfWeek, i));
        return (WeekFields) concurrentMap.get(str);
    }

    public TemporalField dayOfWeek() {
        return this.dayOfWeek;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        return (obj instanceof WeekFields) && hashCode() == obj.hashCode();
    }

    public DayOfWeek getFirstDayOfWeek() {
        return this.firstDayOfWeek;
    }

    public int getMinimalDaysInFirstWeek() {
        return this.minimalDays;
    }

    public int hashCode() {
        return (this.firstDayOfWeek.ordinal() * 7) + this.minimalDays;
    }

    public String toString() {
        StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("WeekFields[");
        m.append(this.firstDayOfWeek);
        m.append(',');
        m.append(this.minimalDays);
        m.append(']');
        return m.toString();
    }

    public TemporalField weekBasedYear() {
        return this.weekBasedYear;
    }

    public TemporalField weekOfMonth() {
        return this.weekOfMonth;
    }

    public TemporalField weekOfWeekBasedYear() {
        return this.weekOfWeekBasedYear;
    }
}
