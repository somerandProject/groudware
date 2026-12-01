package kotlin;

import com.google.firebase.messaging.Constants;
import kotlin.jvm.JvmInline;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.UIntRange;

@Metadata(d1 = {"\u0000j\n\u0002\u0018\u0002\n\u0002\u0010\u000f\n\u0000\n\u0002\u0010\n\n\u0002\b\t\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0010\u000b\n\u0002\u0010\u0000\n\u0002\b!\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0010\u0005\n\u0002\b\u0003\n\u0002\u0010\u0006\n\u0002\b\u0003\n\u0002\u0010\u0007\n\u0002\b\u0005\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u000e\b\u0087@\u0018\u0000 t2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001tB\u0014\b\u0001\u0012\u0006\u0010\u0002\u001a\u00020\u0003ø\u0001\u0000¢\u0006\u0004\b\u0004\u0010\u0005J\u001b\u0010\b\u001a\u00020\u00002\u0006\u0010\t\u001a\u00020\u0000H\u0087\fø\u0001\u0000¢\u0006\u0004\b\n\u0010\u000bJ\u001b\u0010\f\u001a\u00020\r2\u0006\u0010\t\u001a\u00020\u000eH\u0087\nø\u0001\u0000¢\u0006\u0004\b\u000f\u0010\u0010J\u001b\u0010\f\u001a\u00020\r2\u0006\u0010\t\u001a\u00020\u0011H\u0087\nø\u0001\u0000¢\u0006\u0004\b\u0012\u0010\u0013J\u001b\u0010\f\u001a\u00020\r2\u0006\u0010\t\u001a\u00020\u0014H\u0087\nø\u0001\u0000¢\u0006\u0004\b\u0015\u0010\u0016J\u001b\u0010\f\u001a\u00020\r2\u0006\u0010\t\u001a\u00020\u0000H\u0097\nø\u0001\u0000¢\u0006\u0004\b\u0017\u0010\u0018J\u0016\u0010\u0019\u001a\u00020\u0000H\u0087\nø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\b\u001a\u0010\u0005J\u001b\u0010\u001b\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u000eH\u0087\nø\u0001\u0000¢\u0006\u0004\b\u001c\u0010\u0010J\u001b\u0010\u001b\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\nø\u0001\u0000¢\u0006\u0004\b\u001d\u0010\u0013J\u001b\u0010\u001b\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\nø\u0001\u0000¢\u0006\u0004\b\u001e\u0010\u001fJ\u001b\u0010\u001b\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0000H\u0087\nø\u0001\u0000¢\u0006\u0004\b \u0010\u0018J\u001a\u0010!\u001a\u00020\"2\b\u0010\t\u001a\u0004\u0018\u00010#HÖ\u0003¢\u0006\u0004\b$\u0010%J\u001b\u0010&\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u000eH\u0087\bø\u0001\u0000¢\u0006\u0004\b'\u0010\u0010J\u001b\u0010&\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\bø\u0001\u0000¢\u0006\u0004\b(\u0010\u0013J\u001b\u0010&\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\bø\u0001\u0000¢\u0006\u0004\b)\u0010\u001fJ\u001b\u0010&\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0000H\u0087\bø\u0001\u0000¢\u0006\u0004\b*\u0010\u0018J\u0010\u0010+\u001a\u00020\rHÖ\u0001¢\u0006\u0004\b,\u0010-J\u0016\u0010.\u001a\u00020\u0000H\u0087\nø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\b/\u0010\u0005J\u0016\u00100\u001a\u00020\u0000H\u0087\bø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\b1\u0010\u0005J\u001b\u00102\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u000eH\u0087\nø\u0001\u0000¢\u0006\u0004\b3\u0010\u0010J\u001b\u00102\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\nø\u0001\u0000¢\u0006\u0004\b4\u0010\u0013J\u001b\u00102\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\nø\u0001\u0000¢\u0006\u0004\b5\u0010\u001fJ\u001b\u00102\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0000H\u0087\nø\u0001\u0000¢\u0006\u0004\b6\u0010\u0018J\u001b\u00107\u001a\u00020\u000e2\u0006\u0010\t\u001a\u00020\u000eH\u0087\bø\u0001\u0000¢\u0006\u0004\b8\u00109J\u001b\u00107\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\bø\u0001\u0000¢\u0006\u0004\b:\u0010\u0013J\u001b\u00107\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\bø\u0001\u0000¢\u0006\u0004\b;\u0010\u001fJ\u001b\u00107\u001a\u00020\u00002\u0006\u0010\t\u001a\u00020\u0000H\u0087\bø\u0001\u0000¢\u0006\u0004\b<\u0010\u000bJ\u001b\u0010=\u001a\u00020\u00002\u0006\u0010\t\u001a\u00020\u0000H\u0087\fø\u0001\u0000¢\u0006\u0004\b>\u0010\u000bJ\u001b\u0010?\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u000eH\u0087\nø\u0001\u0000¢\u0006\u0004\b@\u0010\u0010J\u001b\u0010?\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\nø\u0001\u0000¢\u0006\u0004\bA\u0010\u0013J\u001b\u0010?\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\nø\u0001\u0000¢\u0006\u0004\bB\u0010\u001fJ\u001b\u0010?\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0000H\u0087\nø\u0001\u0000¢\u0006\u0004\bC\u0010\u0018J\u001b\u0010D\u001a\u00020E2\u0006\u0010\t\u001a\u00020\u0000H\u0087\nø\u0001\u0000¢\u0006\u0004\bF\u0010GJ\u001b\u0010H\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u000eH\u0087\nø\u0001\u0000¢\u0006\u0004\bI\u0010\u0010J\u001b\u0010H\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\nø\u0001\u0000¢\u0006\u0004\bJ\u0010\u0013J\u001b\u0010H\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\nø\u0001\u0000¢\u0006\u0004\bK\u0010\u001fJ\u001b\u0010H\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0000H\u0087\nø\u0001\u0000¢\u0006\u0004\bL\u0010\u0018J\u001b\u0010M\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u000eH\u0087\nø\u0001\u0000¢\u0006\u0004\bN\u0010\u0010J\u001b\u0010M\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0011H\u0087\nø\u0001\u0000¢\u0006\u0004\bO\u0010\u0013J\u001b\u0010M\u001a\u00020\u00142\u0006\u0010\t\u001a\u00020\u0014H\u0087\nø\u0001\u0000¢\u0006\u0004\bP\u0010\u001fJ\u001b\u0010M\u001a\u00020\u00112\u0006\u0010\t\u001a\u00020\u0000H\u0087\nø\u0001\u0000¢\u0006\u0004\bQ\u0010\u0018J\u0010\u0010R\u001a\u00020SH\u0087\b¢\u0006\u0004\bT\u0010UJ\u0010\u0010V\u001a\u00020WH\u0087\b¢\u0006\u0004\bX\u0010YJ\u0010\u0010Z\u001a\u00020[H\u0087\b¢\u0006\u0004\b\\\u0010]J\u0010\u0010^\u001a\u00020\rH\u0087\b¢\u0006\u0004\b_\u0010-J\u0010\u0010`\u001a\u00020aH\u0087\b¢\u0006\u0004\bb\u0010cJ\u0010\u0010d\u001a\u00020\u0003H\u0087\b¢\u0006\u0004\be\u0010\u0005J\u000f\u0010f\u001a\u00020gH\u0016¢\u0006\u0004\bh\u0010iJ\u0016\u0010j\u001a\u00020\u000eH\u0087\bø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\bk\u0010UJ\u0016\u0010l\u001a\u00020\u0011H\u0087\bø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\bm\u0010-J\u0016\u0010n\u001a\u00020\u0014H\u0087\bø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\bo\u0010cJ\u0016\u0010p\u001a\u00020\u0000H\u0087\bø\u0001\u0001ø\u0001\u0000¢\u0006\u0004\bq\u0010\u0005J\u001b\u0010r\u001a\u00020\u00002\u0006\u0010\t\u001a\u00020\u0000H\u0087\fø\u0001\u0000¢\u0006\u0004\bs\u0010\u000bR\u0016\u0010\u0002\u001a\u00020\u00038\u0000X\u0081\u0004¢\u0006\b\n\u0000\u0012\u0004\b\u0006\u0010\u0007\u0088\u0001\u0002\u0092\u0001\u00020\u0003ø\u0001\u0000\u0082\u0002\b\n\u0002\b\u0019\n\u0002\b!¨\u0006u"}, d2 = {"Lkotlin/UShort;", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "", "constructor-impl", "(S)S", "getData$annotations", "()V", "and", "other", "and-xj2QHRw", "(SS)S", "compareTo", "", "Lkotlin/UByte;", "compareTo-7apg3OU", "(SB)I", "Lkotlin/UInt;", "compareTo-WZ4Q5Ns", "(SI)I", "Lkotlin/ULong;", "compareTo-VKZWuLQ", "(SJ)I", "compareTo-xj2QHRw", "(SS)I", "dec", "dec-Mh2AYeg", "div", "div-7apg3OU", "div-WZ4Q5Ns", "div-VKZWuLQ", "(SJ)J", "div-xj2QHRw", "equals", "", "", "equals-impl", "(SLjava/lang/Object;)Z", "floorDiv", "floorDiv-7apg3OU", "floorDiv-WZ4Q5Ns", "floorDiv-VKZWuLQ", "floorDiv-xj2QHRw", "hashCode", "hashCode-impl", "(S)I", "inc", "inc-Mh2AYeg", "inv", "inv-Mh2AYeg", "minus", "minus-7apg3OU", "minus-WZ4Q5Ns", "minus-VKZWuLQ", "minus-xj2QHRw", "mod", "mod-7apg3OU", "(SB)B", "mod-WZ4Q5Ns", "mod-VKZWuLQ", "mod-xj2QHRw", "or", "or-xj2QHRw", "plus", "plus-7apg3OU", "plus-WZ4Q5Ns", "plus-VKZWuLQ", "plus-xj2QHRw", "rangeTo", "Lkotlin/ranges/UIntRange;", "rangeTo-xj2QHRw", "(SS)Lkotlin/ranges/UIntRange;", "rem", "rem-7apg3OU", "rem-WZ4Q5Ns", "rem-VKZWuLQ", "rem-xj2QHRw", "times", "times-7apg3OU", "times-WZ4Q5Ns", "times-VKZWuLQ", "times-xj2QHRw", "toByte", "", "toByte-impl", "(S)B", "toDouble", "", "toDouble-impl", "(S)D", "toFloat", "", "toFloat-impl", "(S)F", "toInt", "toInt-impl", "toLong", "", "toLong-impl", "(S)J", "toShort", "toShort-impl", "toString", "", "toString-impl", "(S)Ljava/lang/String;", "toUByte", "toUByte-w2LRezQ", "toUInt", "toUInt-pVg5ArA", "toULong", "toULong-s-VKNKU", "toUShort", "toUShort-Mh2AYeg", "xor", "xor-xj2QHRw", "Companion", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
@JvmInline
public final class UShort implements Comparable<UShort> {
    public static final short MAX_VALUE = -1;
    public static final short MIN_VALUE = 0;
    public static final int SIZE_BITS = 16;
    public static final int SIZE_BYTES = 2;
    private final short data;

    public static final UShort m1700boximpl(short s) {
        return new UShort(s);
    }

    public static short m1706constructorimpl(short s) {
        return s;
    }

    public static boolean m1712equalsimpl(short s, Object obj) {
        return (obj instanceof UShort) && s == ((UShort) obj).getData();
    }

    public static final boolean m1713equalsimpl0(short s, short s2) {
        return s == s2;
    }

    public static void getData$annotations() {
    }

    public static int m1718hashCodeimpl(short s) {
        return s;
    }

    private static final byte m1743toByteimpl(short s) {
        return (byte) s;
    }

    private static final double m1744toDoubleimpl(short s) {
        return s & MAX_VALUE;
    }

    private static final float m1745toFloatimpl(short s) {
        return s & MAX_VALUE;
    }

    private static final int m1746toIntimpl(short s) {
        return s & MAX_VALUE;
    }

    private static final long m1747toLongimpl(short s) {
        return s & 65535;
    }

    private static final short m1748toShortimpl(short s) {
        return s;
    }

    private static final short m1753toUShortMh2AYeg(short s) {
        return s;
    }

    public boolean equals(Object obj) {
        return m1712equalsimpl(this.data, obj);
    }

    public int hashCode() {
        return m1718hashCodeimpl(this.data);
    }

    public final short getData() {
        return this.data;
    }

    @Override
    public int compareTo(UShort uShort) {
        return Intrinsics.compare(getData() & MAX_VALUE, uShort.getData() & MAX_VALUE);
    }

    private UShort(short s) {
        this.data = s;
    }

    private static final int m1701compareTo7apg3OU(short s, byte b) {
        return Intrinsics.compare(s & MAX_VALUE, b & 255);
    }

    private int m1704compareToxj2QHRw(short s) {
        return Intrinsics.compare(getData() & MAX_VALUE, s & MAX_VALUE);
    }

    private static int m1705compareToxj2QHRw(short s, short s2) {
        return Intrinsics.compare(s & MAX_VALUE, s2 & MAX_VALUE);
    }

    private static final int m1703compareToWZ4Q5Ns(short s, int i) {
        return UnsignedKt.uintCompare(UInt.m1522constructorimpl(s & MAX_VALUE), i);
    }

    private static final int m1702compareToVKZWuLQ(short s, long j) {
        return UnsignedKt.ulongCompare(ULong.m1600constructorimpl(s & 65535), j);
    }

    private static final int m1730plus7apg3OU(short s, byte b) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) + UInt.m1522constructorimpl(b & 255));
    }

    private static final int m1733plusxj2QHRw(short s, short s2) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) + UInt.m1522constructorimpl(s2 & MAX_VALUE));
    }

    private static final int m1732plusWZ4Q5Ns(short s, int i) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) + i);
    }

    private static final long m1731plusVKZWuLQ(short s, long j) {
        return ULong.m1600constructorimpl(ULong.m1600constructorimpl(s & 65535) + j);
    }

    private static final int m1721minus7apg3OU(short s, byte b) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) - UInt.m1522constructorimpl(b & 255));
    }

    private static final int m1724minusxj2QHRw(short s, short s2) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) - UInt.m1522constructorimpl(s2 & MAX_VALUE));
    }

    private static final int m1723minusWZ4Q5Ns(short s, int i) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) - i);
    }

    private static final long m1722minusVKZWuLQ(short s, long j) {
        return ULong.m1600constructorimpl(ULong.m1600constructorimpl(s & 65535) - j);
    }

    private static final int m1739times7apg3OU(short s, byte b) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) * UInt.m1522constructorimpl(b & 255));
    }

    private static final int m1742timesxj2QHRw(short s, short s2) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) * UInt.m1522constructorimpl(s2 & MAX_VALUE));
    }

    private static final int m1741timesWZ4Q5Ns(short s, int i) {
        return UInt.m1522constructorimpl(UInt.m1522constructorimpl(s & MAX_VALUE) * i);
    }

    private static final long m1740timesVKZWuLQ(short s, long j) {
        return ULong.m1600constructorimpl(ULong.m1600constructorimpl(s & 65535) * j);
    }

    private static final int m1708div7apg3OU(short s, byte b) {
        return UnsignedKt.m1775uintDivideJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(b & 255));
    }

    private static final int m1711divxj2QHRw(short s, short s2) {
        return UnsignedKt.m1775uintDivideJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(s2 & MAX_VALUE));
    }

    private static final int m1710divWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m1775uintDivideJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), i);
    }

    private static final long m1709divVKZWuLQ(short s, long j) {
        return UnsignedKt.m1777ulongDivideeb3DHEI(ULong.m1600constructorimpl(s & 65535), j);
    }

    private static final int m1735rem7apg3OU(short s, byte b) {
        return UnsignedKt.m1776uintRemainderJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(b & 255));
    }

    private static final int m1738remxj2QHRw(short s, short s2) {
        return UnsignedKt.m1776uintRemainderJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(s2 & MAX_VALUE));
    }

    private static final int m1737remWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m1776uintRemainderJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), i);
    }

    private static final long m1736remVKZWuLQ(short s, long j) {
        return UnsignedKt.m1778ulongRemaindereb3DHEI(ULong.m1600constructorimpl(s & 65535), j);
    }

    private static final int m1714floorDiv7apg3OU(short s, byte b) {
        return UnsignedKt.m1775uintDivideJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(b & 255));
    }

    private static final int m1717floorDivxj2QHRw(short s, short s2) {
        return UnsignedKt.m1775uintDivideJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(s2 & MAX_VALUE));
    }

    private static final int m1716floorDivWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m1775uintDivideJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), i);
    }

    private static final long m1715floorDivVKZWuLQ(short s, long j) {
        return UnsignedKt.m1777ulongDivideeb3DHEI(ULong.m1600constructorimpl(s & 65535), j);
    }

    private static final byte m1725mod7apg3OU(short s, byte b) {
        return UByte.m1446constructorimpl((byte) UnsignedKt.m1776uintRemainderJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(b & 255)));
    }

    private static final short m1728modxj2QHRw(short s, short s2) {
        return m1706constructorimpl((short) UnsignedKt.m1776uintRemainderJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(s2 & MAX_VALUE)));
    }

    private static final int m1727modWZ4Q5Ns(short s, int i) {
        return UnsignedKt.m1776uintRemainderJ1ME1BU(UInt.m1522constructorimpl(s & MAX_VALUE), i);
    }

    private static final long m1726modVKZWuLQ(short s, long j) {
        return UnsignedKt.m1778ulongRemaindereb3DHEI(ULong.m1600constructorimpl(s & 65535), j);
    }

    private static final short m1719incMh2AYeg(short s) {
        return m1706constructorimpl((short) (s + 1));
    }

    private static final short m1707decMh2AYeg(short s) {
        return m1706constructorimpl((short) (s - 1));
    }

    private static final UIntRange m1734rangeToxj2QHRw(short s, short s2) {
        return new UIntRange(UInt.m1522constructorimpl(s & MAX_VALUE), UInt.m1522constructorimpl(s2 & MAX_VALUE), null);
    }

    private static final short m1699andxj2QHRw(short s, short s2) {
        return m1706constructorimpl((short) (s & s2));
    }

    private static final short m1729orxj2QHRw(short s, short s2) {
        return m1706constructorimpl((short) (s | s2));
    }

    private static final short m1754xorxj2QHRw(short s, short s2) {
        return m1706constructorimpl((short) (s ^ s2));
    }

    private static final short m1720invMh2AYeg(short s) {
        return m1706constructorimpl((short) (~s));
    }

    private static final byte m1750toUBytew2LRezQ(short s) {
        return UByte.m1446constructorimpl((byte) s);
    }

    private static final int m1751toUIntpVg5ArA(short s) {
        return UInt.m1522constructorimpl(s & MAX_VALUE);
    }

    private static final long m1752toULongsVKNKU(short s) {
        return ULong.m1600constructorimpl(s & 65535);
    }

    public static String m1749toStringimpl(short s) {
        return String.valueOf(s & MAX_VALUE);
    }

    public String toString() {
        return m1749toStringimpl(this.data);
    }
}
