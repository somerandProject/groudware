package j$.time.format;

import androidx.work.WorkRequest;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import j$.time.Clock;
import j$.time.DateTimeException;
import j$.time.DayOfWeek;
import j$.time.Instant;
import j$.time.LocalDate;
import j$.time.LocalDateTime;
import j$.time.ZoneId;
import j$.time.ZoneOffset;
import j$.time.chrono.ChronoLocalDate;
import j$.time.chrono.Chronology;
import j$.time.chrono.IsoChronology;
import j$.time.format.DateTimeTextProvider;
import j$.time.temporal.ChronoField;
import j$.time.temporal.IsoFields;
import j$.time.temporal.TemporalAccessor;
import j$.time.temporal.TemporalField;
import j$.time.temporal.TemporalQueries;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda0;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda1;
import j$.time.temporal.TemporalQueries$$ExternalSyntheticLambda4;
import j$.time.temporal.TemporalQuery;
import j$.time.temporal.TemporalUnit;
import j$.time.temporal.ValueRange;
import j$.time.temporal.WeekFields;
import j$.util.concurrent.ConcurrentHashMap;
import j$.util.stream.StreamShape$EnumUnboxingLocalUtility;
import java.lang.ref.SoftReference;
import java.math.BigDecimal;
import java.math.RoundingMode;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Collections;
import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import java.util.TimeZone;

public final class DateTimeFormatterBuilder {
    public static final int $r8$clinit = 0;
    private static final Map FIELD_MAP;
    private DateTimeFormatterBuilder active;
    private final boolean optional;
    private char padNextChar;
    private int padNextWidth;
    private final DateTimeFormatterBuilder parent;
    private final List printerParsers;
    private int valueParserIndex;

    abstract class AnonymousClass3 {
        static final int[] $SwitchMap$java$time$format$SignStyle;

        static {
            int[] iArr = new int[SignStyle$EnumUnboxingLocalUtility._values().length];
            $SwitchMap$java$time$format$SignStyle = iArr;
            try {
                iArr[SignStyle$EnumUnboxingLocalUtility.ordinal(5)] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$java$time$format$SignStyle[SignStyle$EnumUnboxingLocalUtility.ordinal(2)] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$java$time$format$SignStyle[SignStyle$EnumUnboxingLocalUtility.ordinal(1)] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$java$time$format$SignStyle[SignStyle$EnumUnboxingLocalUtility.ordinal(4)] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    final class CharLiteralPrinterParser implements DateTimePrinterParser {
        private final char literal;

        CharLiteralPrinterParser(char c) {
            this.literal = c;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            sb.append(this.literal);
            return true;
        }

        public String toString() {
            if (this.literal == '\'') {
                return "''";
            }
            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("'");
            m.append(this.literal);
            m.append("'");
            return m.toString();
        }
    }

    final class CompositePrinterParser implements DateTimePrinterParser {
        private final boolean optional;
        private final DateTimePrinterParser[] printerParsers;

        CompositePrinterParser(List list, boolean z) {
            this.printerParsers = (DateTimePrinterParser[]) list.toArray(new DateTimePrinterParser[list.size()]);
            this.optional = z;
        }

        CompositePrinterParser(DateTimePrinterParser[] dateTimePrinterParserArr, boolean z) {
            this.printerParsers = dateTimePrinterParserArr;
            this.optional = z;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            int length = sb.length();
            if (this.optional) {
                dateTimePrintContext.startOptional();
            }
            try {
                for (DateTimePrinterParser dateTimePrinterParser : this.printerParsers) {
                    if (!dateTimePrinterParser.format(dateTimePrintContext, sb)) {
                        sb.setLength(length);
                        return true;
                    }
                }
                if (this.optional) {
                    dateTimePrintContext.endOptional();
                }
                return true;
            } finally {
                if (this.optional) {
                    dateTimePrintContext.endOptional();
                }
            }
        }

        public String toString() {
            StringBuilder sb = new StringBuilder();
            if (this.printerParsers != null) {
                sb.append(this.optional ? "[" : "(");
                for (DateTimePrinterParser dateTimePrinterParser : this.printerParsers) {
                    sb.append(dateTimePrinterParser);
                }
                sb.append(this.optional ? "]" : ")");
            }
            return sb.toString();
        }

        public CompositePrinterParser withOptional(boolean z) {
            return z == this.optional ? this : new CompositePrinterParser(this.printerParsers, z);
        }
    }

    interface DateTimePrinterParser {
        boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb);
    }

    final class FractionPrinterParser implements DateTimePrinterParser {
        private final boolean decimalPoint;
        private final TemporalField field;
        private final int maxWidth;
        private final int minWidth;

        FractionPrinterParser(TemporalField temporalField, int i, int i2, boolean z) {
            Objects.requireNonNull(temporalField, "field");
            if (!temporalField.range().isFixed()) {
                throw new IllegalArgumentException("Field must have a fixed set of values: " + temporalField);
            }
            if (i < 0 || i > 9) {
                throw new IllegalArgumentException("Minimum width must be from 0 to 9 inclusive but was " + i);
            }
            if (i2 < 1 || i2 > 9) {
                throw new IllegalArgumentException("Maximum width must be from 1 to 9 inclusive but was " + i2);
            }
            if (i2 >= i) {
                this.field = temporalField;
                this.minWidth = i;
                this.maxWidth = i2;
                this.decimalPoint = z;
                return;
            }
            throw new IllegalArgumentException("Maximum width must exceed or equal the minimum width but " + i2 + " < " + i);
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            Long value = dateTimePrintContext.getValue(this.field);
            if (value == null) {
                return false;
            }
            DecimalStyle decimalStyle = dateTimePrintContext.getDecimalStyle();
            long longValue = value.longValue();
            ValueRange range = this.field.range();
            range.checkValidValue(longValue, this.field);
            BigDecimal valueOf = BigDecimal.valueOf(range.getMinimum());
            BigDecimal divide = BigDecimal.valueOf(longValue).subtract(valueOf).divide(BigDecimal.valueOf(range.getMaximum()).subtract(valueOf).add(BigDecimal.ONE), 9, RoundingMode.FLOOR);
            BigDecimal stripTrailingZeros = divide.compareTo(BigDecimal.ZERO) == 0 ? BigDecimal.ZERO : divide.stripTrailingZeros();
            if (stripTrailingZeros.scale() != 0) {
                String convertNumberToI18N = decimalStyle.convertNumberToI18N(stripTrailingZeros.setScale(Math.min(Math.max(stripTrailingZeros.scale(), this.minWidth), this.maxWidth), RoundingMode.FLOOR).toPlainString().substring(2));
                if (this.decimalPoint) {
                    sb.append(decimalStyle.getDecimalSeparator());
                }
                sb.append(convertNumberToI18N);
                return true;
            }
            if (this.minWidth <= 0) {
                return true;
            }
            if (this.decimalPoint) {
                sb.append(decimalStyle.getDecimalSeparator());
            }
            for (int i = 0; i < this.minWidth; i++) {
                sb.append(decimalStyle.getZeroDigit());
            }
            return true;
        }

        public String toString() {
            String str = this.decimalPoint ? ",DecimalPoint" : "";
            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("Fraction(");
            m.append(this.field);
            m.append(",");
            m.append(this.minWidth);
            m.append(",");
            m.append(this.maxWidth);
            m.append(str);
            m.append(")");
            return m.toString();
        }
    }

    final class InstantPrinterParser implements DateTimePrinterParser {
        InstantPrinterParser(int i) {
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            Long value = dateTimePrintContext.getValue(ChronoField.INSTANT_SECONDS);
            TemporalAccessor temporal = dateTimePrintContext.getTemporal();
            ChronoField chronoField = ChronoField.NANO_OF_SECOND;
            Long valueOf = temporal.isSupported(chronoField) ? Long.valueOf(dateTimePrintContext.getTemporal().getLong(chronoField)) : null;
            int i = 0;
            if (value == null) {
                return false;
            }
            long longValue = value.longValue();
            int checkValidIntValue = chronoField.checkValidIntValue(valueOf != null ? valueOf.longValue() : 0L);
            if (longValue >= -62167219200L) {
                long j = (longValue - 315569520000L) + 62167219200L;
                long m$2 = Clock.m$2(j, 315569520000L) + 1;
                LocalDateTime ofEpochSecond = LocalDateTime.ofEpochSecond(Clock.m$1(j, 315569520000L) - 62167219200L, 0, ZoneOffset.UTC);
                if (m$2 > 0) {
                    sb.append('+');
                    sb.append(m$2);
                }
                sb.append(ofEpochSecond);
                if (ofEpochSecond.getSecond() == 0) {
                    sb.append(":00");
                }
            } else {
                long j2 = longValue + 62167219200L;
                long j3 = j2 / 315569520000L;
                long j4 = j2 % 315569520000L;
                LocalDateTime ofEpochSecond2 = LocalDateTime.ofEpochSecond(j4 - 62167219200L, 0, ZoneOffset.UTC);
                int length = sb.length();
                sb.append(ofEpochSecond2);
                if (ofEpochSecond2.getSecond() == 0) {
                    sb.append(":00");
                }
                if (j3 < 0) {
                    if (ofEpochSecond2.getYear() == -10000) {
                        sb.replace(length, length + 2, Long.toString(j3 - 1));
                    } else if (j4 == 0) {
                        sb.insert(length, j3);
                    } else {
                        sb.insert(length + 1, Math.abs(j3));
                    }
                }
            }
            if (checkValidIntValue > 0) {
                sb.append('.');
                int i2 = 100000000;
                while (true) {
                    if (checkValidIntValue <= 0 && i % 3 == 0 && i >= -2) {
                        break;
                    }
                    int i3 = checkValidIntValue / i2;
                    sb.append((char) (i3 + 48));
                    checkValidIntValue -= i3 * i2;
                    i2 /= 10;
                    i++;
                }
            }
            sb.append('Z');
            return true;
        }

        public String toString() {
            return "Instant()";
        }
    }

    class NumberPrinterParser implements DateTimePrinterParser {
        static final long[] EXCEED_POINTS = {0, 10, 100, 1000, WorkRequest.MIN_BACKOFF_MILLIS, 100000, 1000000, 10000000, 100000000, 1000000000, 10000000000L};
        final TemporalField field;
        final int maxWidth;
        final int minWidth;
        private final int signStyle;
        final int subsequentWidth;

        NumberPrinterParser(TemporalField temporalField, int i, int i2, int i3) {
            this.field = temporalField;
            this.minWidth = i;
            this.maxWidth = i2;
            this.signStyle = i3;
            this.subsequentWidth = 0;
        }

        protected NumberPrinterParser(TemporalField temporalField, int i, int i2, int i3, int i4) {
            this.field = temporalField;
            this.minWidth = i;
            this.maxWidth = i2;
            this.signStyle = i3;
            this.subsequentWidth = i4;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            int i;
            Long value = dateTimePrintContext.getValue(this.field);
            if (value == null) {
                return false;
            }
            long value2 = getValue(dateTimePrintContext, value.longValue());
            DecimalStyle decimalStyle = dateTimePrintContext.getDecimalStyle();
            String l = value2 == Long.MIN_VALUE ? "9223372036854775808" : Long.toString(Math.abs(value2));
            if (l.length() > this.maxWidth) {
                StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("Field ");
                m.append(this.field);
                m.append(" cannot be printed as the value ");
                m.append(value2);
                m.append(" exceeds the maximum print width of ");
                m.append(this.maxWidth);
                throw new DateTimeException(m.toString());
            }
            Objects.requireNonNull(decimalStyle);
            if (value2 >= 0) {
                int i2 = AnonymousClass3.$SwitchMap$java$time$format$SignStyle[SignStyle$EnumUnboxingLocalUtility.ordinal(this.signStyle)];
                if (i2 == 1 ? !((i = this.minWidth) >= 19 || value2 < EXCEED_POINTS[i]) : i2 == 2) {
                    sb.append('+');
                }
            } else {
                int i3 = AnonymousClass3.$SwitchMap$java$time$format$SignStyle[SignStyle$EnumUnboxingLocalUtility.ordinal(this.signStyle)];
                if (i3 == 1 || i3 == 2 || i3 == 3) {
                    sb.append('-');
                } else if (i3 == 4) {
                    StringBuilder m2 = StreamShape$EnumUnboxingLocalUtility.m("Field ");
                    m2.append(this.field);
                    m2.append(" cannot be printed as the value ");
                    m2.append(value2);
                    m2.append(" cannot be negative according to the SignStyle");
                    throw new DateTimeException(m2.toString());
                }
            }
            for (int i4 = 0; i4 < this.minWidth - l.length(); i4++) {
                sb.append('0');
            }
            sb.append(l);
            return true;
        }

        long getValue(DateTimePrintContext dateTimePrintContext, long j) {
            return j;
        }

        public String toString() {
            StringBuilder m;
            int i = this.minWidth;
            if (i == 1 && this.maxWidth == 19 && this.signStyle == 1) {
                m = StreamShape$EnumUnboxingLocalUtility.m("Value(");
                m.append(this.field);
            } else if (i == this.maxWidth && this.signStyle == 4) {
                m = StreamShape$EnumUnboxingLocalUtility.m("Value(");
                m.append(this.field);
                m.append(",");
                m.append(this.minWidth);
            } else {
                m = StreamShape$EnumUnboxingLocalUtility.m("Value(");
                m.append(this.field);
                m.append(",");
                m.append(this.minWidth);
                m.append(",");
                m.append(this.maxWidth);
                m.append(",");
                m.append(SignStyle$EnumUnboxingLocalUtility.stringValueOf(this.signStyle));
            }
            m.append(")");
            return m.toString();
        }

        NumberPrinterParser withFixedWidth() {
            return this.subsequentWidth == -1 ? this : new NumberPrinterParser(this.field, this.minWidth, this.maxWidth, this.signStyle, -1);
        }

        NumberPrinterParser withSubsequentWidth(int i) {
            return new NumberPrinterParser(this.field, this.minWidth, this.maxWidth, this.signStyle, this.subsequentWidth + i);
        }
    }

    final class OffsetIdPrinterParser implements DateTimePrinterParser {
        private final String noOffsetText;
        private final int type;
        static final String[] PATTERNS = {"+HH", "+HHmm", "+HH:mm", "+HHMM", "+HH:MM", "+HHMMss", "+HH:MM:ss", "+HHMMSS", "+HH:MM:SS"};
        static final OffsetIdPrinterParser INSTANCE_ID_Z = new OffsetIdPrinterParser("+HH:MM:ss", "Z");

        static {
            new OffsetIdPrinterParser("+HH:MM:ss", Account.FALSE);
        }

        OffsetIdPrinterParser(String str, String str2) {
            Objects.requireNonNull(str, "pattern");
            Objects.requireNonNull(str2, "noOffsetText");
            int i = 0;
            while (true) {
                String[] strArr = PATTERNS;
                if (i >= strArr.length) {
                    throw new IllegalArgumentException("Invalid zone offset pattern: " + str);
                }
                if (strArr[i].equals(str)) {
                    this.type = i;
                    this.noOffsetText = str2;
                    return;
                }
                i++;
            }
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            Long value = dateTimePrintContext.getValue(ChronoField.OFFSET_SECONDS);
            if (value == null) {
                return false;
            }
            long longValue = value.longValue();
            int i = (int) longValue;
            if (longValue != i) {
                throw new ArithmeticException();
            }
            if (i != 0) {
                int abs = Math.abs((i / 3600) % 100);
                int abs2 = Math.abs((i / 60) % 60);
                int abs3 = Math.abs(i % 60);
                int length = sb.length();
                sb.append(i < 0 ? "-" : "+");
                sb.append((char) ((abs / 10) + 48));
                sb.append((char) ((abs % 10) + 48));
                int i2 = this.type;
                if (i2 >= 3 || (i2 >= 1 && abs2 > 0)) {
                    int i3 = i2 % 2;
                    String str = EventStream.Prefix.NAMED;
                    sb.append(i3 == 0 ? EventStream.Prefix.NAMED : "");
                    sb.append((char) ((abs2 / 10) + 48));
                    sb.append((char) ((abs2 % 10) + 48));
                    abs += abs2;
                    int i4 = this.type;
                    if (i4 >= 7 || (i4 >= 5 && abs3 > 0)) {
                        if (i4 % 2 != 0) {
                            str = "";
                        }
                        sb.append(str);
                        sb.append((char) ((abs3 / 10) + 48));
                        sb.append((char) ((abs3 % 10) + 48));
                        abs += abs3;
                    }
                }
                if (abs == 0) {
                    sb.setLength(length);
                }
                return true;
            }
            sb.append(this.noOffsetText);
            return true;
        }

        public String toString() {
            String replace = this.noOffsetText.replace("'", "''");
            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("Offset(");
            m.append(PATTERNS[this.type]);
            m.append(",'");
            m.append(replace);
            m.append("')");
            return m.toString();
        }
    }

    final class PadPrinterParserDecorator implements DateTimePrinterParser {
        private final char padChar;
        private final int padWidth;
        private final DateTimePrinterParser printerParser;

        PadPrinterParserDecorator(DateTimePrinterParser dateTimePrinterParser, int i, char c) {
            this.printerParser = dateTimePrinterParser;
            this.padWidth = i;
            this.padChar = c;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            int length = sb.length();
            if (!this.printerParser.format(dateTimePrintContext, sb)) {
                return false;
            }
            int length2 = sb.length() - length;
            if (length2 <= this.padWidth) {
                for (int i = 0; i < this.padWidth - length2; i++) {
                    sb.insert(length, this.padChar);
                }
                return true;
            }
            throw new DateTimeException("Cannot print as output of " + length2 + " characters exceeds pad width of " + this.padWidth);
        }

        public String toString() {
            String sb;
            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("Pad(");
            m.append(this.printerParser);
            m.append(",");
            m.append(this.padWidth);
            if (this.padChar == ' ') {
                sb = ")";
            } else {
                StringBuilder m2 = StreamShape$EnumUnboxingLocalUtility.m(",'");
                m2.append(this.padChar);
                m2.append("')");
                sb = m2.toString();
            }
            m.append(sb);
            return m.toString();
        }
    }

    final class ReducedPrinterParser extends NumberPrinterParser {
        static final LocalDate BASE_DATE = LocalDate.of(Instance.Events.PostResult.USED_EVENT, 1, 1);
        private final ChronoLocalDate baseDate;
        private final int baseValue;

        ReducedPrinterParser(TemporalField temporalField, int i, int i2, int i3, ChronoLocalDate chronoLocalDate) {
            this(temporalField, i, i2, i3, chronoLocalDate, 0);
            if (i < 1 || i > 10) {
                throw new IllegalArgumentException("The minWidth must be from 1 to 10 inclusive but was " + i);
            }
            if (i2 < 1 || i2 > 10) {
                throw new IllegalArgumentException("The maxWidth must be from 1 to 10 inclusive but was " + i);
            }
            if (i2 >= i) {
                return;
            }
            throw new IllegalArgumentException("Maximum width must exceed or equal the minimum width but " + i2 + " < " + i);
        }

        private ReducedPrinterParser(TemporalField temporalField, int i, int i2, int i3, ChronoLocalDate chronoLocalDate, int i4) {
            super(temporalField, i, i2, 4, i4);
            this.baseValue = i3;
            this.baseDate = chronoLocalDate;
        }

        @Override
        long getValue(DateTimePrintContext dateTimePrintContext, long j) {
            long j2;
            long abs = Math.abs(j);
            int i = this.baseValue;
            if (this.baseDate != null) {
                Chronology.CC.from(dateTimePrintContext.getTemporal());
                i = LocalDate.from(this.baseDate).get(this.field);
            }
            long j3 = i;
            if (j >= j3) {
                long[] jArr = NumberPrinterParser.EXCEED_POINTS;
                int i2 = this.minWidth;
                if (j < j3 + jArr[i2]) {
                    j2 = jArr[i2];
                    return abs % j2;
                }
            }
            j2 = NumberPrinterParser.EXCEED_POINTS[this.maxWidth];
            return abs % j2;
        }

        @Override
        public String toString() {
            StringBuilder m = StreamShape$EnumUnboxingLocalUtility.m("ReducedValue(");
            m.append(this.field);
            m.append(",");
            m.append(this.minWidth);
            m.append(",");
            m.append(this.maxWidth);
            m.append(",");
            Object obj = this.baseDate;
            if (obj == null) {
                obj = Integer.valueOf(this.baseValue);
            }
            m.append(obj);
            m.append(")");
            return m.toString();
        }

        @Override
        NumberPrinterParser withFixedWidth() {
            return this.subsequentWidth == -1 ? this : new ReducedPrinterParser(this.field, this.minWidth, this.maxWidth, this.baseValue, this.baseDate, -1);
        }

        @Override
        NumberPrinterParser withSubsequentWidth(int i) {
            return new ReducedPrinterParser(this.field, this.minWidth, this.maxWidth, this.baseValue, this.baseDate, this.subsequentWidth + i);
        }
    }

    enum SettingsParser implements DateTimePrinterParser {
        SENSITIVE,
        INSENSITIVE,
        STRICT,
        LENIENT;

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            return true;
        }

        @Override
        public String toString() {
            int ordinal = ordinal();
            if (ordinal == 0) {
                return "ParseCaseSensitive(true)";
            }
            if (ordinal == 1) {
                return "ParseCaseSensitive(false)";
            }
            if (ordinal == 2) {
                return "ParseStrict(true)";
            }
            if (ordinal == 3) {
                return "ParseStrict(false)";
            }
            throw new IllegalStateException("Unreachable");
        }
    }

    final class StringLiteralPrinterParser implements DateTimePrinterParser {
        public final int $r8$classId;
        private final Object literal;

        public StringLiteralPrinterParser(Object obj, int i) {
            this.$r8$classId = i;
            this.literal = obj;
        }

        private static StringBuilder appendHMS(StringBuilder sb, int i) {
            sb.append((char) ((i / 10) + 48));
            sb.append((char) ((i % 10) + 48));
            return sb;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            switch (this.$r8$classId) {
                case 0:
                    sb.append((String) this.literal);
                    return true;
                default:
                    Long value = dateTimePrintContext.getValue(ChronoField.OFFSET_SECONDS);
                    if (value == null) {
                        return false;
                    }
                    sb.append("GMT");
                    long longValue = value.longValue();
                    int i = (int) longValue;
                    if (longValue != i) {
                        throw new ArithmeticException();
                    }
                    if (i == 0) {
                        return true;
                    }
                    int abs = Math.abs((i / 3600) % 100);
                    int abs2 = Math.abs((i / 60) % 60);
                    int abs3 = Math.abs(i % 60);
                    sb.append(i < 0 ? "-" : "+");
                    if (((TextStyle) this.literal) == TextStyle.FULL) {
                        appendHMS(sb, abs);
                        sb.append(':');
                        appendHMS(sb, abs2);
                        if (abs3 == 0) {
                            return true;
                        }
                    } else {
                        if (abs >= 10) {
                            sb.append((char) ((abs / 10) + 48));
                        }
                        sb.append((char) ((abs % 10) + 48));
                        if (abs2 == 0 && abs3 == 0) {
                            return true;
                        }
                        sb.append(':');
                        appendHMS(sb, abs2);
                        if (abs3 == 0) {
                            return true;
                        }
                    }
                    sb.append(':');
                    appendHMS(sb, abs3);
                    return true;
            }
        }

        public String toString() {
            switch (this.$r8$classId) {
                case 0:
                    return "'" + ((String) this.literal).replace("'", "''") + "'";
                default:
                    return "LocalizedOffset(" + ((TextStyle) this.literal) + ")";
            }
        }
    }

    final class TextPrinterParser implements DateTimePrinterParser {
        private final TemporalField field;
        private volatile NumberPrinterParser numberPrinterParser;
        private final DateTimeTextProvider provider;
        private final TextStyle textStyle;

        TextPrinterParser(TemporalField temporalField, TextStyle textStyle, DateTimeTextProvider dateTimeTextProvider) {
            this.field = temporalField;
            this.textStyle = textStyle;
            this.provider = dateTimeTextProvider;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            String text;
            IsoChronology isoChronology;
            Long value = dateTimePrintContext.getValue(this.field);
            if (value == null) {
                return false;
            }
            Chronology chronology = (Chronology) dateTimePrintContext.getTemporal().query(TemporalQueries$$ExternalSyntheticLambda1.INSTANCE);
            if (chronology == null || chronology == (isoChronology = IsoChronology.INSTANCE)) {
                text = this.provider.getText(this.field, value.longValue(), this.textStyle, dateTimePrintContext.getLocale());
            } else {
                DateTimeTextProvider dateTimeTextProvider = this.provider;
                TemporalField temporalField = this.field;
                long longValue = value.longValue();
                TextStyle textStyle = this.textStyle;
                Locale locale = dateTimePrintContext.getLocale();
                Objects.requireNonNull(dateTimeTextProvider);
                text = (chronology == isoChronology || !(temporalField instanceof ChronoField)) ? dateTimeTextProvider.getText(temporalField, longValue, textStyle, locale) : null;
            }
            if (text != null) {
                sb.append(text);
                return true;
            }
            if (this.numberPrinterParser == null) {
                this.numberPrinterParser = new NumberPrinterParser(this.field, 1, 19, 1);
            }
            return this.numberPrinterParser.format(dateTimePrintContext, sb);
        }

        public String toString() {
            StringBuilder m;
            Object obj;
            if (this.textStyle == TextStyle.FULL) {
                m = StreamShape$EnumUnboxingLocalUtility.m("Text(");
                obj = this.field;
            } else {
                m = StreamShape$EnumUnboxingLocalUtility.m("Text(");
                m.append(this.field);
                m.append(",");
                obj = this.textStyle;
            }
            m.append(obj);
            m.append(")");
            return m.toString();
        }
    }

    final class WeekBasedFieldPrinterParser implements DateTimePrinterParser {
        private char chr;
        private int count;

        WeekBasedFieldPrinterParser(char c, int i) {
            this.chr = c;
            this.count = i;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            TemporalField weekOfMonth;
            StringBuilder sb2;
            DateTimePrintContext dateTimePrintContext2;
            NumberPrinterParser numberPrinterParser;
            Locale locale = dateTimePrintContext.getLocale();
            TemporalUnit temporalUnit = WeekFields.WEEK_BASED_YEARS;
            Objects.requireNonNull(locale, "locale");
            WeekFields of = WeekFields.of(DayOfWeek.SUNDAY.plus(r1.getFirstDayOfWeek() - 1), Calendar.getInstance(new Locale(locale.getLanguage(), locale.getCountry())).getMinimalDaysInFirstWeek());
            char c = this.chr;
            if (c == 'W') {
                weekOfMonth = of.weekOfMonth();
            } else {
                if (c == 'Y') {
                    TemporalField weekBasedYear = of.weekBasedYear();
                    int i = this.count;
                    if (i == 2) {
                        numberPrinterParser = new ReducedPrinterParser(weekBasedYear, 2, 2, 0, ReducedPrinterParser.BASE_DATE, 0);
                    } else {
                        numberPrinterParser = new NumberPrinterParser(weekBasedYear, i, 19, i >= 4 ? 5 : 1, -1);
                    }
                    dateTimePrintContext2 = dateTimePrintContext;
                    sb2 = sb;
                    return numberPrinterParser.format(dateTimePrintContext2, sb2);
                }
                if (c == 'c' || c == 'e') {
                    weekOfMonth = of.dayOfWeek();
                } else {
                    if (c != 'w') {
                        throw new IllegalStateException("unreachable");
                    }
                    weekOfMonth = of.weekOfWeekBasedYear();
                }
            }
            sb2 = sb;
            numberPrinterParser = new NumberPrinterParser(weekOfMonth, this.count == 2 ? 2 : 1, 2, 4);
            dateTimePrintContext2 = dateTimePrintContext;
            return numberPrinterParser.format(dateTimePrintContext2, sb2);
        }

        public String toString() {
            String str;
            String stringValueOf;
            StringBuilder sb = new StringBuilder(30);
            sb.append("Localized(");
            char c = this.chr;
            if (c == 'Y') {
                int i = this.count;
                if (i == 1) {
                    stringValueOf = "WeekBasedYear";
                } else if (i == 2) {
                    stringValueOf = "ReducedValue(WeekBasedYear,2,2,2000-01-01)";
                } else {
                    sb.append("WeekBasedYear,");
                    sb.append(this.count);
                    sb.append(",");
                    sb.append(19);
                    sb.append(",");
                    stringValueOf = SignStyle$EnumUnboxingLocalUtility.stringValueOf(this.count >= 4 ? 5 : 1);
                }
                sb.append(stringValueOf);
            } else {
                if (c == 'W') {
                    str = "WeekOfMonth";
                } else if (c == 'c' || c == 'e') {
                    str = "DayOfWeek";
                } else {
                    if (c == 'w') {
                        str = "WeekOfWeekBasedYear";
                    }
                    sb.append(",");
                    sb.append(this.count);
                }
                sb.append(str);
                sb.append(",");
                sb.append(this.count);
            }
            sb.append(")");
            return sb.toString();
        }
    }

    class ZoneIdPrinterParser implements DateTimePrinterParser {
        private final String description;
        private final TemporalQuery query;

        ZoneIdPrinterParser(TemporalQuery temporalQuery, String str) {
            this.query = temporalQuery;
            this.description = str;
        }

        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            ZoneId zoneId = (ZoneId) dateTimePrintContext.getValue(this.query);
            if (zoneId == null) {
                return false;
            }
            sb.append(zoneId.getId());
            return true;
        }

        public String toString() {
            return this.description;
        }
    }

    final class ZoneTextPrinterParser extends ZoneIdPrinterParser {
        private static final Map cache = new ConcurrentHashMap();
        private final TextStyle textStyle;

        ZoneTextPrinterParser(TextStyle textStyle, Set set) {
            super(TemporalQueries$$ExternalSyntheticLambda4.INSTANCE, "ZoneText(" + textStyle + ")");
            new HashMap();
            new HashMap();
            Objects.requireNonNull(textStyle, "textStyle");
            this.textStyle = textStyle;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override
        public boolean format(DateTimePrintContext dateTimePrintContext, StringBuilder sb) {
            String[] strArr;
            int i = TemporalQueries.$r8$clinit;
            ZoneId zoneId = (ZoneId) dateTimePrintContext.getValue(TemporalQueries$$ExternalSyntheticLambda0.INSTANCE);
            if (zoneId == null) {
                return false;
            }
            String id = zoneId.getId();
            if (!(zoneId instanceof ZoneOffset)) {
                TemporalAccessor temporal = dateTimePrintContext.getTemporal();
                Object[] objArr = temporal.isSupported(ChronoField.INSTANT_SECONDS) ? zoneId.getRules().isDaylightSavings(Instant.from(temporal)) : 2;
                Locale locale = dateTimePrintContext.getLocale();
                String str = null;
                Map map = null;
                if (this.textStyle != TextStyle.NARROW) {
                    Map map2 = cache;
                    SoftReference softReference = (SoftReference) map2.get(id);
                    if (softReference == null || (map = (Map) softReference.get()) == null || (strArr = (String[]) map.get(locale)) == null) {
                        TimeZone timeZone = TimeZone.getTimeZone(id);
                        String[] strArr2 = {id, timeZone.getDisplayName(false, 1, locale), timeZone.getDisplayName(false, 0, locale), timeZone.getDisplayName(true, 1, locale), timeZone.getDisplayName(true, 0, locale), id, id};
                        if (map == null) {
                            map = new ConcurrentHashMap();
                        }
                        map.put(locale, strArr2);
                        map2.put(id, new SoftReference(map));
                        strArr = strArr2;
                    }
                    int zoneNameStyleIndex = this.textStyle.zoneNameStyleIndex();
                    str = objArr != false ? objArr != true ? strArr[zoneNameStyleIndex + 5] : strArr[zoneNameStyleIndex + 3] : strArr[zoneNameStyleIndex + 1];
                }
                if (str != null) {
                    id = str;
                }
            }
            sb.append(id);
            return true;
        }
    }

    static {
        HashMap hashMap = new HashMap();
        FIELD_MAP = hashMap;
        hashMap.put('G', ChronoField.ERA);
        hashMap.put('y', ChronoField.YEAR_OF_ERA);
        hashMap.put('u', ChronoField.YEAR);
        TemporalField temporalField = IsoFields.QUARTER_OF_YEAR;
        hashMap.put('Q', temporalField);
        hashMap.put('q', temporalField);
        ChronoField chronoField = ChronoField.MONTH_OF_YEAR;
        hashMap.put('M', chronoField);
        hashMap.put('L', chronoField);
        hashMap.put('D', ChronoField.DAY_OF_YEAR);
        hashMap.put('d', ChronoField.DAY_OF_MONTH);
        hashMap.put('F', ChronoField.ALIGNED_DAY_OF_WEEK_IN_MONTH);
        ChronoField chronoField2 = ChronoField.DAY_OF_WEEK;
        hashMap.put('E', chronoField2);
        hashMap.put('c', chronoField2);
        hashMap.put('e', chronoField2);
        hashMap.put('a', ChronoField.AMPM_OF_DAY);
        hashMap.put('H', ChronoField.HOUR_OF_DAY);
        hashMap.put('k', ChronoField.CLOCK_HOUR_OF_DAY);
        hashMap.put('K', ChronoField.HOUR_OF_AMPM);
        hashMap.put('h', ChronoField.CLOCK_HOUR_OF_AMPM);
        hashMap.put('m', ChronoField.MINUTE_OF_HOUR);
        hashMap.put('s', ChronoField.SECOND_OF_MINUTE);
        ChronoField chronoField3 = ChronoField.NANO_OF_SECOND;
        hashMap.put('S', chronoField3);
        hashMap.put('A', ChronoField.MILLI_OF_DAY);
        hashMap.put('n', chronoField3);
        hashMap.put('N', ChronoField.NANO_OF_DAY);
    }

    public DateTimeFormatterBuilder() {
        this.active = this;
        this.printerParsers = new ArrayList();
        this.valueParserIndex = -1;
        this.parent = null;
        this.optional = false;
    }

    private DateTimeFormatterBuilder(DateTimeFormatterBuilder dateTimeFormatterBuilder, boolean z) {
        this.active = this;
        this.printerParsers = new ArrayList();
        this.valueParserIndex = -1;
        this.parent = dateTimeFormatterBuilder;
        this.optional = z;
    }

    private int appendInternal(DateTimePrinterParser dateTimePrinterParser) {
        Objects.requireNonNull(dateTimePrinterParser, "pp");
        DateTimeFormatterBuilder dateTimeFormatterBuilder = this.active;
        int i = dateTimeFormatterBuilder.padNextWidth;
        if (i > 0) {
            PadPrinterParserDecorator padPrinterParserDecorator = new PadPrinterParserDecorator(dateTimePrinterParser, i, dateTimeFormatterBuilder.padNextChar);
            dateTimeFormatterBuilder.padNextWidth = 0;
            dateTimeFormatterBuilder.padNextChar = (char) 0;
            dateTimePrinterParser = padPrinterParserDecorator;
        }
        dateTimeFormatterBuilder.printerParsers.add(dateTimePrinterParser);
        this.active.valueParserIndex = -1;
        return r5.printerParsers.size() - 1;
    }

    private DateTimeFormatterBuilder appendValue(NumberPrinterParser numberPrinterParser) {
        NumberPrinterParser withFixedWidth;
        DateTimeFormatterBuilder dateTimeFormatterBuilder = this.active;
        int i = dateTimeFormatterBuilder.valueParserIndex;
        if (i >= 0) {
            NumberPrinterParser numberPrinterParser2 = (NumberPrinterParser) dateTimeFormatterBuilder.printerParsers.get(i);
            if (numberPrinterParser.minWidth == numberPrinterParser.maxWidth && numberPrinterParser.signStyle == 4) {
                withFixedWidth = numberPrinterParser2.withSubsequentWidth(numberPrinterParser.maxWidth);
                appendInternal(numberPrinterParser.withFixedWidth());
                this.active.valueParserIndex = i;
            } else {
                withFixedWidth = numberPrinterParser2.withFixedWidth();
                this.active.valueParserIndex = appendInternal(numberPrinterParser);
            }
            this.active.printerParsers.set(i, withFixedWidth);
        } else {
            dateTimeFormatterBuilder.valueParserIndex = appendInternal(numberPrinterParser);
        }
        return this;
    }

    public DateTimeFormatterBuilder append(DateTimeFormatter dateTimeFormatter) {
        appendInternal(dateTimeFormatter.toPrinterParser(false));
        return this;
    }

    public DateTimeFormatterBuilder appendFraction(TemporalField temporalField, int i, int i2, boolean z) {
        appendInternal(new FractionPrinterParser(temporalField, i, i2, z));
        return this;
    }

    public DateTimeFormatterBuilder appendInstant() {
        appendInternal(new InstantPrinterParser(-2));
        return this;
    }

    public DateTimeFormatterBuilder appendLiteral(char c) {
        appendInternal(new CharLiteralPrinterParser(c));
        return this;
    }

    public DateTimeFormatterBuilder appendLiteral(String str) {
        Objects.requireNonNull(str, "literal");
        if (str.length() > 0) {
            appendInternal(str.length() == 1 ? new CharLiteralPrinterParser(str.charAt(0)) : new StringLiteralPrinterParser(str, 0));
        }
        return this;
    }

    public DateTimeFormatterBuilder appendLocalizedOffset(TextStyle textStyle) {
        Objects.requireNonNull(textStyle, "style");
        if (textStyle != TextStyle.FULL && textStyle != TextStyle.SHORT) {
            throw new IllegalArgumentException("Style must be either full or short");
        }
        appendInternal(new StringLiteralPrinterParser(textStyle, 1));
        return this;
    }

    public DateTimeFormatterBuilder appendOffset(String str, String str2) {
        appendInternal(new OffsetIdPrinterParser(str, str2));
        return this;
    }

    public DateTimeFormatterBuilder appendOffsetId() {
        appendInternal(OffsetIdPrinterParser.INSTANCE_ID_Z);
        return this;
    }

    /* JADX WARN: Code restructure failed: missing block: B:67:0x00ec, code lost:
    
        if (r3 == 1) goto L132;
     */
    /* JADX WARN: Removed duplicated region for block: B:246:0x0315  */
    /* JADX WARN: Removed duplicated region for block: B:252:0x032e A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public DateTimeFormatterBuilder appendPattern(String str) {
        WeekBasedFieldPrinterParser weekBasedFieldPrinterParser;
        String str2;
        String str3;
        TextStyle textStyle;
        boolean z;
        TextStyle textStyle2;
        int i;
        int i2;
        Objects.requireNonNull(str, "pattern");
        int i3 = 0;
        while (i3 < str.length()) {
            char charAt = str.charAt(i3);
            if ((charAt >= 'A' && charAt <= 'Z') || (charAt >= 'a' && charAt <= 'z')) {
                int i4 = i3 + 1;
                while (i4 < str.length() && str.charAt(i4) == charAt) {
                    i4++;
                }
                int i5 = i4 - i3;
                if (charAt == 'p') {
                    if (i4 >= str.length() || (((charAt = str.charAt(i4)) < 'A' || charAt > 'Z') && (charAt < 'a' || charAt > 'z'))) {
                        i = i4;
                        i2 = i5;
                        i5 = 0;
                    } else {
                        i = i4 + 1;
                        while (i < str.length() && str.charAt(i) == charAt) {
                            i++;
                        }
                        i2 = i - i4;
                    }
                    if (i5 == 0) {
                        throw new IllegalArgumentException("Pad letter 'p' must be followed by valid pad pattern: " + str);
                    }
                    if (i5 < 1) {
                        throw new IllegalArgumentException("The pad width must be at least one but was " + i5);
                    }
                    DateTimeFormatterBuilder dateTimeFormatterBuilder = this.active;
                    dateTimeFormatterBuilder.padNextWidth = i5;
                    dateTimeFormatterBuilder.padNextChar = ChimeUtilsKt.SPACE_CHAR;
                    dateTimeFormatterBuilder.valueParserIndex = -1;
                    i5 = i2;
                    i4 = i;
                }
                TemporalField temporalField = (TemporalField) ((HashMap) FIELD_MAP).get(Character.valueOf(charAt));
                if (temporalField != null) {
                    if (charAt != 'Q') {
                        if (charAt != 'S') {
                            if (charAt != 'a') {
                                if (charAt != 'h' && charAt != 'k' && charAt != 'm') {
                                    if (charAt != 'q') {
                                        if (charAt != 's') {
                                            if (charAt != 'u' && charAt != 'y') {
                                                switch (charAt) {
                                                    case 'D':
                                                        if (i5 != 1) {
                                                            if (i5 > 3) {
                                                                throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                                                            }
                                                            appendValue(temporalField, i5);
                                                            break;
                                                        }
                                                        appendValue(temporalField);
                                                        break;
                                                    case 'E':
                                                        break;
                                                    case 'F':
                                                        if (i5 != 1) {
                                                            throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                                                        }
                                                        appendValue(temporalField);
                                                        break;
                                                    case 'G':
                                                        if (i5 != 1 && i5 != 2 && i5 != 3) {
                                                            if (i5 != 4) {
                                                                if (i5 != 5) {
                                                                    throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                                                                }
                                                                textStyle2 = TextStyle.NARROW;
                                                                appendText(temporalField, textStyle2);
                                                                break;
                                                            }
                                                            textStyle2 = TextStyle.FULL;
                                                            appendText(temporalField, textStyle2);
                                                        }
                                                        break;
                                                    case 'H':
                                                        break;
                                                    default:
                                                        switch (charAt) {
                                                            case 'K':
                                                                break;
                                                            case 'L':
                                                                break;
                                                            case 'M':
                                                                break;
                                                            default:
                                                                switch (charAt) {
                                                                    case 'c':
                                                                        if (i5 == 2) {
                                                                            throw new IllegalArgumentException("Invalid pattern \"cc\"");
                                                                        }
                                                                        break;
                                                                }
                                                        }
                                                }
                                            } else if (i5 == 2) {
                                                LocalDate localDate = ReducedPrinterParser.BASE_DATE;
                                                Objects.requireNonNull(localDate, "baseDate");
                                                appendValue(new ReducedPrinterParser(temporalField, 2, 2, 0, localDate));
                                            } else {
                                                appendValue$enumunboxing$(temporalField, i5, 19, i5 < 4 ? 1 : 5);
                                            }
                                        }
                                    }
                                    z = true;
                                    if (i5 == 1 && i5 != 2) {
                                        if (i5 != 3) {
                                            if (i5 == 4) {
                                                if (z) {
                                                    textStyle2 = TextStyle.FULL_STANDALONE;
                                                }
                                                textStyle2 = TextStyle.FULL;
                                            } else {
                                                if (i5 != 5) {
                                                    throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                                                }
                                                if (z) {
                                                    textStyle2 = TextStyle.NARROW_STANDALONE;
                                                }
                                                textStyle2 = TextStyle.NARROW;
                                            }
                                        } else if (z) {
                                            textStyle2 = TextStyle.SHORT_STANDALONE;
                                        }
                                        appendText(temporalField, textStyle2);
                                    } else if (charAt != 'c' || charAt == 'e') {
                                        appendInternal(new WeekBasedFieldPrinterParser(charAt, i5));
                                    } else if (charAt != 'E') {
                                        if (i5 != 1) {
                                            appendValue(temporalField, 2);
                                        }
                                        appendValue(temporalField);
                                    }
                                }
                                if (i5 != 1) {
                                    if (i5 != 2) {
                                        throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                                    }
                                    appendValue(temporalField, i5);
                                }
                                appendValue(temporalField);
                            } else if (i5 != 1) {
                                throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                            }
                            textStyle2 = TextStyle.SHORT;
                            appendText(temporalField, textStyle2);
                        } else {
                            appendInternal(new FractionPrinterParser(ChronoField.NANO_OF_SECOND, i5, i5, false));
                        }
                    }
                    z = false;
                    if (i5 == 1) {
                    }
                    if (charAt != 'c') {
                    }
                    appendInternal(new WeekBasedFieldPrinterParser(charAt, i5));
                } else if (charAt == 'z') {
                    if (i5 > 4) {
                        throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                    }
                    appendInternal(i5 == 4 ? new ZoneTextPrinterParser(TextStyle.FULL, null) : new ZoneTextPrinterParser(TextStyle.SHORT, null));
                } else if (charAt != 'V') {
                    String str4 = "+0000";
                    if (charAt == 'Z') {
                        if (i5 < 4) {
                            str2 = "+HHMM";
                            appendOffset(str2, str4);
                        } else {
                            if (i5 != 4) {
                                if (i5 != 5) {
                                    throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                                }
                                str3 = "+HH:MM:ss";
                                appendOffset(str3, "Z");
                            }
                            textStyle = TextStyle.FULL;
                            appendLocalizedOffset(textStyle);
                        }
                    } else if (charAt == 'O') {
                        if (i5 == 1) {
                            textStyle = TextStyle.SHORT;
                            appendLocalizedOffset(textStyle);
                        } else {
                            if (i5 != 4) {
                                throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Pattern letter count must be 1 or 4: ", charAt));
                            }
                            textStyle = TextStyle.FULL;
                            appendLocalizedOffset(textStyle);
                        }
                    } else if (charAt == 'X') {
                        if (i5 > 5) {
                            throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                        }
                        str3 = OffsetIdPrinterParser.PATTERNS[i5 + (i5 == 1 ? 0 : 1)];
                        appendOffset(str3, "Z");
                    } else if (charAt != 'x') {
                        if (charAt == 'W') {
                            if (i5 > 1) {
                                throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                            }
                            weekBasedFieldPrinterParser = new WeekBasedFieldPrinterParser(charAt, i5);
                        } else if (charAt == 'w') {
                            if (i5 > 2) {
                                throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                            }
                            weekBasedFieldPrinterParser = new WeekBasedFieldPrinterParser(charAt, i5);
                        } else {
                            if (charAt != 'Y') {
                                throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Unknown pattern letter: ", charAt));
                            }
                            weekBasedFieldPrinterParser = new WeekBasedFieldPrinterParser(charAt, i5);
                        }
                        appendInternal(weekBasedFieldPrinterParser);
                    } else {
                        if (i5 > 5) {
                            throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Too many pattern letters: ", charAt));
                        }
                        if (i5 == 1) {
                            str4 = "+00";
                        } else if (i5 % 2 != 0) {
                            str4 = "+00:00";
                        }
                        str2 = OffsetIdPrinterParser.PATTERNS[i5 + (i5 == 1 ? 0 : 1)];
                        appendOffset(str2, str4);
                    }
                } else {
                    if (i5 != 2) {
                        throw new IllegalArgumentException(SignStyle$EnumUnboxingLocalUtility.m("Pattern letter count must be 2: ", charAt));
                    }
                    appendInternal(new ZoneIdPrinterParser(TemporalQueries$$ExternalSyntheticLambda0.INSTANCE, "ZoneId()"));
                }
                i3 = i4 - 1;
            } else if (charAt == '\'') {
                int i6 = i3 + 1;
                int i7 = i6;
                while (i7 < str.length()) {
                    if (str.charAt(i7) == '\'') {
                        int i8 = i7 + 1;
                        if (i8 < str.length() && str.charAt(i8) == '\'') {
                            i7 = i8;
                        }
                        if (i7 < str.length()) {
                            throw new IllegalArgumentException("Pattern ends with an incomplete string literal: " + str);
                        }
                        String substring = str.substring(i6, i7);
                        if (substring.length() == 0) {
                            appendLiteral('\'');
                        } else {
                            appendLiteral(substring.replace("''", "'"));
                        }
                        i3 = i7;
                    }
                    i7++;
                }
                if (i7 < str.length()) {
                }
            } else if (charAt == '[') {
                optionalStart();
            } else if (charAt == ']') {
                if (this.active.parent == null) {
                    throw new IllegalArgumentException("Pattern invalid as it contains ] without previous [");
                }
                optionalEnd();
            } else {
                if (charAt == '{' || charAt == '}' || charAt == '#') {
                    throw new IllegalArgumentException("Pattern includes reserved character: '" + charAt + "'");
                }
                appendLiteral(charAt);
            }
            i3++;
        }
        return this;
    }

    public DateTimeFormatterBuilder appendText(TemporalField temporalField, TextStyle textStyle) {
        Objects.requireNonNull(temporalField, "field");
        Objects.requireNonNull(textStyle, "textStyle");
        appendInternal(new TextPrinterParser(temporalField, textStyle, new DateTimeTextProvider()));
        return this;
    }

    public DateTimeFormatterBuilder appendValue(TemporalField temporalField) {
        Objects.requireNonNull(temporalField, "field");
        appendValue(new NumberPrinterParser(temporalField, 1, 19, 1));
        return this;
    }

    public DateTimeFormatterBuilder appendValue$enumunboxing$(TemporalField temporalField, int i, int i2, int i3) {
        if (i == i2 && i3 == 4) {
            appendValue(temporalField, i2);
            return this;
        }
        Objects.requireNonNull(temporalField, "field");
        if (i3 == 0) {
            throw new NullPointerException("signStyle");
        }
        if (i < 1 || i > 19) {
            throw new IllegalArgumentException("The minimum width must be from 1 to 19 inclusive but was " + i);
        }
        if (i2 < 1 || i2 > 19) {
            throw new IllegalArgumentException("The maximum width must be from 1 to 19 inclusive but was " + i2);
        }
        if (i2 >= i) {
            appendValue(new NumberPrinterParser(temporalField, i, i2, i3));
            return this;
        }
        throw new IllegalArgumentException("The maximum width must exceed or equal the minimum width but " + i2 + " < " + i);
    }

    public DateTimeFormatterBuilder appendZoneRegionId() {
        appendInternal(new ZoneIdPrinterParser(new TemporalQuery() {
            @Override
            public final Object queryFrom(TemporalAccessor temporalAccessor) {
                int i = DateTimeFormatterBuilder.$r8$clinit;
                int i2 = TemporalQueries.$r8$clinit;
                ZoneId zoneId = (ZoneId) temporalAccessor.query(TemporalQueries$$ExternalSyntheticLambda0.INSTANCE);
                if (zoneId == null || (zoneId instanceof ZoneOffset)) {
                    return null;
                }
                return zoneId;
            }
        }, "ZoneRegionId()"));
        return this;
    }

    public DateTimeFormatterBuilder optionalEnd() {
        DateTimeFormatterBuilder dateTimeFormatterBuilder = this.active;
        if (dateTimeFormatterBuilder.parent == null) {
            throw new IllegalStateException("Cannot call optionalEnd() as there was no previous call to optionalStart()");
        }
        if (dateTimeFormatterBuilder.printerParsers.size() > 0) {
            DateTimeFormatterBuilder dateTimeFormatterBuilder2 = this.active;
            CompositePrinterParser compositePrinterParser = new CompositePrinterParser(dateTimeFormatterBuilder2.printerParsers, dateTimeFormatterBuilder2.optional);
            this.active = this.active.parent;
            appendInternal(compositePrinterParser);
        } else {
            this.active = this.active.parent;
        }
        return this;
    }

    public DateTimeFormatterBuilder optionalStart() {
        DateTimeFormatterBuilder dateTimeFormatterBuilder = this.active;
        dateTimeFormatterBuilder.valueParserIndex = -1;
        this.active = new DateTimeFormatterBuilder(dateTimeFormatterBuilder, true);
        return this;
    }

    public DateTimeFormatterBuilder parseCaseInsensitive() {
        appendInternal(SettingsParser.INSENSITIVE);
        return this;
    }

    public DateTimeFormatterBuilder parseCaseSensitive() {
        appendInternal(SettingsParser.SENSITIVE);
        return this;
    }

    public DateTimeFormatterBuilder parseLenient() {
        appendInternal(SettingsParser.LENIENT);
        return this;
    }

    public DateTimeFormatter toFormatter() {
        return toFormatter(Locale.getDefault(), 2, null);
    }

    DateTimeFormatter toFormatter$enumunboxing$(int i, Chronology chronology) {
        return toFormatter(Locale.getDefault(), i, chronology);
    }

    private DateTimeFormatter toFormatter(Locale locale, int i, Chronology chronology) {
        Objects.requireNonNull(locale, "locale");
        while (this.active.parent != null) {
            optionalEnd();
        }
        return new DateTimeFormatter(new CompositePrinterParser(this.printerParsers, false), locale, DecimalStyle.STANDARD, i, null, chronology, null);
    }

    public DateTimeFormatterBuilder appendValue(TemporalField temporalField, int i) {
        Objects.requireNonNull(temporalField, "field");
        if (i >= 1 && i <= 19) {
            appendValue(new NumberPrinterParser(temporalField, i, i, 4));
            return this;
        }
        throw new IllegalArgumentException("The width must be from 1 to 19 inclusive but was " + i);
    }

    public DateTimeFormatterBuilder appendText(TemporalField temporalField, Map map) {
        Objects.requireNonNull(temporalField, "field");
        LinkedHashMap linkedHashMap = new LinkedHashMap(map);
        TextStyle textStyle = TextStyle.FULL;
        final DateTimeTextProvider.LocaleStore localeStore = new DateTimeTextProvider.LocaleStore(Collections.singletonMap(textStyle, linkedHashMap));
        appendInternal(new TextPrinterParser(temporalField, textStyle, new DateTimeTextProvider(this) {
            @Override
            public String getText(TemporalField temporalField2, long j, TextStyle textStyle2, Locale locale) {
                return localeStore.getText(j, textStyle2);
            }
        }));
        return this;
    }
}
