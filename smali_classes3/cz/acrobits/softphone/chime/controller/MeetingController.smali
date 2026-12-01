.class public final Lcz/acrobits/softphone/chime/controller/MeetingController;
.super Ljava/lang/Object;
.source "MeetingController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;
.implements Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;
.implements Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;
.implements Lcz/acrobits/softphone/chime/controller/AudioRouteController;
.implements Lcz/acrobits/app/Application$OnTaskRemoved;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/controller/MeetingController$SINGLETON;,
        Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;,
        Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;,
        Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController\n+ 2 Runnable.kt\nkotlinx/coroutines/RunnableKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 4 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 5 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,1774:1\n17#2:1775\n766#3:1776\n857#3,2:1777\n1045#3:1779\n766#3:1780\n857#3,2:1781\n1851#3,2:1783\n1851#3,2:1785\n766#3:1787\n857#3,2:1788\n766#3:1791\n857#3,2:1792\n1045#3:1794\n766#3:1795\n857#3,2:1796\n1045#3:1798\n819#3:1799\n847#3,2:1800\n766#3:1802\n857#3,2:1803\n766#3:1805\n857#3,2:1806\n766#3:1808\n857#3,2:1809\n766#3:1811\n857#3,2:1812\n766#3:1814\n857#3,2:1815\n1851#3,2:1817\n1851#3,2:1819\n1851#3,2:1821\n1851#3:1825\n1852#3:1829\n766#3:1830\n857#3,2:1831\n766#3:1833\n857#3,2:1834\n1045#3:1836\n766#3:1837\n857#3:1838\n1549#3:1839\n1620#3,3:1840\n1549#3:1843\n1620#3,3:1844\n858#3:1847\n1045#3:1848\n1851#3,2:1849\n1851#3,2:1851\n766#3:1853\n857#3,2:1854\n1549#3:1856\n1620#3,3:1857\n1851#3,2:1860\n1#4:1790\n12708#5,2:1823\n3792#5:1826\n4307#5,2:1827\n*S KotlinDebug\n*F\n+ 1 MeetingController.kt\ncz/acrobits/softphone/chime/controller/MeetingController\n*L\n146#1:1775\n204#1:1776\n204#1:1777,2\n206#1:1779\n210#1:1780\n210#1:1781,2\n239#1:1783,2\n279#1:1785,2\n562#1:1787\n562#1:1788,2\n904#1:1791\n904#1:1792,2\n906#1:1794\n1082#1:1795\n1082#1:1796,2\n1082#1:1798\n1124#1:1799\n1124#1:1800,2\n1193#1:1802\n1193#1:1803,2\n1221#1:1805\n1221#1:1806,2\n1222#1:1808\n1222#1:1809,2\n1241#1:1811\n1241#1:1812,2\n1242#1:1814\n1242#1:1815,2\n1248#1:1817,2\n1294#1:1819,2\n1321#1:1821,2\n1416#1:1825\n1416#1:1829\n1460#1:1830\n1460#1:1831,2\n1461#1:1833\n1461#1:1834,2\n1461#1:1836\n1462#1:1837\n1462#1:1838\n1463#1:1839\n1463#1:1840,3\n1464#1:1843\n1464#1:1844,3\n1462#1:1847\n1464#1:1848\n1479#1:1849,2\n1488#1:1851,2\n1633#1:1853\n1633#1:1854,2\n1645#1:1856\n1645#1:1857,3\n1689#1:1860,2\n1410#1:1823,2\n1417#1:1826\n1417#1:1827,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u00c6\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\t\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010$\n\u0002\u0008\u0004\n\u0002\u0010\t\n\u0002\u0008\u0005\n\u0002\u0010!\n\u0002\u0008\t\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000f\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u000f\n\u0002\u0018\u0002\n\u0002\u0008\u000e\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008 \u0018\u0000 \u009c\u00022\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u00072\u00020\u00082\u00020\t:\u0006\u009c\u0002\u009d\u0002\u009e\u0002B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\nJ\u0010\u0010?\u001a\u00020@2\u0006\u0010A\u001a\u00020\u0004H\u0016J\u0018\u0010B\u001a\u00020@2\u0006\u0010C\u001a\u00020;2\u0006\u0010D\u001a\u00020<H\u0002J\u0018\u0010E\u001a\u00020@2\u0006\u0010F\u001a\u00020;2\u0006\u0010G\u001a\u00020\u001fH\u0002J\u001c\u0010H\u001a\u00020@2\u0012\u0010I\u001a\u000e\u0012\u0004\u0012\u00020K\u0012\u0004\u0012\u00020@0JH\u0002J\u0018\u0010L\u001a\u00020@2\u0006\u0010C\u001a\u00020;2\u0006\u0010M\u001a\u00020<H\u0016J\u0008\u0010N\u001a\u00020@H\u0002J\u0012\u0010O\u001a\u0004\u0018\u00010P2\u0006\u0010Q\u001a\u00020RH\u0002J\u0010\u0010S\u001a\u00020<2\u0006\u0010T\u001a\u00020UH\u0002J\u0006\u0010V\u001a\u00020@J\u0006\u0010W\u001a\u00020@J\u0008\u0010X\u001a\u00020@H\u0002J\u001a\u0010Y\u001a\u0004\u0018\u00010<2\u0006\u0010Z\u001a\u00020K2\u0006\u0010[\u001a\u00020\\H\u0016J\u0008\u0010]\u001a\u00020KH\u0002J\u001a\u0010^\u001a\u0004\u0018\u00010<2\u0006\u0010Z\u001a\u00020K2\u0006\u0010[\u001a\u00020\\H\u0016J\u0010\u0010_\u001a\u00020\u001f2\u0006\u0010`\u001a\u00020KH\u0002J\u001a\u0010a\u001a\u0004\u0018\u00010<2\u0006\u0010Z\u001a\u00020K2\u0006\u0010[\u001a\u00020\\H\u0002J\u0008\u0010b\u001a\u00020cH\u0016J\u0010\u0010d\u001a\u00020c2\u0006\u0010[\u001a\u00020\\H\u0016J\"\u0010e\u001a\u0008\u0012\u0004\u0012\u00020g0f2\u0012\u0010h\u001a\u000e\u0012\u0004\u0012\u00020g\u0012\u0004\u0012\u00020\u001f0JH\u0002J\u0010\u0010i\u001a\u0004\u0018\u00010g2\u0006\u0010Z\u001a\u00020KJ\u0016\u0010j\u001a\u0008\u0012\u0004\u0012\u00020g0f2\u0006\u0010k\u001a\u00020lH\u0002J\u0010\u0010m\u001a\u0004\u0018\u00010g2\u0006\u0010`\u001a\u00020KJ\u0010\u0010n\u001a\u0004\u0018\u00010K2\u0006\u0010`\u001a\u00020KJ\u000c\u0010o\u001a\u0008\u0012\u0004\u0012\u00020q0pJ\u000e\u0010r\u001a\u0008\u0012\u0004\u0012\u00020,0fH\u0016J\u000c\u0010s\u001a\u0008\u0012\u0004\u0012\u00020\u00110pJ\u000c\u0010t\u001a\u0008\u0012\u0004\u0012\u00020\u00110pJ\u0006\u0010u\u001a\u00020\u0015J\u0010\u0010v\u001a\u00020w2\u0006\u0010Q\u001a\u00020xH\u0002J\u0010\u0010y\u001a\u00020z2\u0006\u0010Q\u001a\u00020RH\u0002J\u000c\u0010{\u001a\u0008\u0012\u0004\u0012\u00020g0|J\u0012\u0010}\u001a\u000e\u0012\u0004\u0012\u00020K\u0012\u0004\u0012\u00020g0~J\u0006\u0010\u007f\u001a\u00020\u0017J\u0007\u0010\u0080\u0001\u001a\u00020,J\u0011\u0010\u0081\u0001\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010,0pH\u0016J\u0008\u0010\u0082\u0001\u001a\u00030\u0083\u0001J\u000f\u0010\u0084\u0001\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001000pJ\r\u0010\u0085\u0001\u001a\u0008\u0012\u0004\u0012\u00020g0fJ\r\u0010\u0086\u0001\u001a\u0008\u0012\u0004\u0012\u00020K0fJ\r\u0010\u0087\u0001\u001a\u0008\u0012\u0004\u0012\u00020g0fJ\u000e\u0010\u0088\u0001\u001a\t\u0012\u0004\u0012\u00020g0\u0089\u0001J\r\u0010\u008a\u0001\u001a\u0008\u0012\u0004\u0012\u0002080pJ\t\u0010\u008b\u0001\u001a\u0004\u0018\u00010gJ\u001b\u0010\u008c\u0001\u001a\u00020l2\u0007\u0010\u008d\u0001\u001a\u00020l2\u0007\u0010\u008e\u0001\u001a\u00020\u001fH\u0002J\u0017\u0010\u008f\u0001\u001a\u0008\u0012\u0004\u0012\u00020<0|2\u0006\u0010[\u001a\u00020\\H\u0016J\r\u0010\u0090\u0001\u001a\u0008\u0012\u0004\u0012\u00020<0|JA\u0010\u0091\u0001\u001a\u00020@2\u0008\u0010\u0092\u0001\u001a\u00030\u0093\u00012\t\u0010\u0094\u0001\u001a\u0004\u0018\u00010g2\t\u0010\u0095\u0001\u001a\u0004\u0018\u00010g2\n\u0010\u0096\u0001\u001a\u0005\u0018\u00010\u0097\u00012\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J\u0019\u0010\u009a\u0001\u001a\u00020@2\u0008\u0010\u009b\u0001\u001a\u00030\u009c\u00012\u0006\u0010#\u001a\u00020$J\u0007\u0010\u009d\u0001\u001a\u00020\u001fJ\r\u0010\u009e\u0001\u001a\u0008\u0012\u0004\u0012\u00020\u001f0pJ\r\u0010\u009f\u0001\u001a\u0008\u0012\u0004\u0012\u00020\u001f0pJ\r\u0010\u00a0\u0001\u001a\u0008\u0012\u0004\u0012\u00020\u001f0pJ\u000c\u0010\"\u001a\u0008\u0012\u0004\u0012\u00020\u001f0pJ\t\u0010\u00a1\u0001\u001a\u00020\u001fH\u0002J\u0015\u0010\u00a2\u0001\u001a\u00020@2\n\u0010\u0096\u0001\u001a\u0005\u0018\u00010\u0097\u0001H\u0002J \u0010\u00a3\u0001\u001a\u00020@2\u000f\u0010\u00a4\u0001\u001a\n\u0012\u0005\u0012\u00030\u00a6\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00a7\u0001J \u0010\u00a8\u0001\u001a\u00020@2\u000f\u0010\u00a4\u0001\u001a\n\u0012\u0005\u0012\u00030\u00a6\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00a7\u0001J \u0010\u00a9\u0001\u001a\u00020@2\u000f\u0010\u00a4\u0001\u001a\n\u0012\u0005\u0012\u00030\u00a6\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00a7\u0001J \u0010\u00aa\u0001\u001a\u00020@2\u000f\u0010\u00a4\u0001\u001a\n\u0012\u0005\u0012\u00030\u00a6\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00a7\u0001J \u0010\u00ab\u0001\u001a\u00020@2\u000f\u0010\u00a4\u0001\u001a\n\u0012\u0005\u0012\u00030\u00a6\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00a7\u0001J\u0019\u0010\u00ac\u0001\u001a\u00020@2\u000e\u0010\u00ad\u0001\u001a\t\u0012\u0005\u0012\u00030\u00ae\u00010fH\u0016J\t\u0010\u00af\u0001\u001a\u00020@H\u0016J\t\u0010\u00b0\u0001\u001a\u00020@H\u0016J\u0012\u0010\u00b1\u0001\u001a\u00020@2\u0007\u0010\u00b2\u0001\u001a\u00020\u001fH\u0016J\u0012\u0010\u00b3\u0001\u001a\u00020@2\u0007\u0010\u00b2\u0001\u001a\u00020\u001fH\u0016J\u0013\u0010\u00b4\u0001\u001a\u00020@2\u0008\u0010\u00b5\u0001\u001a\u00030\u00b6\u0001H\u0016J\u001d\u0010\u00b7\u0001\u001a\u00020@2\u0008\u0010\u00b8\u0001\u001a\u00030\u00b9\u00012\u0008\u0010\u00ba\u0001\u001a\u00030\u00bb\u0001H\u0016J\t\u0010\u00bc\u0001\u001a\u00020@H\u0002J\t\u0010\u00bd\u0001\u001a\u00020@H\u0016J\t\u0010\u00be\u0001\u001a\u00020@H\u0016J,\u0010\u00bf\u0001\u001a\u00020@2\u000b\u0008\u0002\u0010\u0095\u0001\u001a\u0004\u0018\u00010g2\t\u0008\u0002\u0010\u00c0\u0001\u001a\u00020\u001f2\t\u0008\u0002\u0010\u00c1\u0001\u001a\u00020cH\u0002J\u0012\u0010\u00c2\u0001\u001a\u00020@2\u0007\u0010\u00c3\u0001\u001a\u00020,H\u0002J\u0015\u0010\u00c4\u0001\u001a\u00020@2\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J)\u0010\u00c5\u0001\u001a\u00020@2\u000f\u0010\u00a4\u0001\u001a\n\u0012\u0005\u0012\u00030\u00a6\u00010\u00a5\u00012\u0007\u0010\u00c6\u0001\u001a\u00020\u001fH\u0002\u00a2\u0006\u0003\u0010\u00c7\u0001J\t\u0010\u00c8\u0001\u001a\u00020@H\u0002J\u0013\u0010\u00c9\u0001\u001a\u00020@2\u0008\u0010\u00ca\u0001\u001a\u00030\u00cb\u0001H\u0016J \u0010\u00cc\u0001\u001a\u00020@2\t\u0010\u0094\u0001\u001a\u0004\u0018\u00010g2\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J\u0012\u0010\u00cd\u0001\u001a\u00020@2\u0007\u0010\u00ce\u0001\u001a\u00020KH\u0002J\u0019\u0010\u00cf\u0001\u001a\u00020@2\u000e\u0010\u00d0\u0001\u001a\t\u0012\u0005\u0012\u00030\u00d1\u00010fH\u0016J\u0019\u0010\u00d2\u0001\u001a\u00020@2\u000e\u0010\u00d0\u0001\u001a\t\u0012\u0005\u0012\u00030\u00d1\u00010fH\u0016J\u0015\u0010\u00d3\u0001\u001a\u00020@2\n\u0010\u0098\u0001\u001a\u0005\u0018\u00010\u0099\u0001H\u0002J \u0010\u00d4\u0001\u001a\u00020@2\u000f\u0010\u00d5\u0001\u001a\n\u0012\u0005\u0012\u00030\u00d6\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00d7\u0001J$\u0010\u00d8\u0001\u001a\u00020@2\u0007\u0010Q\u001a\u00030\u00d9\u00012\u0008\u0010\u00da\u0001\u001a\u00030\u00db\u00012\u0006\u0010`\u001a\u00020KH\u0002J\u0012\u0010\u00dc\u0001\u001a\u00020@2\u0007\u0010Q\u001a\u00030\u00d9\u0001H\u0002J\t\u0010\u00dd\u0001\u001a\u00020@H\u0016J\u0011\u0010\u00de\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020KH\u0002J\u0011\u0010\u00df\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020KH\u0002J\u0011\u0010\u00e0\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020KH\u0002J\u0013\u0010\u00e1\u0001\u001a\u00020@2\u0008\u0010\u00b5\u0001\u001a\u00030\u00b6\u0001H\u0016J\t\u0010\u00e2\u0001\u001a\u00020@H\u0016J\u0013\u0010\u00e3\u0001\u001a\u00020@2\u0008\u0010\u00b5\u0001\u001a\u00030\u00b6\u0001H\u0016J\u0011\u0010\u00e4\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010\u00e5\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010\u00e6\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010\u00e7\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J\u0011\u0010\u00e8\u0001\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0016J \u0010\u00e9\u0001\u001a\u00020@2\u000f\u0010\u00ea\u0001\u001a\n\u0012\u0005\u0012\u00030\u00eb\u00010\u00a5\u0001H\u0016\u00a2\u0006\u0003\u0010\u00ec\u0001J\u0007\u0010\u00ed\u0001\u001a\u00020@J\u0018\u0010\u00ee\u0001\u001a\u00020@2\u0006\u0010Z\u001a\u00020K2\u0007\u0010\u00ef\u0001\u001a\u00020\u001fJ\t\u0010\u00f0\u0001\u001a\u00020@H\u0002J\t\u0010\u00f1\u0001\u001a\u00020@H\u0016J\u0011\u0010\u00f2\u0001\u001a\u00020@2\u0006\u0010A\u001a\u00020\u0004H\u0016J\u001a\u0010\u00f3\u0001\u001a\u00020@2\u0006\u0010C\u001a\u00020;2\u0007\u0010\u00f4\u0001\u001a\u00020\u001fH\u0016J\u000f\u0010\u00f5\u0001\u001a\u00020@2\u0006\u0010#\u001a\u00020$J\u0010\u0010\u00f6\u0001\u001a\u00020@2\u0007\u0010\u00f7\u0001\u001a\u00020KJ\u001d\u0010\u00f8\u0001\u001a\u00020\u001f2\u0008\u0010Z\u001a\u0004\u0018\u00010K2\u0008\u0010\u00f9\u0001\u001a\u00030\u00fa\u0001H\u0002J\u0012\u0010\u00fb\u0001\u001a\u00020@2\u0007\u0010\u00fc\u0001\u001a\u00020\u001fH\u0002J\u001d\u0010\u00fd\u0001\u001a\u00020\u001f2\u0008\u0010Z\u001a\u0004\u0018\u00010K2\u0008\u0010\u00fe\u0001\u001a\u00030\u00ff\u0001H\u0002J\t\u0010\u0080\u0002\u001a\u00020\u001fH\u0002J\u0011\u0010\u0081\u0002\u001a\u00020@2\u0006\u0010T\u001a\u00020UH\u0002J\t\u0010\u0082\u0002\u001a\u00020@H\u0002J\t\u0010\u0083\u0002\u001a\u00020@H\u0002J\t\u0010\u0084\u0002\u001a\u00020@H\u0002J\t\u0010\u0085\u0002\u001a\u00020@H\u0002J\t\u0010\u0086\u0002\u001a\u00020@H\u0002J\u0007\u0010\u0087\u0002\u001a\u00020@J\u0010\u0010\u0087\u0002\u001a\u00020@2\u0007\u0010\u0088\u0002\u001a\u00020cJ\u0007\u0010\u0089\u0002\u001a\u00020@J\u0011\u0010\u008a\u0002\u001a\u00020@2\u0008\u0010Z\u001a\u0004\u0018\u00010KJ\u001a\u0010\u008b\u0002\u001a\u00020@2\u000b\u0008\u0002\u0010\u008c\u0002\u001a\u0004\u0018\u00010\u001f\u00a2\u0006\u0003\u0010\u008d\u0002J\u0007\u0010\u008e\u0002\u001a\u00020@J\u0007\u0010\u008f\u0002\u001a\u00020@J\u0007\u0010\u0090\u0002\u001a\u00020@J\u0012\u0010\u0091\u0002\u001a\u00020@2\u0007\u0010\u0092\u0002\u001a\u00020\u0011H\u0002J\u0013\u0010\u0093\u0002\u001a\u00020@2\u0008\u0010D\u001a\u0004\u0018\u00010<H\u0016J\u0012\u0010\u0093\u0002\u001a\u00020@2\u0007\u0010\u0094\u0002\u001a\u00020cH\u0016J\t\u0010\u0095\u0002\u001a\u00020@H\u0002J\t\u0010\u0096\u0002\u001a\u00020@H\u0002J\u0010\u0010\u0097\u0002\u001a\u00020@2\u0007\u0010\u0098\u0002\u001a\u000200J\t\u0010\u0099\u0002\u001a\u00020@H\u0002J\u001b\u0010\u0099\u0002\u001a\u00020@2\u0006\u0010`\u001a\u00020K2\u0008\u0010\u00da\u0001\u001a\u00030\u00db\u0001H\u0002J\u0012\u0010\u009a\u0002\u001a\u00020K2\u0007\u0010\u009b\u0002\u001a\u00020KH\u0002R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082.\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u000f\u001a\u0010\u0012\u000c\u0012\n \u0012*\u0004\u0018\u00010\u00110\u00110\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u0013\u001a\u0010\u0012\u000c\u0012\n \u0012*\u0004\u0018\u00010\u00110\u00110\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0018\u001a\u00020\u0019X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0012\u0010\u001a\u001a\u00060\u001bj\u0002`\u001cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u001d\u001a\u0010\u0012\u000c\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010 \u001a\u0010\u0012\u000c\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010!\u001a\u0010\u0012\u000c\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010\"\u001a\u0010\u0012\u000c\u0012\n \u0012*\u0004\u0018\u00010\u001f0\u001f0\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010#\u001a\u0004\u0018\u00010$X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008%\u0010&\"\u0004\u0008\'\u0010(R\u000e\u0010)\u001a\u00020*X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0016\u0010+\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010,0\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010-\u001a\u00020.X\u0082.\u00a2\u0006\u0002\n\u0000R\u0016\u0010/\u001a\n\u0012\u0006\u0012\u0004\u0018\u0001000\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u00101\u001a\u000202X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u00103\u001a\u000204X\u0082.\u00a2\u0006\u0002\n\u0000R\u0010\u00105\u001a\u0004\u0018\u000106X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u00107\u001a\u0008\u0012\u0004\u0012\u0002080\u001eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u00109\u001a\u000e\u0012\u0004\u0012\u00020;\u0012\u0004\u0012\u00020<0:X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010=\u001a\u00020>X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u009f\u0002"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnCallStateChanged;",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder;",
        "Lcz/acrobits/softphone/chime/controller/AudioRouteController;",
        "Lcz/acrobits/app/Application$OnTaskRemoved;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;",
        "()V",
        "activeSpeakerHandler",
        "Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;",
        "audioDeviceManager",
        "Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;",
        "changedAttendeesData",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;",
        "kotlin.jvm.PlatformType",
        "changedVideoTilesData",
        "chatStorage",
        "Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;",
        "dataMessageHandler",
        "Lcz/acrobits/softphone/chime/handler/DataMessageHandler;",
        "disposableHolder",
        "Lcz/acrobits/commons/DisposableHolder;",
        "endCallRunnable",
        "Ljava/lang/Runnable;",
        "Lkotlinx/coroutines/Runnable;",
        "isCameraOnData",
        "Landroidx/lifecycle/MutableLiveData;",
        "",
        "isMutedData",
        "isSubscribedData",
        "isVoiceFocusEnabled",
        "listener",
        "Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;",
        "getListener",
        "()Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;",
        "setListener",
        "(Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "mediaDeviceType",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
        "meetingModel",
        "Lcz/acrobits/softphone/chime/model/MeetingModel;",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "meetingSFX",
        "Lcz/acrobits/softphone/chime/controller/MeetingSFX;",
        "meetingSensorsInterface",
        "Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;",
        "recordingAwaitJob",
        "Lkotlinx/coroutines/Job;",
        "recordingData",
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
        "renderViewToVideoTileMap",
        "",
        "Lcz/acrobits/softphone/chime/data/VideoStreamView;",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "tracking",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "addDeviceChangeObserver",
        "",
        "observer",
        "addView",
        "videoRenderView",
        "videoTile",
        "applyVideoParams",
        "videoView",
        "isLocal",
        "awaitRecordingStart",
        "callback",
        "Lkotlin/Function1;",
        "",
        "bindView",
        "videoCollectionTile",
        "checkIfModeratorJoined",
        "createSessionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "info",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "createVideoCollectionTile",
        "tileState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "deInit",
        "endMeeting",
        "endMeetingIfNoModeratorExists",
        "findActiveVideo",
        "attendeeId",
        "videoPriority",
        "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
        "findCurrentUserId",
        "findPausedVideo",
        "findRosterAttendee",
        "userId",
        "findVideo",
        "getActiveAudioRouteIndex",
        "",
        "getActiveVideoCount",
        "getAttendeeByCond",
        "",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "condition",
        "getAttendeeById",
        "getAttendeeByRole",
        "userRole",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "getAttendeeByUserId",
        "getAttendeeNameByUserId",
        "getAudioFocus",
        "Landroidx/lifecycle/LiveData;",
        "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;",
        "getAudioRoutes",
        "getChangedAttendees",
        "getChangedVideoTiles",
        "getChimeChatStorage",
        "getCreateAttendeeResponse",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;",
        "Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;",
        "getCreateMeetingResponse",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;",
        "getCurrentRosterList",
        "",
        "getCurrentRosterMap",
        "",
        "getDataMessageHandler",
        "getInactiveAudioRoute",
        "getMediaDeviceType",
        "getMeetingId",
        "",
        "getMeetingRoom",
        "getModerators",
        "getModeratorsNameList",
        "getNotModerators",
        "getParticipantList",
        "",
        "getRecordingStatus",
        "getSelfAttendee",
        "getUpdatedRole",
        "attendeeRole",
        "presentInModerators",
        "getVideoTiles",
        "getVideoTilesStates",
        "handleAction",
        "messageType",
        "Lcz/acrobits/softphone/chime/utils/MessageType;",
        "attendee",
        "senderAttendee",
        "moderators",
        "Lcz/acrobits/ali/Json$Array;",
        "body",
        "Lcz/acrobits/ali/Json$Dict;",
        "initSession",
        "sessionSetUp",
        "Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;",
        "isCurrentUserOwnerOrModerator",
        "isInMeeting",
        "isMicMuted",
        "isVideoOn",
        "maxVideoTileReached",
        "meetingPermissionChanged",
        "onAttendeesDropped",
        "attendeeInfo",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V",
        "onAttendeesJoined",
        "onAttendeesLeft",
        "onAttendeesMuted",
        "onAttendeesUnmuted",
        "onAudioDeviceChanged",
        "freshAudioDeviceList",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "onAudioSessionCancelledReconnect",
        "onAudioSessionDropped",
        "onAudioSessionStarted",
        "reconnecting",
        "onAudioSessionStartedConnecting",
        "onAudioSessionStopped",
        "sessionStatus",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;",
        "onCallStateChanged",
        "call",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        "state",
        "Lcz/acrobits/libsoftphone/data/Call$State;",
        "onCameraDisabledByModerator",
        "onConnectionBecamePoor",
        "onConnectionRecovered",
        "onEndMeetingRequestReceived",
        "terminatedByModerator",
        "messageResId",
        "onMediaDeviceTypeChanged",
        "deviceType",
        "onMeetingLocked",
        "onMute",
        "muted",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Z)V",
        "onMuteMicByModerator",
        "onNetworkChangeDetected",
        "network",
        "Lcz/acrobits/libsoftphone/network/Network;",
        "onPlatformAnnouncement",
        "onRecordingStarted",
        "recordingUserId",
        "onRemoteVideoSourceAvailable",
        "sources",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
        "onRemoteVideoSourceUnavailable",
        "onScreenSharingSessionLocked",
        "onSignalStrengthChanged",
        "signalUpdates",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V",
        "onStartRecording",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "recordingStatus",
        "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "onStopRecording",
        "onTaskRemoved",
        "onVideoAddedUpdate",
        "onVideoChangedUpdate",
        "onVideoRemovedUpdate",
        "onVideoSessionStarted",
        "onVideoSessionStartedConnecting",
        "onVideoSessionStopped",
        "onVideoTileAdded",
        "onVideoTilePaused",
        "onVideoTileRemoved",
        "onVideoTileResumed",
        "onVideoTileSizeChanged",
        "onVolumeChanged",
        "volumeUpdates",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V",
        "pauseSession",
        "pinAttendee",
        "pin",
        "refreshAttendeesInfo",
        "removeAllViews",
        "removeDeviceChangeObserver",
        "removeView",
        "release",
        "resumeSession",
        "sendChatMessage",
        "message",
        "setSignalStrength",
        "strength",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;",
        "setVoiceFocusEnabled",
        "enabled",
        "setVolumeLevel",
        "volumeLevel",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;",
        "shouldUpdateLocalVideoMirror",
        "showVideoTile",
        "startLocalVideo",
        "stopCamera",
        "stopLocalVideo",
        "subscribeAnalyticsObservers",
        "subscribeToAttendeeChangeHandlers",
        "switchAudio",
        "index",
        "switchCamera",
        "toggleModeratorRole",
        "toggleMute",
        "mute",
        "(Ljava/lang/Boolean;)V",
        "toggleRecording",
        "toggleVideo",
        "toggleVoiceFocus",
        "triggerChangedAttendees",
        "updateInfo",
        "unbindVideo",
        "tileId",
        "unsubscribeAnalyticsObservers",
        "unsubscribeFromAttendeeChangeHandlers",
        "updateMeetingRoom",
        "room",
        "updateRecordingStatus",
        "urlRewriter",
        "url",
        "Companion",
        "Listener",
        "SINGLETON",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MAX_VIDEO_FORMAT_FPS:I = 0xf

.field private static final MAX_VIDEO_FORMAT_HEIGHT:I = 0x320

.field private static final MAX_VIDEO_TILE_COUNT:I = 0x10

.field private static final WAIT_MODERATOR_UNTIL:J = 0x493e0L

.field private static final instance$delegate:Lkotlin/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/Lazy<",
            "Lcz/acrobits/softphone/chime/controller/MeetingController;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private activeSpeakerHandler:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

.field private audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

.field private final changedAttendeesData:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final changedVideoTilesData:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;",
            ">;"
        }
    .end annotation
.end field

.field private chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

.field private dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

.field private final disposableHolder:Lcz/acrobits/commons/DisposableHolder;

.field private final endCallRunnable:Ljava/lang/Runnable;

.field private isCameraOnData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private isMutedData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private isSubscribedData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private isVoiceFocusEnabled:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field

.field private listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private mediaDeviceType:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            ">;"
        }
    .end annotation
.end field

.field private meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

.field private meetingRoom:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;"
        }
    .end annotation
.end field

.field private final meetingSFX:Lcz/acrobits/softphone/chime/controller/MeetingSFX;

.field private meetingSensorsInterface:Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

.field private recordingAwaitJob:Lkotlinx/coroutines/Job;

.field private recordingData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final renderViewToVideoTileMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/softphone/chime/data/VideoStreamView;",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation
.end field

.field private final tracking:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;


# direct methods
.method public static synthetic $r8$lambda$f8R3Y2e7m2MryeMSS8bbIBQGh2g(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->unsubscribeFromAttendeeChangeHandlers$lambda$9(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    .line 111
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->LOG:Lcz/acrobits/ali/Log;

    .line 112
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion$instance$2;->INSTANCE:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion$instance$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->instance$delegate:Lkotlin/Lazy;

    return-void
.end method

.method private constructor <init>()V
    .locals 3

    .line 92
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 123
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 129
    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/controller/MeetingSFX;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSFX:Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    .line 130
    sget-object v0, Lcz/acrobits/softphone/tracking/TrackingNative;->Factory:Lcz/acrobits/softphone/tracking/TrackingNative$Factory;

    const-class v1, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-static {v1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v1

    const-string v2, "getService(TrackingNative::class.java)"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/tracking/TrackingNative$Factory;->chimeMeeting(Lcz/acrobits/softphone/tracking/TrackingNative;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->tracking:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    .line 132
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    .line 133
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v2, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedAttendeesData:Lcz/acrobits/util/InternalLiveData;

    .line 134
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v2, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedVideoTilesData:Lcz/acrobits/util/InternalLiveData;

    .line 136
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isMutedData:Landroidx/lifecycle/MutableLiveData;

    .line 137
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    .line 138
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    .line 139
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    .line 140
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    .line 141
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mediaDeviceType:Landroidx/lifecycle/MutableLiveData;

    .line 142
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isVoiceFocusEnabled:Landroidx/lifecycle/MutableLiveData;

    .line 1775
    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$special$$inlined$Runnable$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$special$$inlined$Runnable$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    check-cast v0, Ljava/lang/Runnable;

    .line 146
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->endCallRunnable:Ljava/lang/Runnable;

    .line 147
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->disposableHolder:Lcz/acrobits/commons/DisposableHolder;

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;-><init>()V

    return-void
.end method

.method public static final synthetic access$checkIfModeratorJoined(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    .line 92
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->checkIfModeratorJoined()V

    return-void
.end method

.method public static final synthetic access$endMeetingIfNoModeratorExists(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    .line 92
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->endMeetingIfNoModeratorExists()V

    return-void
.end method

.method public static final synthetic access$getChatStorage$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;
    .locals 0

    .line 92
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    return-object p0
.end method

.method public static final synthetic access$getInstance$delegate$cp()Lkotlin/Lazy;
    .locals 1

    .line 92
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->instance$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 92
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getMeetingModel$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/model/MeetingModel;
    .locals 0

    .line 92
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    return-object p0
.end method

.method public static final synthetic access$getMeetingSFX$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Lcz/acrobits/softphone/chime/controller/MeetingSFX;
    .locals 0

    .line 92
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSFX:Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    return-object p0
.end method

.method public static final synthetic access$handleAction(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 92
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->handleAction(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method

.method public static final synthetic access$isCameraOnData$p(Lcz/acrobits/softphone/chime/controller/MeetingController;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 92
    iget-object p0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$onMediaDeviceTypeChanged(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onMediaDeviceTypeChanged(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V

    return-void
.end method

.method public static final synthetic access$onRecordingStarted(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onRecordingStarted(Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$onStartRecording(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$onStopRecording(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public static final synthetic access$onVideoChangedUpdate(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onVideoChangedUpdate(Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$onVideoRemovedUpdate(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onVideoRemovedUpdate(Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$refreshAttendeesInfo(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    .line 92
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->refreshAttendeesInfo()V

    return-void
.end method

.method public static final synthetic access$setSignalStrength(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)Z
    .locals 0

    .line 92
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->setSignalStrength(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)Z

    move-result p0

    return p0
.end method

.method public static final synthetic access$setVolumeLevel(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)Z
    .locals 0

    .line 92
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->setVolumeLevel(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)Z

    move-result p0

    return p0
.end method

.method public static final synthetic access$showVideoTile(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->showVideoTile(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V

    return-void
.end method

.method public static final synthetic access$triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    return-void
.end method

.method public static final synthetic access$updateRecordingStatus(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 0

    .line 92
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus()V

    return-void
.end method

.method public static final synthetic access$updateRecordingStatus(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V
    .locals 0

    .line 92
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    return-void
.end method

.method public static final synthetic access$urlRewriter(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 92
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->urlRewriter(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method private final addView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V
    .locals 1

    .line 1329
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    .line 1331
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->removeView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V

    .line 1333
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->applyVideoParams(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V

    .line 1334
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 1335
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object p2

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->addVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    return-void
.end method

.method private final applyVideoParams(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V
    .locals 1

    .line 1140
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getLogger()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setLogger(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 1142
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;->AspectFill:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setScalingType(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoScalingType;)V

    const/4 v0, 0x1

    if-ne p2, v0, :cond_1

    .line 1145
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->shouldUpdateLocalVideoMirror()Z

    move-result p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setMirror(Z)V

    goto :goto_0

    :cond_1
    if-nez p2, :cond_2

    const/4 p2, 0x0

    .line 1146
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->setMirror(Z)V

    :cond_2
    :goto_0
    return-void
.end method

.method private final awaitRecordingStart(Lkotlin/jvm/functions/Function1;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 540
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingAwaitJob:Lkotlinx/coroutines/Job;

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lkotlinx/coroutines/Job;->isActive()Z

    move-result v0

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    if-eqz v1, :cond_1

    return-void

    .line 543
    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 v3, 0x0

    const/4 v4, 0x0

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$awaitRecordingStart$1;

    const/4 v1, 0x0

    invoke-direct {v0, p0, p1, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController$awaitRecordingStart$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    move-object v5, v0

    check-cast v5, Lkotlin/jvm/functions/Function2;

    const/4 v6, 0x3

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingAwaitJob:Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final checkIfModeratorJoined()V
    .locals 2

    .line 1723
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getModerators()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    if-eqz v0, :cond_0

    .line 1724
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->endCallRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    :cond_0
    return-void
.end method

.method private final createSessionConfiguration(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;
    .locals 3

    .line 360
    :try_start_0
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    .line 361
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCreateMeetingResponse(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;)Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;

    move-result-object v1

    .line 362
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getAttendeeInfo()Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCreateAttendeeResponse(Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;)Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;

    move-result-object p1

    .line 363
    new-instance v2, Lcz/acrobits/softphone/chime/controller/MeetingController$createSessionConfiguration$1;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$createSessionConfiguration$1;-><init>(Ljava/lang/Object;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    .line 360
    invoke-direct {v0, v1, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;Lkotlin/jvm/functions/Function1;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 368
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Ljava/lang/Exception;->getLocalizedMessage()Ljava/lang/String;

    move-result-object p1

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Error creating session configuration: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method private final createVideoCollectionTile(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 10

    .line 409
    sget-object v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getAttendeeId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    .line 410
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_2

    :cond_1
    const-string v0, ""

    :cond_2
    move-object v4, v0

    .line 411
    new-instance v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    new-instance v6, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    const/4 v2, 0x1

    invoke-direct {v6, v1, v2, v1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoContentHint;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    const/4 v7, 0x0

    const/16 v8, 0x10

    const/4 v9, 0x0

    move-object v2, v0

    move-object v5, p1

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;-><init>(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-object v0
.end method

.method private final endMeetingIfNoModeratorExists()V
    .locals 4

    .line 1715
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getModeratorRequired()Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getModerators()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 1716
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->endCallRunnable:Ljava/lang/Runnable;

    const-wide/32 v2, 0x493e0

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_1
    return-void
.end method

.method private final findCurrentUserId()Ljava/lang/String;
    .locals 3

    .line 633
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    move v2, v1

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    if-ne v2, v1, :cond_1

    .line 636
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v0

    goto :goto_1

    :cond_1
    if-nez v2, :cond_3

    .line 637
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_2

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getInitialSetUp()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getUserId()Ljava/lang/String;

    move-result-object v0

    :goto_1
    return-object v0

    :cond_3
    new-instance v0, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {v0}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw v0
.end method

.method private final findRosterAttendee(Ljava/lang/String;)Z
    .locals 7

    .line 645
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    xor-int/2addr v0, v1

    const/4 v2, 0x0

    if-eqz v0, :cond_1

    .line 647
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByUserId(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    goto :goto_0

    .line 651
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v3, 0x0

    if-nez v0, :cond_2

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v3

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getInitialSetUp()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getAttendees()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_3
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_4

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    move-object v5, v4

    check-cast v5, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;

    sget-object v6, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;->getExternalUserId()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v6, v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getUserIdFromExternalUserId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    invoke-static {v5, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_3

    move-object v3, v4

    :cond_4
    if-eqz v3, :cond_0

    :goto_0
    return v1
.end method

.method private final findVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 5

    .line 1193
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1802
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/Collection;

    .line 1803
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1193
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    .line 1803
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1804
    :cond_2
    check-cast v2, Ljava/util/List;

    .line 1194
    invoke-interface {v2}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_3

    return-object v1

    .line 1197
    :cond_3
    sget-object p1, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    if-eq p1, p2, :cond_c

    const/4 v0, 0x2

    if-eq p1, v0, :cond_9

    const/4 v0, 0x3

    if-ne p1, v0, :cond_8

    .line 1203
    check-cast v2, Ljava/lang/Iterable;

    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    move-object v3, v0

    check-cast v3, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v3

    if-eqz v3, :cond_4

    goto :goto_1

    :cond_5
    move-object v0, v1

    :goto_1
    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    if-nez v0, :cond_f

    .line 1204
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_6
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_7

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    move-object v2, v0

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v2

    xor-int/2addr v2, p2

    if-eqz v2, :cond_6

    move-object v1, v0

    :cond_7
    move-object v0, v1

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    goto :goto_2

    :cond_8
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 1200
    :cond_9
    check-cast v2, Ljava/lang/Iterable;

    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_a
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_b

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    move-object v0, p2

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v0

    if-eqz v0, :cond_a

    move-object v1, p2

    :cond_b
    move-object v0, v1

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    goto :goto_2

    .line 1199
    :cond_c
    check-cast v2, Ljava/lang/Iterable;

    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_d
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_e

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    move-object v2, v0

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v2

    xor-int/2addr v2, p2

    if-eqz v2, :cond_d

    move-object v1, v0

    :cond_e
    move-object v0, v1

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    :cond_f
    :goto_2
    return-object v0
.end method

.method private final getAttendeeByCond(Lkotlin/jvm/functions/Function1;)Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            "Ljava/lang/Boolean;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1633
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1853
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1854
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1633
    invoke-interface {p1, v3}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Boolean;

    invoke-virtual {v3}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v3

    if-eqz v3, :cond_1

    .line 1854
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1855
    :cond_2
    check-cast v1, Ljava/util/List;

    return-object v1
.end method

.method private final getAttendeeByRole(Lcz/acrobits/softphone/chime/role/UserRole;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/role/UserRole;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1629
    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$getAttendeeByRole$1;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$getAttendeeByRole$1;-><init>(Lcz/acrobits/softphone/chime/role/UserRole;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByCond(Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method

.method private final getCreateAttendeeResponse(Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;)Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;
    .locals 4

    .line 392
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;->getExternalUserId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;->getJoinToken()Ljava/lang/String;

    move-result-object v3

    invoke-direct {v0, v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 393
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v1, :cond_0

    const-string v1, "meetingModel"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAttendeeInfo;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->setSelfAttendeeId(Ljava/lang/String;)V

    .line 394
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;

    invoke-direct {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/CreateAttendeeResponse;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/Attendee;)V

    return-object p1
.end method

.method private final getCreateMeetingResponse(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;)Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;
    .locals 9

    .line 377
    new-instance v8, Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;

    .line 378
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getMediaPlacementInfo()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->getAudioFallbackUrl()Ljava/lang/String;

    move-result-object v1

    .line 379
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getMediaPlacementInfo()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->getAudioHostUrl()Ljava/lang/String;

    move-result-object v2

    .line 380
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getMediaPlacementInfo()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->getSignalingUrl()Ljava/lang/String;

    move-result-object v3

    .line 381
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getMediaPlacementInfo()Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMediaPlacementInfo;->getTurnControlUrl()Ljava/lang/String;

    move-result-object v4

    const/4 v5, 0x0

    const/16 v6, 0x10

    const/4 v7, 0x0

    move-object v0, v8

    .line 377
    invoke-direct/range {v0 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 384
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getExternalMeetingId()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getMediaRegion()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;->getChimeMeetingId()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, v1, v8, v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/session/MediaPlacement;Ljava/lang/String;Ljava/lang/String;)V

    .line 385
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;

    invoke-direct {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/CreateMeetingResponse;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/Meeting;)V

    return-object p1
.end method

.method private final getUpdatedRole(Lcz/acrobits/softphone/chime/role/UserRole;Z)Lcz/acrobits/softphone/chime/role/UserRole;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-ne p2, v1, :cond_3

    .line 1437
    sget-object p2, Lcz/acrobits/softphone/chime/role/UserRole;->AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne p1, p2, :cond_0

    move v0, v1

    :cond_0
    if-ne v0, v1, :cond_1

    .line 1439
    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_0

    :cond_1
    if-nez v0, :cond_2

    goto :goto_0

    .line 1440
    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_3
    if-nez p2, :cond_7

    .line 1442
    sget-object p2, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne p1, p2, :cond_4

    move v0, v1

    :cond_4
    if-ne v0, v1, :cond_5

    .line 1444
    sget-object p1, Lcz/acrobits/softphone/chime/role/UserRole;->AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_0

    :cond_5
    if-nez v0, :cond_6

    :goto_0
    return-object p1

    .line 1445
    :cond_6
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_7
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method private final handleAction(Lcz/acrobits/softphone/chime/utils/MessageType;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Array;Lcz/acrobits/ali/Json$Dict;)V
    .locals 6

    .line 1342
    sget-object v1, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$2:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/utils/MessageType;->ordinal()I

    move-result v2

    aget v1, v1, v2

    const-string v2, ""

    packed-switch v1, :pswitch_data_0

    goto :goto_1

    .line 1354
    :pswitch_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSFX:Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    const-string v1, "recording_started"

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->play(Ljava/lang/String;)V

    goto :goto_1

    .line 1353
    :pswitch_1
    invoke-direct {p0, p2, p5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onPlatformAnnouncement(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_1

    .line 1352
    :pswitch_2
    invoke-direct {p0, p5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onScreenSharingSessionLocked(Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_1

    .line 1351
    :pswitch_3
    invoke-direct {p0, p5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onMeetingLocked(Lcz/acrobits/ali/Json$Dict;)V

    goto :goto_1

    :pswitch_4
    if-eqz p3, :cond_1

    .line 1350
    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move-object v2, v0

    :cond_1
    :goto_0
    sget-object v0, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Running:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-direct {p0, v2, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    goto :goto_1

    .line 1349
    :pswitch_5
    sget-object v0, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-direct {p0, v2, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    goto :goto_1

    .line 1348
    :pswitch_6
    invoke-direct {p0, p4}, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingPermissionChanged(Lcz/acrobits/ali/Json$Array;)V

    goto :goto_1

    :pswitch_7
    const/4 v2, 0x1

    const/4 v3, 0x0

    const/4 v4, 0x4

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p3

    .line 1347
    invoke-static/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onEndMeetingRequestReceived$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZIILjava/lang/Object;)V

    goto :goto_1

    :pswitch_8
    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x6

    const/4 v5, 0x0

    move-object v0, p0

    move-object v1, p3

    .line 1346
    invoke-static/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onEndMeetingRequestReceived$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZIILjava/lang/Object;)V

    goto :goto_1

    .line 1345
    :pswitch_9
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onCameraDisabledByModerator()V

    goto :goto_1

    .line 1344
    :pswitch_a
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onMuteMicByModerator()V

    :goto_1
    return-void

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_a
        :pswitch_9
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private final maxVideoTileReached()Z
    .locals 4

    .line 1124
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1799
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1800
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1124
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result v3

    if-nez v3, :cond_1

    .line 1800
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1801
    :cond_2
    check-cast v1, Ljava/util/List;

    .line 1124
    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v0

    const/16 v1, 0x10

    if-lt v0, v1, :cond_3

    const/4 v0, 0x1

    goto :goto_1

    :cond_3
    const/4 v0, 0x0

    :goto_1
    return v0
.end method

.method private final meetingPermissionChanged(Lcz/acrobits/ali/Json$Array;)V
    .locals 41

    move-object/from16 v0, p0

    .line 1405
    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v1

    if-eqz p1, :cond_b

    .line 1407
    invoke-static/range {p1 .. p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getModeratorsFromJson(Lcz/acrobits/ali/Json$Array;)[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;

    move-result-object v2

    .line 1408
    iget-object v3, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v3}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    move-object v15, v3

    check-cast v15, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const/16 v35, 0x0

    const/16 v36, 0x0

    const/16 v37, 0x1

    if-eqz v15, :cond_5

    .line 1409
    invoke-virtual {v15}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v14

    .line 1410
    iget-object v13, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v15}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v3

    .line 1823
    array-length v4, v2

    move/from16 v5, v35

    :goto_0
    if-ge v5, v4, :cond_2

    aget-object v6, v2, v5

    .line 1410
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getId()Ljava/lang/String;

    move-result-object v6

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v7

    goto :goto_1

    :cond_0
    move-object/from16 v7, v36

    :goto_1
    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v6

    if-eqz v6, :cond_1

    move/from16 v1, v37

    goto :goto_2

    :cond_1
    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    :cond_2
    move/from16 v1, v35

    :goto_2
    invoke-direct {v0, v3, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getUpdatedRole(Lcz/acrobits/softphone/chime/role/UserRole;Z)Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v27

    const-string v1, "room"

    invoke-static {v15, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-wide/16 v3, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const-wide/16 v7, 0x0

    const-wide/16 v9, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v1, 0x0

    move-object/from16 v38, v13

    move v13, v1

    move-object/from16 v39, v14

    move v14, v1

    move-object/from16 v31, v15

    move v15, v1

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    const-wide/16 v21, 0x0

    const-wide/16 v23, 0x0

    const-wide/16 v25, 0x0

    const/16 v28, 0x0

    const-wide/16 v29, 0x0

    const/16 v32, 0x0

    const v33, 0x5bffff

    const/16 v34, 0x0

    move-object v1, v2

    move-object/from16 v2, v31

    move-object/from16 v31, v1

    invoke-static/range {v2 .. v34}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->copy$default(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;JLjava/lang/String;Ljava/lang/String;JJLjava/lang/String;Ljava/lang/String;ZZZZZLjava/lang/String;ZLcz/acrobits/softphone/chime/data/PasswordRequiredType;DDDLcz/acrobits/softphone/chime/role/UserRole;Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;ILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object v2

    move-object/from16 v3, v38

    invoke-virtual {v3, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 1411
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v2}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v2, :cond_3

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v2

    goto :goto_3

    :cond_3
    move-object/from16 v2, v36

    :goto_3
    move-object/from16 v3, v39

    if-eq v3, v2, :cond_6

    .line 1412
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    if-eqz v2, :cond_6

    iget-object v3, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v3}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v3, :cond_4

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v3

    goto :goto_4

    :cond_4
    move-object/from16 v3, v36

    :goto_4
    invoke-interface {v2, v3}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onSelfRoleChanged(Lcz/acrobits/softphone/chime/role/UserRole;)V

    goto :goto_5

    :cond_5
    move-object v1, v2

    .line 1415
    :cond_6
    :goto_5
    new-instance v2, Ljava/util/LinkedHashSet;

    invoke-direct {v2}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v2, Ljava/util/Set;

    .line 1416
    invoke-virtual/range {p0 .. p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object v3

    check-cast v3, Ljava/lang/Iterable;

    .line 1825
    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_6
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_a

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    move-object v5, v4

    check-cast v5, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1826
    new-instance v4, Ljava/util/ArrayList;

    invoke-direct {v4}, Ljava/util/ArrayList;-><init>()V

    check-cast v4, Ljava/util/Collection;

    .line 1827
    array-length v6, v1

    move/from16 v7, v35

    :goto_7
    if-ge v7, v6, :cond_8

    aget-object v8, v1, v7

    .line 1417
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;->getId()Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v10

    invoke-static {v9, v10}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v9

    if-eqz v9, :cond_7

    .line 1827
    invoke-interface {v4, v8}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    :cond_7
    add-int/lit8 v7, v7, 0x1

    goto :goto_7

    .line 1828
    :cond_8
    check-cast v4, Ljava/util/List;

    .line 1418
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v6

    check-cast v4, Ljava/util/Collection;

    invoke-interface {v4}, Ljava/util/Collection;->isEmpty()Z

    move-result v4

    xor-int/lit8 v4, v4, 0x1

    invoke-direct {v0, v6, v4}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getUpdatedRole(Lcz/acrobits/softphone/chime/role/UserRole;Z)Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v9

    .line 1419
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-interface {v2, v4}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 1420
    iget-object v4, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v4, :cond_9

    const-string v4, "meetingModel"

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object/from16 v4, v36

    :cond_9
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v4

    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v15

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x7f7

    const/16 v19, 0x0

    move-object/from16 v40, v15

    move/from16 v15, v16

    move/from16 v16, v17

    move/from16 v17, v18

    move-object/from16 v18, v19

    invoke-static/range {v5 .. v18}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v5

    move-object/from16 v6, v40

    invoke-interface {v4, v6, v5}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_6

    .line 1422
    :cond_a
    move-object v1, v2

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/lit8 v1, v1, 0x1

    if-eqz v1, :cond_b

    .line 1424
    new-instance v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v3, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v1, v3}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 1425
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setChanged(Ljava/util/Set;)V

    .line 1426
    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    :cond_b
    return-void
.end method

.method private final onCameraDisabledByModerator()V
    .locals 1

    .line 1754
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 1756
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleVideo()V

    .line 1757
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onCameraDisabledByModerator()V

    :cond_0
    return-void
.end method

.method private final onEndMeetingRequestReceived(Lcz/acrobits/softphone/chime/data/RosterAttendee;ZI)V
    .locals 4

    .line 1731
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    move v2, v1

    goto :goto_0

    :cond_0
    const/4 v2, 0x0

    :goto_0
    const/4 v3, 0x0

    if-ne v2, v1, :cond_3

    if-eqz v0, :cond_6

    if-eqz p1, :cond_1

    .line 1733
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v1

    goto :goto_1

    :cond_1
    move-object v1, v3

    :goto_1
    if-eqz p1, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object p1

    if-eqz p1, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/role/UserRole;->getRole()Ljava/lang/String;

    move-result-object v3

    :cond_2
    invoke-interface {v0, v1, v3, p2, p3}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onEndMeetingRequestReceived(Ljava/lang/String;Ljava/lang/String;ZI)V

    goto :goto_3

    :cond_3
    if-nez v2, :cond_6

    if-eqz p1, :cond_4

    .line 1736
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v0

    goto :goto_2

    :cond_4
    move-object v0, v3

    :goto_2
    if-eqz p1, :cond_5

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object p1

    if-eqz p1, :cond_5

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/role/UserRole;->getRole()Ljava/lang/String;

    move-result-object v3

    :cond_5
    invoke-static {v0, v3, p2, p3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->showMeetingTerminateReason(Ljava/lang/String;Ljava/lang/String;ZI)V

    .line 1737
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->endMeeting()V

    :cond_6
    :goto_3
    return-void
.end method

.method static synthetic onEndMeetingRequestReceived$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZIILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p5, p4, 0x1

    if-eqz p5, :cond_0

    const/4 p1, 0x0

    :cond_0
    and-int/lit8 p5, p4, 0x2

    if-eqz p5, :cond_1

    const/4 p2, 0x0

    :cond_1
    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_2

    const/4 p3, -0x1

    .line 1728
    :cond_2
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onEndMeetingRequestReceived(Lcz/acrobits/softphone/chime/data/RosterAttendee;ZI)V

    return-void
.end method

.method private final onMediaDeviceTypeChanged(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;)V
    .locals 1

    .line 1541
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/MeetingController;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mediaDeviceType:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private final onMeetingLocked(Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    if-eqz p1, :cond_3

    const-string v0, "meetingLocked"

    .line 1375
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 1376
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    if-eqz v0, :cond_3

    .line 1378
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq v1, v2, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v1, v2, :cond_3

    .line 1379
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    if-eqz v1, :cond_3

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    if-eqz p1, :cond_2

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    goto :goto_1

    :cond_2
    const/4 p1, 0x0

    :goto_1
    invoke-interface {v1, v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onMeetingLocked(Lcz/acrobits/softphone/chime/role/UserRole;Z)V

    :cond_3
    return-void
.end method

.method private final onMute([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Z)V
    .locals 6

    .line 1098
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;

    const/4 v2, 0x0

    invoke-direct {v1, p1, p0, p2, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onMute$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;ZLkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final onMuteMicByModerator()V
    .locals 1

    const/4 v0, 0x1

    .line 1746
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleMute(Ljava/lang/Boolean;)V

    .line 1747
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onMicMutedByModerator()V

    :cond_0
    return-void
.end method

.method private final onPlatformAnnouncement(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/ali/Json$Dict;)V
    .locals 17

    move-object/from16 v0, p2

    if-eqz v0, :cond_2

    const-string v1, "platform"

    .line 1364
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/ali/Json;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    move-object v0, v1

    :goto_0
    const-string v2, "WEB"

    .line 1365
    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    if-eqz p1, :cond_2

    move-object/from16 v0, p0

    .line 1366
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_1

    const-string v2, "meetingModel"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_1
    move-object v1, v2

    :goto_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v1

    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v15

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x1

    const/16 v14, 0x3ff

    const/16 v16, 0x0

    move-object/from16 v2, p1

    move-object v0, v15

    move-object/from16 v15, v16

    invoke-static/range {v2 .. v15}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v2

    invoke-interface {v1, v0, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_2
    return-void
.end method

.method private final onRecordingStarted(Ljava/lang/String;)V
    .locals 4

    .line 560
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findCurrentUserId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_7

    .line 562
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v0, 0x0

    if-nez p1, :cond_0

    const-string p1, "meetingModel"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 1787
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1788
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 562
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isWeb()Z

    move-result v3

    if-eqz v3, :cond_1

    .line 1788
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1789
    :cond_2
    check-cast v1, Ljava/util/List;

    .line 563
    move-object p1, v1

    check-cast p1, Ljava/util/Collection;

    invoke-interface {p1}, Ljava/util/Collection;->isEmpty()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    const-string v2, "dataMessageHandler"

    if-eqz p1, :cond_4

    .line 564
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_3
    const/4 v3, 0x0

    invoke-interface {v1, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendPlayRecordingStarted(Ljava/lang/String;)V

    goto :goto_1

    .line 567
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSFX:Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    const-string v1, "recording_started"

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->play(Ljava/lang/String;)V

    .line 568
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez p1, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_5
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendPlayRecordingStartedLocally()V

    .line 570
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez p1, :cond_6

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_6
    move-object v0, p1

    :goto_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendStartRecordingMessage()V

    :cond_7
    return-void
.end method

.method private final onScreenSharingSessionLocked(Lcz/acrobits/ali/Json$Dict;)V
    .locals 3

    if-eqz p1, :cond_4

    const-string v0, "lockedScreenSharingSession"

    .line 1389
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/ali/Json;

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/ali/Json;->asBool()Ljava/lang/Boolean;

    move-result-object p1

    if-nez p1, :cond_1

    :cond_0
    const/4 p1, 0x0

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    :cond_1
    const-string v0, "it[\"lockedScreenSharingS\u2026sion\"]?.asBool() ?: false"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    .line 1390
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 1392
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v1, :cond_2

    .line 1393
    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->setLockedScreenSharingSession(Z)V

    .line 1395
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq v1, v2, :cond_3

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v1, v2, :cond_4

    .line 1396
    :cond_3
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    if-eqz v1, :cond_4

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    invoke-interface {v1, v0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onScreenSharingSessionLocked(Lcz/acrobits/softphone/chime/role/UserRole;Z)V

    :cond_4
    return-void
.end method

.method private final onStartRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;Lcz/acrobits/softphone/chime/data/RecordingStatus;Ljava/lang/String;)V
    .locals 1

    .line 513
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 515
    sget-object p1, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Running:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    if-ne p2, p1, :cond_0

    .line 516
    invoke-direct {p0, p3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onRecordingStarted(Ljava/lang/String;)V

    goto :goto_0

    .line 518
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onStartRecording$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$onStartRecording$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->awaitRecordingStart(Lkotlin/jvm/functions/Function1;)V

    .line 523
    :goto_0
    invoke-direct {p0, p3, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    goto :goto_2

    .line 527
    :cond_1
    sget-object p2, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    const-string p3, ""

    invoke-direct {p0, p3, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    .line 529
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p2

    check-cast p2, Ljava/lang/CharSequence;

    invoke-interface {p2}, Ljava/lang/CharSequence;->length()I

    move-result p2

    if-lez p2, :cond_2

    const/4 p2, 0x1

    goto :goto_1

    :cond_2
    const/4 p2, 0x0

    :goto_1
    if-eqz p2, :cond_3

    .line 530
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_2

    .line 532
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cannot_start_recording:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :goto_2
    return-void
.end method

.method private final onStopRecording(Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 2

    .line 495
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_2

    .line 497
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingAwaitJob:Lkotlinx/coroutines/Job;

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    invoke-static {p1, v0, v1, v0}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    .line 498
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez p1, :cond_1

    const-string p1, "dataMessageHandler"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v0, p1

    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->sendStopRecordingMessage()V

    goto :goto_2

    .line 502
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-lez v0, :cond_3

    goto :goto_1

    :cond_3
    const/4 v1, 0x0

    :goto_1
    if-eqz v1, :cond_4

    .line 503
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(Ljava/lang/String;)V

    goto :goto_2

    .line 505
    :cond_4
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cannot_stop_recording:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :goto_2
    return-void
.end method

.method private final onVideoAddedUpdate(Ljava/lang/String;)V
    .locals 2

    .line 686
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 687
    invoke-static {p1}, Lkotlin/collections/SetsKt;->setOf(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setAdded(Ljava/util/Set;)V

    .line 688
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedVideoTilesData:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private final onVideoChangedUpdate(Ljava/lang/String;)V
    .locals 2

    .line 677
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 678
    invoke-static {p1}, Lkotlin/collections/SetsKt;->setOf(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setChanged(Ljava/util/Set;)V

    .line 679
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedVideoTilesData:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private final onVideoRemovedUpdate(Ljava/lang/String;)V
    .locals 2

    .line 695
    new-instance v0, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->VIDEO_STATE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 696
    invoke-static {p1}, Lkotlin/collections/SetsKt;->setOf(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setRemoved(Ljava/util/Set;)V

    .line 697
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedVideoTilesData:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private final refreshAttendeesInfo()V
    .locals 6

    .line 773
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$refreshAttendeesInfo$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final setSignalStrength(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;)Z
    .locals 21

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    .line 1048
    move-object v2, v1

    check-cast v2, Ljava/lang/CharSequence;

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_1

    invoke-interface {v2}, Ljava/lang/CharSequence;->length()I

    move-result v2

    if-nez v2, :cond_0

    goto :goto_0

    :cond_0
    move v2, v4

    goto :goto_1

    :cond_1
    :goto_0
    move v2, v3

    :goto_1
    if-eqz v2, :cond_2

    return v4

    .line 1051
    :cond_2
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v5, 0x0

    const-string v6, "meetingModel"

    if-nez v2, :cond_3

    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v5

    :cond_3
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    invoke-interface {v2, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v7, :cond_5

    .line 1054
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_4

    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_4
    move-object v5, v2

    :goto_2
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x7df

    const/16 v20, 0x0

    move-object/from16 v13, p2

    invoke-static/range {v7 .. v20}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v4

    invoke-interface {v2, v1, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_3

    :cond_5
    move v3, v4

    :goto_3
    return v3
.end method

.method private final setVoiceFocusEnabled(Z)V
    .locals 1

    .line 623
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->realtimeSetVoiceFocusEnabled(Z)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 624
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isVoiceFocusEnabled:Landroidx/lifecycle/MutableLiveData;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_0

    .line 626
    :cond_1
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_voice_focus_state_error:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    :goto_0
    return-void
.end method

.method private final setVolumeLevel(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;)Z
    .locals 21

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    .line 1065
    move-object v2, v1

    check-cast v2, Ljava/lang/CharSequence;

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_1

    invoke-interface {v2}, Ljava/lang/CharSequence;->length()I

    move-result v2

    if-nez v2, :cond_0

    goto :goto_0

    :cond_0
    move v2, v4

    goto :goto_1

    :cond_1
    :goto_0
    move v2, v3

    :goto_1
    if-eqz v2, :cond_2

    return v4

    .line 1068
    :cond_2
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v5, 0x0

    const-string v6, "meetingModel"

    if-nez v2, :cond_3

    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v5

    :cond_3
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    invoke-interface {v2, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    move-object v7, v2

    check-cast v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v7, :cond_5

    .line 1071
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_4

    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_4
    move-object v5, v2

    :goto_2
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x7ef

    const/16 v20, 0x0

    move-object/from16 v12, p2

    invoke-static/range {v7 .. v20}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v4

    invoke-interface {v2, v1, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_3

    :cond_5
    move v3, v4

    :goto_3
    return v3
.end method

.method private final shouldUpdateLocalVideoMirror()Z
    .locals 4

    .line 1131
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v1, "meetingModel"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    goto :goto_0

    :cond_1
    move-object v0, v2

    :goto_0
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eq v0, v3, :cond_6

    .line 1133
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    if-nez v0, :cond_5

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v0

    if-eqz v0, :cond_4

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v2

    :cond_4
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->VIDEO_FRONT_CAMERA:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-ne v2, v0, :cond_5

    goto :goto_1

    :cond_5
    const/4 v0, 0x0

    goto :goto_2

    :cond_6
    :goto_1
    const/4 v0, 0x1

    :goto_2
    return v0
.end method

.method private final showVideoTile(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 3

    .line 659
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->maxVideoTileReached()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 662
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/chime/data/RosterAttendee;->Companion:Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee$Companion;->getAttendeeId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 663
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->createVideoCollectionTile(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object v1

    .line 665
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 666
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    if-eqz p1, :cond_1

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    const/4 v2, 0x1

    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {p1, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 668
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez p1, :cond_2

    const-string p1, "meetingModel"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1, v1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 670
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onVideoAddedUpdate(Ljava/lang/String;)V

    return-void
.end method

.method private final startLocalVideo()V
    .locals 4

    .line 418
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    const-string v2, "meetingModel"

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->isUsingCameraCaptureSource()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 420
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->start()V

    .line 421
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v3, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v1, v3

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->startLocalVideo(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V

    goto :goto_2

    .line 425
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_5
    move-object v1, v0

    :goto_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->startLocalVideo()V

    :goto_2
    return-void
.end method

.method private final stopCamera()V
    .locals 1

    .line 444
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 445
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleVideo()V

    :cond_0
    return-void
.end method

.method private final stopLocalVideo()V
    .locals 3

    .line 433
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    const-string v2, "meetingModel"

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->isUsingCameraCaptureSource()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 435
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->stop()V

    .line 437
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v1, v0

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->stopLocalVideo()V

    return-void
.end method

.method private final subscribeAnalyticsObservers()V
    .locals 2

    .line 332
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 334
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v1

    .line 335
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getLogger()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    invoke-interface {v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V

    .line 336
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->tracking:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    invoke-interface {v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V

    return-void
.end method

.method private final subscribeToAttendeeChangeHandlers()V
    .locals 14

    .line 294
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_7

    .line 297
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 298
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 299
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v1, "meetingModel"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addAudioVideoObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    .line 300
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V

    .line 301
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addRealtimeObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V

    .line 302
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addVideoTileObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;)V

    .line 303
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_4

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/DefaultActiveSpeakerPolicy;

    const-wide/16 v4, 0x0

    const-wide/16 v6, 0x0

    const-wide/16 v8, 0x0

    const-wide/16 v10, 0x0

    const/16 v12, 0xf

    const/4 v13, 0x0

    move-object v3, v1

    invoke-direct/range {v3 .. v13}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/DefaultActiveSpeakerPolicy;-><init>(DDDDILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->activeSpeakerHandler:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    if-nez v3, :cond_5

    const-string v3, "activeSpeakerHandler"

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_5
    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;

    invoke-interface {v0, v1, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addActiveSpeakerObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerpolicy/ActiveSpeakerPolicy;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V

    .line 304
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez v0, :cond_6

    const-string v0, "dataMessageHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_6
    move-object v2, v0

    :goto_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->subscribeToDataMessage()V

    :cond_7
    return-void
.end method

.method public static synthetic toggleMute$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/Boolean;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 259
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleMute(Ljava/lang/Boolean;)V

    return-void
.end method

.method private final triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V
    .locals 1

    .line 1708
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedAttendeesData:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0, p1}, Lcz/acrobits/util/InternalLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private final unsubscribeAnalyticsObservers()V
    .locals 2

    .line 345
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 347
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v1

    .line 348
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getLogger()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    invoke-interface {v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V

    .line 349
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->tracking:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;

    invoke-interface {v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V

    return-void
.end method

.method private final unsubscribeFromAttendeeChangeHandlers()V
    .locals 4

    .line 312
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_a

    .line 315
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/chime/controller/MeetingController$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;)V

    const-wide/16 v2, 0x64

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 316
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 317
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v1, "meetingModel"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeAudioVideoObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V

    .line 319
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeRealtimeObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V

    .line 320
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    move-object v3, p0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;

    invoke-interface {v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeVideoTileObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;)V

    .line 321
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_4

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->activeSpeakerHandler:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    if-nez v1, :cond_5

    const-string v1, "activeSpeakerHandler"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v2

    :cond_5
    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeActiveSpeakerObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;)V

    .line 322
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    const-string v1, "dataMessageHandler"

    if-nez v0, :cond_6

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_6
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->unsubscribeFromDataMessage()V

    .line 323
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    const-string v3, "chatStorage"

    if-nez v0, :cond_7

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_7
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->clearStorage()V

    .line 324
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez v0, :cond_8

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_8
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    if-nez v1, :cond_9

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_9
    move-object v2, v1

    :goto_0
    check-cast v2, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->unregisterListener(Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;)Z

    :cond_a
    return-void
.end method

.method private static final unsubscribeFromAttendeeChangeHandlers$lambda$9(Lcz/acrobits/softphone/chime/controller/MeetingController;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 315
    sget-object v0, Lcz/acrobits/softphone/app/SoftphoneApplication;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    check-cast p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method private final updateRecordingStatus()V
    .locals 2

    .line 578
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    if-eqz v0, :cond_0

    .line 579
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isRecordingActive()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 580
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->getUserId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->getStatus()Lcz/acrobits/softphone/chime/data/RecordingStatus;

    move-result-object v0

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    :cond_0
    return-void
.end method

.method private final updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V
    .locals 6

    .line 588
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x1

    if-nez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    .line 590
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    new-instance p2, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x7

    const/4 v5, 0x0

    move-object v0, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-virtual {p1, p2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void

    .line 594
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findCurrentUserId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    .line 596
    sget-object v2, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/RecordingStatus;->ordinal()I

    move-result v3

    aget v2, v2, v3

    if-eq v2, v1, :cond_5

    const/4 v1, 0x2

    if-eq v2, v1, :cond_2

    .line 615
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    new-instance p2, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x7

    const/4 v5, 0x0

    move-object v0, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-virtual {p1, p2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_1

    :cond_2
    if-eqz v0, :cond_3

    .line 606
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    new-instance v2, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    invoke-direct {v2, p1, v0, p2}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V

    invoke-virtual {v1, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_1

    .line 609
    :cond_3
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findRosterAttendee(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_4

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCurrentUserOwnerOrModerator()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findCurrentUserId()Ljava/lang/String;

    move-result-object p1

    .line 610
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findCurrentUserId()Ljava/lang/String;

    move-result-object v0

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    .line 612
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    new-instance v2, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    invoke-direct {v2, p1, v0, p2}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V

    invoke-virtual {v1, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_1

    .line 600
    :cond_5
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    new-instance v2, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    invoke-direct {v2, p1, v0, p2}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;)V

    invoke-virtual {v1, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :goto_1
    return-void
.end method

.method private final urlRewriter(Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    return-object p1
.end method


# virtual methods
.method public addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1549
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->addDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V

    return-void
.end method

.method public bindView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V
    .locals 2

    const-string v0, "videoRenderView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoCollectionTile"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1267
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    if-eqz v0, :cond_1

    .line 1270
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v0

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v1

    if-ne v0, v1, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 1273
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->removeView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V

    .line 1276
    :cond_1
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->addView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V

    .line 1278
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->isActive()Z

    move-result p1

    if-nez p1, :cond_3

    .line 1279
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez p1, :cond_2

    const-string p1, "meetingModel"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object p1

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object v0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p2

    invoke-virtual {p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result p2

    invoke-interface {p1, v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->bindVideoView(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;I)V

    :cond_3
    return-void
.end method

.method public final deInit()V
    .locals 10

    .line 234
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->unsubscribeFromAttendeeChangeHandlers()V

    .line 235
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->unsubscribeAnalyticsObservers()V

    .line 237
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->disposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 239
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1783
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 239
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->release()V

    goto :goto_0

    .line 240
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v1, "meetingModel"

    const/4 v2, 0x0

    if-nez v0, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 243
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 244
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_3
    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->setSelfAttendeeId(Ljava/lang/String;)V

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_4

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_4
    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->setUsingCameraCaptureSource(Z)V

    .line 247
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isMutedData:Landroidx/lifecycle/MutableLiveData;

    const/4 v3, 0x0

    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v4

    invoke-virtual {v0, v4}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 248
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v4

    invoke-virtual {v0, v4}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v4

    invoke-virtual {v0, v4}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 250
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isVoiceFocusEnabled:Landroidx/lifecycle/MutableLiveData;

    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    invoke-virtual {v0, v3}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 251
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mediaDeviceType:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 252
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, v2}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 253
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    new-instance v9, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x7

    const/4 v8, 0x0

    move-object v3, v9

    invoke-direct/range {v3 .. v8}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;-><init>(Ljava/lang/String;ZLcz/acrobits/softphone/chime/data/RecordingStatus;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-virtual {v0, v9}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 254
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingAwaitJob:Lkotlinx/coroutines/Job;

    if-eqz v0, :cond_5

    invoke-static {v0, v2, v1, v2}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    .line 255
    :cond_5
    iput-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingAwaitJob:Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final endMeeting()V
    .locals 4

    .line 278
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSensorsInterface:Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "meetingSensorsInterface"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;->releaseScreenLock()V

    .line 279
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v2, "meetingModel"

    if-nez v0, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1785
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 279
    invoke-virtual {p0, v3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->unbindVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V

    goto :goto_0

    .line 280
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->stopLocalVideo()V

    .line 281
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_4
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->stopRemoteVideo()V

    .line 282
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_5
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->stop()V

    .line 283
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_6

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_6
    move-object v1, v0

    :goto_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->stop()V

    .line 285
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->endCallRunnable:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 287
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->deInit()V

    return-void
.end method

.method public findActiveVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoPriority"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1164
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 1165
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isActive()Z

    move-result p2

    if-nez p2, :cond_0

    goto :goto_0

    :cond_0
    return-object p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return-object p1
.end method

.method public findPausedVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoPriority"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1182
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findVideo(Ljava/lang/String;Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 1183
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isActive()Z

    move-result p2

    if-eqz p2, :cond_0

    goto :goto_0

    :cond_0
    return-object p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return-object p1
.end method

.method public getActiveAudioRouteIndex()I
    .locals 1

    .line 1557
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    if-nez v0, :cond_0

    const-string v0, "audioDeviceManager"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getActiveAudioRouteIndex()I

    move-result v0

    return v0
.end method

.method public getActiveVideoCount(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)I
    .locals 6

    const-string v0, "videoPriority"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1239
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x0

    const/4 v1, 0x0

    const-string v2, "meetingModel"

    const/4 v3, 0x1

    if-eq p1, v3, :cond_b

    const/4 v4, 0x2

    if-eq p1, v4, :cond_6

    const/4 v0, 0x3

    if-ne p1, v0, :cond_5

    .line 1245
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    .line 1246
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v0, Ljava/util/Set;

    .line 1248
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v4, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v1, v4

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 1817
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_1
    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1249
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isActive()Z

    move-result v4

    if-eqz v4, :cond_2

    .line 1250
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getAttendeeId()Ljava/lang/String;

    move-result-object v2

    invoke-interface {p1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 1251
    :cond_2
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v4

    if-eqz v4, :cond_1

    .line 1252
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getAttendeeId()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 1255
    :cond_3
    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v3

    if-eqz v1, :cond_4

    .line 1256
    invoke-interface {p1, v0}, Ljava/util/Set;->removeAll(Ljava/util/Collection;)Z

    .line 1258
    :cond_4
    invoke-interface {p1}, Ljava/util/Set;->size()I

    move-result p1

    goto/16 :goto_8

    :cond_5
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 1242
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez p1, :cond_7

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_7
    move-object v1, p1

    :goto_2
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 1814
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1815
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_8
    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_a

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v4, v2

    check-cast v4, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1242
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v5

    if-eqz v5, :cond_9

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isActive()Z

    move-result v4

    if-eqz v4, :cond_9

    move v4, v3

    goto :goto_4

    :cond_9
    move v4, v0

    :goto_4
    if-eqz v4, :cond_8

    .line 1815
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 1816
    :cond_a
    check-cast v1, Ljava/util/List;

    .line 1242
    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result p1

    goto :goto_8

    .line 1241
    :cond_b
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez p1, :cond_c

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_5

    :cond_c
    move-object v1, p1

    :goto_5
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 1811
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1812
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_d
    :goto_6
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_f

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v4, v2

    check-cast v4, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1241
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v5

    if-nez v5, :cond_e

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isActive()Z

    move-result v4

    if-eqz v4, :cond_e

    move v4, v3

    goto :goto_7

    :cond_e
    move v4, v0

    :goto_7
    if-eqz v4, :cond_d

    .line 1812
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_6

    .line 1813
    :cond_f
    check-cast v1, Ljava/util/List;

    .line 1241
    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result p1

    :goto_8
    return p1
.end method

.method public final getAttendeeById(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1657
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object p1
.end method

.method public final getAttendeeByUserId(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 3

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1673
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getCurrentRosterList()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    return-object v1
.end method

.method public final getAttendeeNameByUserId(Ljava/lang/String;)Ljava/lang/String;
    .locals 1

    const-string v0, "userId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1680
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByUserId(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 1681
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public final getAudioFocus()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;",
            ">;"
        }
    .end annotation

    .line 1601
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->activeSpeakerHandler:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    if-nez v0, :cond_0

    const-string v0, "activeSpeakerHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;->getAudioFocusData()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public getAudioRoutes()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            ">;"
        }
    .end annotation

    .line 1561
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    if-nez v0, :cond_0

    const-string v0, "audioDeviceManager"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getAudioRoutes()Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public final getChangedAttendees()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;",
            ">;"
        }
    .end annotation

    .line 1605
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedAttendeesData:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getChangedVideoTiles()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;",
            ">;"
        }
    .end annotation

    .line 1609
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->changedVideoTilesData:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getChimeChatStorage()Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;
    .locals 1

    .line 1625
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    if-nez v0, :cond_0

    const-string v0, "chatStorage"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    return-object v0
.end method

.method public final getCurrentRosterList()Ljava/util/Collection;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1649
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v1, :cond_0

    const-string v1, "meetingModel"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    check-cast v0, Ljava/util/Collection;

    return-object v0
.end method

.method public final getCurrentRosterMap()Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1653
    new-instance v0, Ljava/util/HashMap;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v1, :cond_0

    const-string v1, "meetingModel"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/HashMap;-><init>(Ljava/util/Map;)V

    check-cast v0, Ljava/util/Map;

    return-object v0
.end method

.method public final getDataMessageHandler()Lcz/acrobits/softphone/chime/handler/DataMessageHandler;
    .locals 1

    .line 1621
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez v0, :cond_0

    const-string v0, "dataMessageHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    return-object v0
.end method

.method public final getInactiveAudioRoute()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;
    .locals 1

    .line 1545
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    if-nez v0, :cond_0

    const-string v0, "audioDeviceManager"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->getInactiveAudioRoute()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v0

    return-object v0
.end method

.method public final getListener()Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;
    .locals 1

    .line 124
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    return-object v0
.end method

.method public getMediaDeviceType()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;",
            ">;"
        }
    .end annotation

    .line 1565
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mediaDeviceType:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getMeetingId()J
    .locals 2

    .line 1581
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-eqz v0, :cond_1

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getMeetingId()J

    move-result-wide v0

    goto :goto_0

    :cond_1
    const-wide/16 v0, 0x0

    :goto_0
    return-wide v0
.end method

.method public final getMeetingRoom()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;"
        }
    .end annotation

    .line 1589
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getModerators()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1637
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$getModerators$1;->INSTANCE:Lcz/acrobits/softphone/chime/controller/MeetingController$getModerators$1;

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByCond(Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public final getModeratorsNameList()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 1645
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getModerators()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1856
    new-instance v1, Ljava/util/ArrayList;

    const/16 v2, 0xa

    invoke-static {v0, v2}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v2

    invoke-direct {v1, v2}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 1857
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 1858
    check-cast v2, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1645
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v2

    .line 1858
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1859
    :cond_0
    check-cast v1, Ljava/util/List;

    .line 1856
    check-cast v1, Ljava/lang/Iterable;

    .line 1645
    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public final getNotModerators()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1641
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$getNotModerators$1;->INSTANCE:Lcz/acrobits/softphone/chime/controller/MeetingController$getNotModerators$1;

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByCond(Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public final getParticipantList()Ljava/util/List;
    .locals 13
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;"
        }
    .end annotation

    .line 1458
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 1459
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 1460
    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByRole(Lcz/acrobits/softphone/chime/role/UserRole;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    .line 1830
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    check-cast v3, Ljava/util/Collection;

    .line 1831
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_0
    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    const/4 v5, 0x1

    if-eqz v4, :cond_1

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    move-object v6, v4

    check-cast v6, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1460
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v6

    xor-int/2addr v5, v6

    if-eqz v5, :cond_0

    .line 1831
    invoke-interface {v3, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1832
    :cond_1
    check-cast v3, Ljava/util/List;

    .line 1461
    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeByRole(Lcz/acrobits/softphone/chime/role/UserRole;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    .line 1833
    new-instance v4, Ljava/util/ArrayList;

    invoke-direct {v4}, Ljava/util/ArrayList;-><init>()V

    check-cast v4, Ljava/util/Collection;

    .line 1834
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_2
    :goto_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_3

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    move-object v7, v6

    check-cast v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1461
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v7

    xor-int/2addr v7, v5

    if-eqz v7, :cond_2

    .line 1834
    invoke-interface {v4, v6}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 1835
    :cond_3
    check-cast v4, Ljava/util/List;

    .line 1833
    check-cast v4, Ljava/lang/Iterable;

    .line 1836
    new-instance v2, Lcz/acrobits/softphone/chime/controller/MeetingController$getParticipantList$$inlined$sortedBy$1;

    invoke-direct {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$getParticipantList$$inlined$sortedBy$1;-><init>()V

    check-cast v2, Ljava/util/Comparator;

    invoke-static {v4, v2}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object v2

    .line 1462
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v4, :cond_4

    const-string v4, "meetingModel"

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v4, 0x0

    :cond_4
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v4

    invoke-interface {v4}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v4

    check-cast v4, Ljava/lang/Iterable;

    .line 1837
    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6}, Ljava/util/ArrayList;-><init>()V

    check-cast v6, Ljava/util/Collection;

    .line 1838
    invoke-interface {v4}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :cond_5
    :goto_2
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_9

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    move-object v8, v7

    check-cast v8, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1462
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v9

    if-nez v9, :cond_8

    .line 1463
    move-object v9, v2

    check-cast v9, Ljava/lang/Iterable;

    .line 1839
    new-instance v10, Ljava/util/ArrayList;

    const/16 v11, 0xa

    invoke-static {v9, v11}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v12

    invoke-direct {v10, v12}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v10, Ljava/util/Collection;

    .line 1840
    invoke-interface {v9}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v9

    :goto_3
    invoke-interface {v9}, Ljava/util/Iterator;->hasNext()Z

    move-result v12

    if-eqz v12, :cond_6

    invoke-interface {v9}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v12

    .line 1841
    check-cast v12, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1463
    invoke-virtual {v12}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v12

    .line 1841
    invoke-interface {v10, v12}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 1842
    :cond_6
    check-cast v10, Ljava/util/List;

    .line 1463
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v9

    invoke-interface {v10, v9}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v9

    if-nez v9, :cond_8

    .line 1464
    move-object v9, v3

    check-cast v9, Ljava/lang/Iterable;

    .line 1843
    new-instance v10, Ljava/util/ArrayList;

    invoke-static {v9, v11}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v11

    invoke-direct {v10, v11}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v10, Ljava/util/Collection;

    .line 1844
    invoke-interface {v9}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v9

    :goto_4
    invoke-interface {v9}, Ljava/util/Iterator;->hasNext()Z

    move-result v11

    if-eqz v11, :cond_7

    invoke-interface {v9}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v11

    .line 1845
    check-cast v11, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1464
    invoke-virtual {v11}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v11

    .line 1845
    invoke-interface {v10, v11}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 1846
    :cond_7
    check-cast v10, Ljava/util/List;

    .line 1464
    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v8

    invoke-interface {v10, v8}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v8

    if-nez v8, :cond_8

    move v8, v5

    goto :goto_5

    :cond_8
    const/4 v8, 0x0

    :goto_5
    if-eqz v8, :cond_5

    .line 1838
    invoke-interface {v6, v7}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto/16 :goto_2

    .line 1847
    :cond_9
    check-cast v6, Ljava/util/List;

    .line 1837
    check-cast v6, Ljava/lang/Iterable;

    .line 1848
    new-instance v4, Lcz/acrobits/softphone/chime/controller/MeetingController$getParticipantList$$inlined$sortedBy$2;

    invoke-direct {v4}, Lcz/acrobits/softphone/chime/controller/MeetingController$getParticipantList$$inlined$sortedBy$2;-><init>()V

    check-cast v4, Ljava/util/Comparator;

    invoke-static {v6, v4}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object v4

    .line 1466
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 1467
    check-cast v3, Ljava/util/Collection;

    invoke-interface {v0, v3}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 1468
    check-cast v2, Ljava/util/Collection;

    invoke-interface {v0, v2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 1469
    check-cast v4, Ljava/util/Collection;

    invoke-interface {v0, v4}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-object v0
.end method

.method public final getRecordingStatus()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;"
        }
    .end annotation

    .line 1585
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;
    .locals 2

    .line 1661
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getSelfAttendeeId()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getAttendeeById(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v1

    :cond_1
    return-object v1
.end method

.method public getVideoTiles(Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;)Ljava/util/Collection;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;",
            ")",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation

    const-string v0, "videoPriority"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1219
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController$WhenMappings;->$EnumSwitchMapping$1:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingViewBinder$VideoPriority;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    const/4 v1, 0x0

    const-string v2, "meetingModel"

    if-eq p1, v0, :cond_6

    const/4 v0, 0x2

    if-eq p1, v0, :cond_2

    const/4 v0, 0x3

    if-ne p1, v0, :cond_1

    .line 1223
    new-instance p1, Ljava/util/HashSet;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    move-object v1, v0

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    invoke-direct {p1, v0}, Ljava/util/HashSet;-><init>(Ljava/util/Collection;)V

    check-cast p1, Ljava/util/Collection;

    goto/16 :goto_5

    :cond_1
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 1222
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_3
    move-object v1, p1

    :goto_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 1808
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 1809
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_4
    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_5

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1222
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v2

    if-eqz v2, :cond_4

    .line 1809
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 1810
    :cond_5
    check-cast v0, Ljava/util/List;

    .line 1808
    move-object p1, v0

    check-cast p1, Ljava/util/Collection;

    goto :goto_5

    .line 1221
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez p1, :cond_7

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_7
    move-object v1, p1

    :goto_3
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 1805
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 1806
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_8
    :goto_4
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_9

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1221
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->isContent()Z

    move-result v3

    xor-int/2addr v3, v0

    if-eqz v3, :cond_8

    .line 1806
    invoke-interface {v1, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 1807
    :cond_9
    check-cast v1, Ljava/util/List;

    .line 1805
    move-object p1, v1

    check-cast p1, Ljava/util/Collection;

    :goto_5
    return-object p1
.end method

.method public final getVideoTilesStates()Ljava/util/Collection;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation

    .line 1701
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    return-object v0
.end method

.method public final initSession(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V
    .locals 17

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    move-object/from16 v2, p2

    const-string v3, "sessionSetUp"

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v3, "listener"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 153
    iput-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    .line 154
    sget-object v3, Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener;->Companion:Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener$Companion;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/utils/ChimeMeetingSensorsListener$Companion;->getInstance()Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

    move-result-object v3

    iput-object v3, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSensorsInterface:Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

    .line 155
    new-instance v3, Lcz/acrobits/softphone/chime/model/MeetingModel;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;-><init>(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)V

    iput-object v3, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    .line 156
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;

    const/4 v4, 0x0

    const/4 v5, 0x1

    invoke-direct {v3, v4, v5, v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;-><init>(Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    const-string v6, "camera"

    .line 157
    invoke-static {v6}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v6

    const-string v7, "null cannot be cast to non-null type android.hardware.camera2.CameraManager"

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v6, Landroid/hardware/camera2/CameraManager;

    .line 158
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getJoinInfo()Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;

    move-result-object v7

    invoke-direct {v0, v7}, Lcz/acrobits/softphone/chime/controller/MeetingController;->createSessionConfiguration(Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;)Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v9

    const/4 v7, 0x0

    if-eqz v9, :cond_0

    .line 160
    sget-object v8, Lcz/acrobits/softphone/chime/controller/MeetingController;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v9}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v10

    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "Creating meeting session for meeting Id: "

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v10

    new-array v11, v7, [Ljava/lang/Object;

    invoke-virtual {v8, v10, v11}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 161
    new-instance v16, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;

    .line 163
    sget-object v8, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;->Companion:Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;

    invoke-virtual {v8, v1}, Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger$Companion;->getLogger(Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;)Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    move-result-object v8

    move-object v10, v8

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 164
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v11

    const-string v8, "getContext()"

    invoke-static {v11, v8}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 170
    move-object v12, v3

    check-cast v12, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    const/4 v13, 0x0

    const/16 v14, 0x10

    const/4 v15, 0x0

    move-object/from16 v8, v16

    .line 161
    invoke-direct/range {v8 .. v15}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    goto :goto_0

    :cond_0
    move-object/from16 v16, v4

    :goto_0
    if-nez v16, :cond_1

    .line 176
    invoke-interface/range {p2 .. p2}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onError()V

    return-void

    .line 181
    :cond_1
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v8, "meetingModel"

    if-nez v2, :cond_2

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_2
    move-object/from16 v9, v16

    check-cast v9, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;

    invoke-virtual {v2, v9}, Lcz/acrobits/softphone/chime/model/MeetingModel;->setMeetingSession(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;)V

    .line 184
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getMeetingRoom()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object v1

    .line 186
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v2, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 187
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getRecordingCreatedBy()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getRecordingCreatedBy()Ljava/lang/String;

    move-result-object v9

    check-cast v9, Ljava/lang/CharSequence;

    invoke-interface {v9}, Ljava/lang/CharSequence;->length()I

    move-result v9

    if-lez v9, :cond_3

    move v9, v5

    goto :goto_1

    :cond_3
    move v9, v7

    :goto_1
    if-eqz v9, :cond_4

    sget-object v9, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Running:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    goto :goto_2

    :cond_4
    sget-object v9, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    :goto_2
    invoke-direct {v0, v2, v9}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    .line 188
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getRecordingCreatedBy()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-lez v1, :cond_5

    move v1, v5

    goto :goto_3

    :cond_5
    move v1, v7

    :goto_3
    if-eqz v1, :cond_6

    .line 189
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSFX:Lcz/acrobits/softphone/chime/controller/MeetingSFX;

    const-string v2, "recording_in_progress"

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingSFX;->play(Ljava/lang/String;)V

    .line 192
    :cond_6
    new-instance v1, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_7

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_7
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v2

    iget-object v9, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v9, :cond_8

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v9, v4

    :cond_8
    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v9

    iget-object v10, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v10, :cond_9

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v10, v4

    :cond_9
    invoke-virtual {v10}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getMeetingTopic()Ljava/lang/String;

    move-result-object v10

    new-instance v11, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$2;

    invoke-direct {v11, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$2;-><init>(Ljava/lang/Object;)V

    check-cast v11, Lkotlin/jvm/functions/Function5;

    invoke-direct {v1, v2, v9, v10, v11}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;-><init>(Ljava/util/Collection;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Ljava/lang/String;Lkotlin/jvm/functions/Function5;)V

    iput-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    .line 193
    new-instance v1, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_a

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_a
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getMeetingId()J

    move-result-wide v9

    invoke-direct {v1, v9, v10}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;-><init>(J)V

    iput-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    .line 194
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->dataMessageHandler:Lcz/acrobits/softphone/chime/handler/DataMessageHandler;

    if-nez v1, :cond_b

    const-string v1, "dataMessageHandler"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v4

    :cond_b
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    if-nez v2, :cond_c

    const-string v2, "chatStorage"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_c
    check-cast v2, Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/handler/DataMessageHandler;->registerListener(Lcz/acrobits/softphone/chime/handler/DataMessageHandler$Listener;)Z

    .line 196
    new-instance v1, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    iget-object v9, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v9, :cond_d

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v9, v4

    :cond_d
    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v9

    invoke-direct {v1, v2, v9}, Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;-><init>(Lkotlinx/coroutines/CoroutineScope;Ljava/util/Map;)V

    iput-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->activeSpeakerHandler:Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;

    .line 198
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultSurfaceTextureCaptureSourceFactory;

    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_e

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_e
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getLogger()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultSurfaceTextureCaptureSourceFactory;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    .line 199
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_f

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_f
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v10

    const-string v9, "getApplicationContext()"

    invoke-static {v10, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v9, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v9, :cond_10

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v9, v4

    :cond_10
    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getLogger()Lcz/acrobits/softphone/chime/controller/logger/MeetingLogger;

    move-result-object v9

    move-object v11, v9

    check-cast v11, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-object v12, v1

    check-cast v12, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;

    const/4 v13, 0x0

    const/16 v14, 0x8

    const/4 v15, 0x0

    move-object v9, v3

    invoke-direct/range {v9 .. v15}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/DefaultCameraCaptureSource;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/SurfaceTextureCaptureSourceFactory;Landroid/hardware/camera2/CameraManager;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    invoke-virtual {v2, v3}, Lcz/acrobits/softphone/chime/model/MeetingModel;->setCameraCaptureSource(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;)V

    .line 200
    new-instance v1, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_11

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_11
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$3;

    invoke-direct {v3, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$3;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-direct {v1, v2, v3}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Lkotlin/jvm/functions/Function1;)V

    iput-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    .line 202
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    .line 204
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    invoke-virtual {v2, v6}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listVideoDevices(Landroid/hardware/camera2/CameraManager;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    .line 1776
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    check-cast v3, Ljava/util/Collection;

    .line 1777
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_12
    :goto_4
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v9

    if-eqz v9, :cond_14

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v9

    move-object v10, v9

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 205
    invoke-virtual {v10}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v10

    sget-object v11, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eq v10, v11, :cond_13

    move v10, v5

    goto :goto_5

    :cond_13
    move v10, v7

    :goto_5
    if-eqz v10, :cond_12

    .line 1777
    invoke-interface {v3, v9}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 1778
    :cond_14
    check-cast v3, Ljava/util/List;

    .line 1776
    check-cast v3, Ljava/lang/Iterable;

    .line 1779
    new-instance v2, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$$inlined$sortedBy$1;

    invoke-direct {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$initSession$$inlined$sortedBy$1;-><init>()V

    check-cast v2, Ljava/util/Comparator;

    invoke-static {v3, v2}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/util/Collection;

    .line 203
    invoke-interface {v1, v2}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 208
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_15

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_15
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v2

    invoke-interface {v1, v7}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    invoke-interface {v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->setDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V

    .line 209
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v1, :cond_16

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v4

    :cond_16
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->getDevice()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    move-result-object v1

    if-eqz v1, :cond_1c

    .line 210
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;

    invoke-virtual {v2, v6, v1}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice$Companion;->listSupportedVideoCaptureFormats(Landroid/hardware/camera2/CameraManager;Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 1780
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/Collection;

    .line 1781
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_17
    :goto_6
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_19

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v6, v3

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 210
    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v6

    const/16 v9, 0x320

    if-gt v6, v9, :cond_18

    move v6, v5

    goto :goto_7

    :cond_18
    move v6, v7

    :goto_7
    if-eqz v6, :cond_17

    .line 1781
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_6

    .line 1782
    :cond_19
    check-cast v2, Ljava/util/List;

    .line 211
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    .line 212
    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_8
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1a

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    .line 214
    new-instance v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getWidth()I

    move-result v6

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;->getHeight()I

    move-result v3

    const/16 v9, 0xf

    invoke-direct {v5, v6, v3, v9}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;-><init>(III)V

    invoke-interface {v1, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_8

    .line 216
    :cond_1a
    iget-object v2, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_1b

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v4

    :cond_1b
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v2

    invoke-interface {v1, v7}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;

    invoke-interface {v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->setFormat(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/VideoCaptureFormat;)V

    .line 219
    :cond_1c
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSensorsInterface:Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

    if-nez v1, :cond_1d

    const-string v1, "meetingSensorsInterface"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v4

    :cond_1d
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;->acquireScreenLock()V

    .line 221
    invoke-direct/range {p0 .. p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->subscribeToAttendeeChangeHandlers()V

    .line 222
    invoke-direct/range {p0 .. p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->subscribeAnalyticsObservers()V

    .line 224
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v1, :cond_1e

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v4

    :cond_1e
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->start()V

    .line 225
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v1, :cond_1f

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_9

    :cond_1f
    move-object v4, v1

    :goto_9
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->startRemoteVideo()V

    .line 227
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->disposableHolder:Lcz/acrobits/commons/DisposableHolder;

    sget-object v2, Lcz/acrobits/app/Application;->onTaskRemoved:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v2, v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object v2

    invoke-virtual {v1, v2}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public final isCurrentUserOwnerOrModerator()Z
    .locals 2

    .line 1668
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getMyRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 1669
    :goto_0
    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-eq v0, v1, :cond_2

    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v0, v1, :cond_1

    goto :goto_1

    :cond_1
    const/4 v0, 0x0

    goto :goto_2

    :cond_2
    :goto_1
    const/4 v0, 0x1

    :goto_2
    return v0
.end method

.method public final isInMeeting()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 1613
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isSubscribedData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final isMicMuted()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 1593
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isMutedData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final isVideoOn()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 1597
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final isVoiceFocusEnabled()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 1617
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isVoiceFocusEnabled:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public onAttendeesDropped([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 7

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 712
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;

    const/4 v2, 0x0

    invoke-direct {v0, p1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesDropped$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onAttendeesJoined([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 7

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 733
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;

    const/4 v2, 0x0

    invoke-direct {v0, p1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesJoined$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onAttendeesLeft([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 7

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 807
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesLeft$1;

    const/4 v2, 0x0

    invoke-direct {v0, p1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAttendeesLeft$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onAttendeesMuted([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 1

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    .line 827
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onMute([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Z)V

    return-void
.end method

.method public onAttendeesUnmuted([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V
    .locals 1

    const-string v0, "attendeeInfo"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 834
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onMute([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Z)V

    return-void
.end method

.method public onAudioDeviceChanged(Ljava/util/List;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
            ">;)V"
        }
    .end annotation

    const-string v0, "freshAudioDeviceList"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1082
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    check-cast p1, Ljava/lang/Iterable;

    .line 1795
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/Collection;

    .line 1796
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 1082
    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v4

    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eq v4, v5, :cond_2

    const/4 v4, 0x1

    goto :goto_1

    :cond_2
    const/4 v4, 0x0

    :goto_1
    if-eqz v4, :cond_1

    .line 1796
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1797
    :cond_3
    check-cast v2, Ljava/util/List;

    .line 1795
    check-cast v2, Ljava/lang/Iterable;

    .line 1798
    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onAudioDeviceChanged$$inlined$sortedBy$1;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAudioDeviceChanged$$inlined$sortedBy$1;-><init>()V

    check-cast p1, Ljava/util/Comparator;

    invoke-static {v2, p1}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object p1

    .line 1082
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->setCurrentMediaDevices(Ljava/util/List;)V

    .line 1083
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    if-nez p1, :cond_4

    const-string p1, "audioDeviceManager"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_4
    move-object v1, p1

    :goto_2
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->reconfigureActiveAudioDevice()V

    return-void
.end method

.method public onAudioSessionCancelledReconnect()V
    .locals 0

    return-void
.end method

.method public onAudioSessionDropped()V
    .locals 0

    return-void
.end method

.method public onAudioSessionStarted(Z)V
    .locals 9

    const/4 p1, 0x1

    .line 898
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->setVoiceFocusEnabled(Z)V

    .line 900
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v1, "meetingModel"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getInitialSetUp()Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/MeetingSessionSetUp;->getJoinAsMuted()Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->toggleMute(Ljava/lang/Boolean;)V

    .line 902
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 904
    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v3, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v2

    :cond_1
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v3

    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->listAudioDevices()Ljava/util/List;

    move-result-object v3

    check-cast v3, Ljava/lang/Iterable;

    .line 1791
    new-instance v4, Ljava/util/ArrayList;

    invoke-direct {v4}, Ljava/util/ArrayList;-><init>()V

    check-cast v4, Ljava/util/Collection;

    .line 1792
    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :cond_2
    :goto_0
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    const/4 v6, 0x0

    if-eqz v5, :cond_4

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    move-object v7, v5

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 905
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;->getType()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    move-result-object v7

    sget-object v8, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;->OTHER:Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;

    if-eq v7, v8, :cond_3

    move v6, p1

    :cond_3
    if-eqz v6, :cond_2

    .line 1792
    invoke-interface {v4, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 1793
    :cond_4
    check-cast v4, Ljava/util/List;

    .line 1791
    check-cast v4, Ljava/lang/Iterable;

    .line 1794
    new-instance p1, Lcz/acrobits/softphone/chime/controller/MeetingController$onAudioSessionStarted$$inlined$sortedBy$1;

    invoke-direct {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$onAudioSessionStarted$$inlined$sortedBy$1;-><init>()V

    check-cast p1, Ljava/util/Comparator;

    invoke-static {v4, p1}, Lkotlin/collections/CollectionsKt;->sortedWith(Ljava/lang/Iterable;Ljava/util/Comparator;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    .line 903
    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 908
    invoke-interface {v0, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    .line 910
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_5

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_5
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->chooseAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V

    .line 911
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    if-nez v0, :cond_6

    const-string v0, "audioDeviceManager"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_6
    move-object v2, v0

    :goto_1
    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->setActiveAudioDevice(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;)V

    .line 914
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    if-eqz p1, :cond_7

    invoke-interface {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onAudioSessionStarted()V

    :cond_7
    return-void
.end method

.method public onAudioSessionStartedConnecting(Z)V
    .locals 0

    return-void
.end method

.method public onAudioSessionStopped(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V
    .locals 2

    const-string v0, "sessionStatus"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 928
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;->getStatusCode()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    move-result-object p1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->OK:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-eq p1, v0, :cond_2

    .line 930
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    const/4 v0, 0x1

    if-eqz p1, :cond_0

    move v1, v0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-ne v1, v0, :cond_1

    if-eqz p1, :cond_2

    .line 932
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;->onAudioSessionStopped()V

    goto :goto_1

    :cond_1
    if-nez v1, :cond_2

    .line 933
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->endMeeting()V

    :cond_2
    :goto_1
    return-void
.end method

.method public onCallStateChanged(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 6

    const-string v0, "call"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "state"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 704
    sget-object p1, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p1, :cond_0

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x7

    const/4 v5, 0x0

    move-object v0, p0

    .line 705
    invoke-static/range {v0 .. v5}, Lcz/acrobits/softphone/chime/controller/MeetingController;->onEndMeetingRequestReceived$default(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcz/acrobits/softphone/chime/data/RosterAttendee;ZIILjava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public onConnectionBecamePoor()V
    .locals 0

    return-void
.end method

.method public onConnectionRecovered()V
    .locals 0

    return-void
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 1

    const-string v0, "network"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1090
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq p1, v0, :cond_0

    .line 1091
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->refreshAttendeesInfo()V

    :cond_0
    return-void
.end method

.method public onRemoteVideoSourceAvailable(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ">;)V"
        }
    .end annotation

    const-string v0, "sources"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onRemoteVideoSourceUnavailable(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ">;)V"
        }
    .end annotation

    const-string v0, "sources"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onSignalStrengthChanged([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;)V
    .locals 7

    const-string v0, "signalUpdates"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 841
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onSignalStrengthChanged$1;

    const/4 v2, 0x0

    invoke-direct {v0, p1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onSignalStrengthChanged$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalUpdate;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onTaskRemoved()V
    .locals 0

    .line 1537
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->endMeeting()V

    return-void
.end method

.method public onVideoSessionStarted(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V
    .locals 1

    const-string v0, "sessionStatus"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onVideoSessionStartedConnecting()V
    .locals 0

    return-void
.end method

.method public onVideoSessionStopped(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V
    .locals 1

    const-string v0, "sessionStatus"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onVideoTileAdded(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 7

    const-string v0, "tileState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 991
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileAdded$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileAdded$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onVideoTilePaused(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 7

    const-string v0, "tileState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1005
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTilePaused$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTilePaused$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onVideoTileRemoved(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 7

    const-string v0, "tileState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1023
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;

    const/4 v2, 0x0

    invoke-direct {v0, p1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileRemoved$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onVideoTileResumed(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 7

    const-string v0, "tileState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1014
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileResumed$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVideoTileResumed$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onVideoTileSizeChanged(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 1

    const-string v0, "tileState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public onVolumeChanged([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;)V
    .locals 7

    const-string v0, "volumeUpdates"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 862
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/controller/MeetingController$onVolumeChanged$1;

    const/4 v2, 0x0

    invoke-direct {v0, p1, p0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController$onVolumeChanged$1;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeUpdate;Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final pauseSession()V
    .locals 5

    const/4 v0, 0x0

    .line 1477
    iput-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    .line 1478
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSensorsInterface:Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

    if-nez v1, :cond_0

    const-string v1, "meetingSensorsInterface"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v0

    :cond_0
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;->releaseScreenLock()V

    .line 1479
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v2, "meetingModel"

    if-nez v1, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v0

    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 1849
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1479
    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v4, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v4, v0

    :cond_2
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v4

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v3

    invoke-interface {v4, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->pauseRemoteVideoTile(I)V

    goto :goto_0

    :cond_3
    return-void
.end method

.method public final pinAttendee(Ljava/lang/String;Z)V
    .locals 22

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    const-string v2, "attendeeId"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/String;

    const/4 v3, 0x0

    aput-object v1, v2, v3

    .line 1688
    invoke-static {v2}, Lkotlin/collections/SetsKt;->mutableSetOf([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v2

    .line 1689
    iget-object v3, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v5, "meetingModel"

    if-nez v3, :cond_0

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v3, 0x0

    :cond_0
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v3

    invoke-interface {v3}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v3

    check-cast v3, Ljava/lang/Iterable;

    .line 1860
    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_0
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_3

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    move-object v7, v6

    check-cast v7, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 1690
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isPinned()Z

    move-result v6

    if-eqz v6, :cond_1

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v6

    invoke-static {v6, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_1

    .line 1691
    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v6

    invoke-interface {v2, v6}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 1692
    :cond_1
    iget-object v6, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v6, :cond_2

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v6, 0x0

    :cond_2
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v6

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v15

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    invoke-virtual {v7}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v1, v4}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v4

    and-int v4, v4, p2

    const/16 v18, 0x0

    const/16 v19, 0x5ff

    const/16 v20, 0x0

    move-object/from16 v21, v15

    move/from16 v15, v16

    move/from16 v16, v17

    move/from16 v17, v4

    invoke-static/range {v7 .. v20}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v4

    move-object/from16 v7, v21

    invoke-interface {v6, v7, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 1695
    :cond_3
    new-instance v1, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v3, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v1, v3}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 1696
    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setPinned(Ljava/util/Set;)V

    .line 1697
    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    return-void
.end method

.method public removeAllViews()V
    .locals 2

    .line 1321
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    .line 1821
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1321
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->releaseViews()V

    goto :goto_0

    .line 1322
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method

.method public removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1553
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->removeDeviceChangeObserver(Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceChangeObserver;)V

    return-void
.end method

.method public removeView(Lcz/acrobits/softphone/chime/data/VideoStreamView;Z)V
    .locals 2

    const-string v0, "videoRenderView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1306
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    if-eqz v0, :cond_0

    .line 1309
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v1, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 1310
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object v0

    move-object v1, p1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->removeVideoSink(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;)V

    if-eqz p2, :cond_0

    .line 1312
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->isActive()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 1313
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoStreamView;->release()V

    :cond_0
    return-void
.end method

.method public final resumeSession(Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V
    .locals 4

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1486
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    .line 1487
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingSensorsInterface:Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;

    const/4 v0, 0x0

    if-nez p1, :cond_0

    const-string p1, "meetingSensorsInterface"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/utils/MeetingSensorsInterface;->acquireScreenLock()V

    .line 1488
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const-string v1, "meetingModel"

    if-nez p1, :cond_1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v0

    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 1851
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1488
    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v3, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v3, v0

    :cond_2
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v3

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v2

    invoke-interface {v3, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->resumeRemoteVideoTile(I)V

    goto :goto_0

    :cond_3
    return-void
.end method

.method public final sendChatMessage(Ljava/lang/String;)V
    .locals 12

    const-string v0, "message"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1516
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    const/4 v1, 0x0

    const/4 v2, 0x1

    const/4 v3, 0x0

    .line 1517
    invoke-static {v1, v2, v3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getMessageId$default(IILjava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    .line 1518
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->chatStorage:Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;

    if-nez v2, :cond_0

    const-string v2, "chatStorage"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v2, v3

    :cond_0
    new-instance v11, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getUserId()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v7

    new-instance v0, Ljava/util/Date;

    invoke-direct {v0}, Ljava/util/Date;-><init>()V

    invoke-static {v0}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromDate(Ljava/util/Date;)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v9

    const-string v0, "fromDate(Date())"

    invoke-static {v9, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    sget-object v0, Lcz/acrobits/softphone/chime/data/MessageStatus;->SENDING:Lcz/acrobits/softphone/chime/data/MessageStatus;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/MessageStatus;->getValue()I

    move-result v10

    move-object v4, v11

    move-object v5, v1

    move-object v8, p1

    invoke-direct/range {v4 .. v10}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;I)V

    invoke-virtual {v2, v11}, Lcz/acrobits/softphone/chime/controller/ChimeChatStorage;->addMessage(Lcz/acrobits/softphone/chime/data/ChimeChatMessage;)V

    .line 1519
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_1

    const-string v2, "meetingModel"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v3, v2

    :goto_0
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getMeetingId()J

    move-result-wide v2

    new-instance v4, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;

    invoke-direct {v4, p0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController$sendChatMessage$1;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Ljava/lang/String;)V

    check-cast v4, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, v2, v3, p1, v4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->saveMessageOnBackend(JLjava/lang/String;Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public final setListener(Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;)V
    .locals 0

    .line 124
    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->listener:Lcz/acrobits/softphone/chime/controller/MeetingController$Listener;

    return-void
.end method

.method public final switchAudio()V
    .locals 1

    .line 1569
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    if-nez v0, :cond_0

    const-string v0, "audioDeviceManager"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->switchAudio()V

    return-void
.end method

.method public final switchAudio(I)V
    .locals 3

    .line 1573
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->audioDeviceManager:Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "audioDeviceManager"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v2, :cond_1

    const-string v2, "meetingModel"

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentMediaDevices()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;

    const/4 v1, 0x1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/utils/AudioDeviceManager;->switchAudio(Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;Z)V

    return-void
.end method

.method public final switchCamera()V
    .locals 1

    .line 1577
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCameraCaptureSource()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/capture/CameraCaptureSource;->switchCamera()V

    return-void
.end method

.method public final toggleModeratorRole(Ljava/lang/String;)V
    .locals 18

    move-object/from16 v0, p0

    .line 1495
    iget-object v1, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v2, 0x0

    const-string v3, "meetingModel"

    if-nez v1, :cond_0

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v2

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v1

    move-object/from16 v4, p1

    invoke-interface {v1, v4}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_3

    .line 1498
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v4

    sget-object v5, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v4, v5, :cond_1

    sget-object v4, Lcz/acrobits/softphone/chime/role/UserRole;->AUTHORIZED_USER:Lcz/acrobits/softphone/chime/role/UserRole;

    goto :goto_0

    :cond_1
    sget-object v4, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    :goto_0
    move-object v8, v4

    .line 1499
    iget-object v4, v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v4, :cond_2

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_2
    move-object v2, v4

    :goto_1
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getCurrentRoster()Ljava/util/Map;

    move-result-object v2

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x7f7

    const/16 v17, 0x0

    move-object v4, v1

    invoke-static/range {v4 .. v17}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->copy$default(Lcz/acrobits/softphone/chime/data/RosterAttendee;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/role/UserRole;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/VolumeLevel;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/SignalStrength;ZZZZZILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v4

    invoke-interface {v2, v3, v4}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 1501
    new-instance v2, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;

    sget-object v3, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;->ATTENDEE:Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;

    invoke-direct {v2, v3}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;-><init>(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo$Update;)V

    .line 1502
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Lkotlin/collections/SetsKt;->setOf(Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v1

    invoke-virtual {v2, v1}, Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;->setChanged(Ljava/util/Set;)V

    .line 1504
    invoke-direct {v0, v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->triggerChangedAttendees(Lcz/acrobits/softphone/chime/controller/AttendeesUpdateInfo;)V

    :cond_3
    return-void
.end method

.method public final toggleMute(Ljava/lang/Boolean;)V
    .locals 4

    .line 262
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isMutedData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz p1, :cond_0

    .line 263
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    goto :goto_0

    :cond_0
    if-nez v0, :cond_1

    const/4 p1, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    :goto_0
    const/4 v1, 0x0

    const-string v2, "meetingModel"

    if-eqz p1, :cond_3

    .line 266
    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v3, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_2
    move-object v1, v3

    :goto_1
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->realtimeLocalMute()Z

    goto :goto_3

    .line 268
    :cond_3
    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v3, :cond_4

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_2

    :cond_4
    move-object v1, v3

    :goto_2
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v1

    invoke-interface {v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->realtimeLocalUnmute()Z

    :goto_3
    if-eq p1, v0, :cond_5

    .line 271
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isMutedData:Landroidx/lifecycle/MutableLiveData;

    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    :cond_5
    return-void
.end method

.method public final toggleRecording()V
    .locals 4

    .line 476
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->recordingData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/RecordingInfo;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/RecordingInfo;->isRecordingActive()Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    const/4 v1, 0x1

    .line 478
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-static {v0, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 480
    sget-object v0, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Unknown:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    const-string v1, ""

    invoke-direct {p0, v1, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    .line 481
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingId()J

    move-result-wide v1

    new-instance v3, Lcz/acrobits/softphone/chime/controller/MeetingController$toggleRecording$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$toggleRecording$1;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->stopRecording(JLkotlin/jvm/functions/Function1;)V

    goto :goto_2

    :cond_1
    const/4 v2, 0x0

    .line 483
    invoke-static {v2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_2

    goto :goto_1

    :cond_2
    if-nez v0, :cond_3

    goto :goto_1

    :cond_3
    move v1, v2

    :goto_1
    if-eqz v1, :cond_4

    .line 485
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->findCurrentUserId()Ljava/lang/String;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/data/RecordingStatus;->Starting:Lcz/acrobits/softphone/chime/data/RecordingStatus;

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->updateRecordingStatus(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/RecordingStatus;)V

    .line 486
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingId()J

    move-result-wide v1

    new-instance v3, Lcz/acrobits/softphone/chime/controller/MeetingController$toggleRecording$2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/controller/MeetingController$toggleRecording$2;-><init>(Ljava/lang/Object;)V

    check-cast v3, Lkotlin/jvm/functions/Function3;

    invoke-virtual {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->startRecording(JLkotlin/jvm/functions/Function3;)V

    :cond_4
    :goto_2
    return-void
.end method

.method public final toggleVideo()V
    .locals 2

    .line 452
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v0, v1, :cond_0

    return-void

    .line 455
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 458
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->stopLocalVideo()V

    goto :goto_0

    .line 462
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->maxVideoTileReached()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 464
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_max_video_count_reached:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 467
    :cond_2
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->startLocalVideo()V

    .line 469
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->isCameraOnData:Landroidx/lifecycle/MutableLiveData;

    xor-int/lit8 v0, v0, 0x1

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {v1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public final toggleVoiceFocus()V
    .locals 1

    .line 1509
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->realtimeIsVoiceFocusEnabled()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->setVoiceFocusEnabled(Z)V

    return-void
.end method

.method public unbindVideo(I)V
    .locals 4

    .line 1286
    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    const/4 v1, 0x0

    if-nez v0, :cond_0

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getVideoTileStates()Ljava/util/Set;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v3

    if-ne v3, p1, :cond_2

    const/4 v3, 0x1

    goto :goto_0

    :cond_2
    const/4 v3, 0x0

    :goto_0
    if-eqz v3, :cond_1

    move-object v1, v2

    :cond_3
    check-cast v1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    .line 1287
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->unbindVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V

    return-void
.end method

.method public unbindVideo(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;)V
    .locals 5

    if-eqz p1, :cond_2

    .line 1294
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    move-result-object v0

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;->getVideoViews()Ljava/util/Set;

    move-result-object v0

    if-eqz v0, :cond_2

    check-cast v0, Ljava/lang/Iterable;

    .line 1819
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;

    .line 1295
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-interface {v2, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    const/4 v3, 0x0

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v2

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v4

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result v4

    if-ne v2, v4, :cond_1

    const/4 v3, 0x1

    :cond_1
    if-eqz v3, :cond_0

    .line 1296
    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->renderViewToVideoTileMap:Ljava/util/Map;

    invoke-static {v2}, Lkotlin/jvm/internal/TypeIntrinsics;->asMutableMap(Ljava/lang/Object;)Ljava/util/Map;

    move-result-object v2

    invoke-interface {v2, v1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    :cond_2
    if-eqz p1, :cond_4

    .line 1299
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p1

    if-eqz p1, :cond_4

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingModel:Lcz/acrobits/softphone/chime/model/MeetingModel;

    if-nez v0, :cond_3

    const-string v0, "meetingModel"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_3
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/model/MeetingModel;->getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    move-result-object v0

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result p1

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;->unbindVideoView(I)V

    :cond_4
    return-void
.end method

.method public final updateMeetingRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 1

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 1451
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/controller/MeetingController;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/MeetingController;->meetingRoom:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method
