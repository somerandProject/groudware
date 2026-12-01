.class public final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;
.super Ljava/lang/Object;
.source "ChimeMeetingHandler.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$SINGLETON;,
        Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;,
        Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeMeetingHandler.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeMeetingHandler.kt\ncz/acrobits/softphone/chime/handler/ChimeMeetingHandler\n+ 2 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,551:1\n37#2,2:552\n1#3:554\n*S KotlinDebug\n*F\n+ 1 ChimeMeetingHandler.kt\ncz/acrobits/softphone/chime/handler/ChimeMeetingHandler\n*L\n319#1:552,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u00c6\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\t\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u001e\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u000c\n\u0002\u0018\u0002\n\u0002\u0008\r\u0018\u0000 q2\u00020\u0001:\u0003qrsB\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J0\u0010\r\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J!\u0010\r\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J(\u0010\u0017\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J\u0019\u0010\u0017\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J\u0011\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0014H\u0087 J(\u0010\u001b\u001a\u00020\u000c2\u0006\u0010\u001c\u001a\u00020\u00082\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J\u0019\u0010\u001b\u001a\u00020\u00142\u0006\u0010\u001d\u001a\u00020\u00082\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J\"\u0010\u001e\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0012\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nJ\u0019\u0010\u001e\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J(\u0010\u001f\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J\u0019\u0010\u001f\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 JD\u0010 \u001a\u00020\u000c2\u0006\u0010!\u001a\u00020\u00112\u0006\u0010\"\u001a\u00020#2\u0012\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\n2\u0018\u0010$\u001a\u0014\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\u000c0\u0013J!\u0010 \u001a\u00020\u00142\u0006\u0010!\u001a\u00020\u00112\u0006\u0010\"\u001a\u00020#2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J\u0011\u0010%\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J*\u0010%\u001a\u00020\u000c2\u0008\u0008\u0002\u0010&\u001a\u00020\u00192\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J\u0017\u0010\'\u001a\u0008\u0012\u0004\u0012\u00020\u00040(H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010)J,\u0010*\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u00112\u000c\u0010+\u001a\u0008\u0012\u0004\u0012\u00020\u00110,2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 \u00a2\u0006\u0002\u0010-J3\u0010.\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020/0,0(2\u0006\u0010\u000e\u001a\u00020\u00112\u000c\u0010+\u001a\u0008\u0012\u0004\u0012\u00020\u001100H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u00101J1\u00102\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u00103\u001a\u00020\u00112\u0006\u00104\u001a\u00020\u00112\u0006\u00105\u001a\u00020\u0014H\u0083 J6\u00106\u001a\u00020\u000c2\u0008\u0008\u0002\u00103\u001a\u00020\u000f2$\u0010\u0012\u001a \u0012\n\u0012\u0008\u0012\u0004\u0012\u0002080,\u0012\u0004\u0012\u000209\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c07J!\u0010:\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010;\u001a\u00020\u00142\u0006\u00105\u001a\u00020\u0014H\u0083 J\u0019\u0010<\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J2\u0010<\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0008\u0008\u0002\u0010=\u001a\u00020\u00192\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J\u001f\u0010>\u001a\u0008\u0012\u0004\u0012\u00020\u00080(2\u0006\u0010\u000e\u001a\u00020\u000fH\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010?JC\u0010@\u001a\u00020\u000c2;\u0010\u0012\u001a7\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00080,\u0012\u0015\u0012\u0013\u0018\u00010\u0008\u00a2\u0006\u000c\u0008B\u0012\u0008\u0008C\u0012\u0004\u0008\u0008(D\u0012\u0004\u0012\u000209\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0AJ!\u0010@\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010;\u001a\u00020\u00142\u0006\u00105\u001a\u00020\u0014H\u0083 J[\u0010@\u001a\u00020\u000c2\u0008\u0008\u0002\u0010;\u001a\u00020\u000f2\n\u0008\u0002\u0010D\u001a\u0004\u0018\u00010\u00082;\u0010\u0012\u001a7\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00080,\u0012\u0015\u0012\u0013\u0018\u00010\u0008\u00a2\u0006\u000c\u0008B\u0012\u0008\u0008C\u0012\u0004\u0008\u0008(D\u0012\u0004\u0012\u000209\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0AH\u0002JV\u0010E\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010F\u001a\u00020\u00112*\u0010G\u001a&\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020H0,\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u000c0A2\u0012\u0010I\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nJn\u0010E\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0008\u0008\u0002\u00103\u001a\u00020\u00112\u0008\u0008\u0002\u00104\u001a\u00020\u00112\u0008\u0008\u0002\u0010J\u001a\u00020\u00192*\u0010G\u001a&\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020H0,\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u000c0A2\u0012\u0010I\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nH\u0002J\"\u0010K\u001a\u00020\u000c2\u001a\u0010\u0012\u001a\u0016\u0012\u0006\u0012\u0004\u0018\u00010\u0008\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013JV\u0010L\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u00104\u001a\u00020\u00112*\u0010G\u001a&\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020H0,\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u0019\u0012\u0004\u0012\u00020\u000c0A2\u0012\u0010I\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nJ0\u0010M\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u001e\u0010\u0012\u001a\u001a\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020N\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u000c07H\u0002J\u0019\u0010M\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J!\u0010O\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010;\u001a\u00020\u00142\u0006\u00105\u001a\u00020\u0014H\u0083 J6\u0010O\u001a\u00020\u000c2\u0008\u0008\u0002\u00103\u001a\u00020\u000f2$\u0010\u0012\u001a \u0012\n\u0012\u0008\u0012\u0004\u0012\u00020P0,\u0012\u0004\u0012\u000209\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c07JB\u0010Q\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010R\u001a\u00020\u00112*\u0010\u0012\u001a&\u0012\u0004\u0012\u00020S\u0012\u0004\u0012\u00020\u0008\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020/0,\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0AJ!\u0010Q\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010R\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J*\u0010T\u001a\u00020\u000c2\u0006\u0010U\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u000f2\u0012\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nJ!\u0010T\u001a\u00020\u00142\u0006\u0010U\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J6\u0010V\u001a\u00020\u000c2\u0008\u0008\u0002\u0010;\u001a\u00020\u000f2$\u0010\u0012\u001a \u0012\n\u0012\u0008\u0012\u0004\u0012\u0002080,\u0012\u0004\u0012\u000209\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c07JM\u0010W\u001a\u00020\u000c2\u0008\u0008\u0002\u0010;\u001a\u00020\u000f2;\u0010\u0012\u001a7\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00080,\u0012\u0015\u0012\u0013\u0018\u00010\u0008\u00a2\u0006\u000c\u0008B\u0012\u0008\u0008C\u0012\u0004\u0008\u0008(D\u0012\u0004\u0012\u000209\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0AJ.\u0010X\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020Z0(0Y2\u0006\u0010\u000e\u001a\u00020\u000f2\u0008\u0008\u0002\u0010[\u001a\u00020\u000f2\u0008\u0008\u0002\u0010\\\u001a\u00020\u0014J0\u0010]\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010^\u001a\u00020\u00112\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013J!\u0010]\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010^\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J.\u0010_\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u001e\u0010\u0012\u001a\u001a\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020N\u0012\u0004\u0012\u00020\u0011\u0012\u0004\u0012\u00020\u000c07J\u0019\u0010_\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J\u001f\u0010`\u001a\u0008\u0012\u0004\u0012\u00020Z0(2\u0006\u0010\u000e\u001a\u00020\u000fH\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010?J\"\u0010a\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0012\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nJ\u0019\u0010a\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 J\u0019\u0010b\u001a\u00020\u000b2\u0006\u0010\u000e\u001a\u00020\u000fH\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010?J\"\u0010c\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u0012\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nJ\u0019\u0010c\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 JC\u0010d\u001a\u00020\u000c2\u0006\u0010e\u001a\u00020\u00112\u000c\u0010f\u001a\u0008\u0012\u0004\u0012\u00020g0,2\u0006\u0010h\u001a\u00020\u000f2\u0018\u0010\u0012\u001a\u0014\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\u0013\u00a2\u0006\u0002\u0010iJ4\u0010d\u001a\u00020\u00142\u0006\u0010e\u001a\u00020\u00112\u000c\u0010f\u001a\u0008\u0012\u0004\u0012\u00020g0,2\u0006\u0010h\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 \u00a2\u0006\u0002\u0010jJ5\u0010k\u001a\u0008\u0012\u0004\u0012\u00020\u00040(2\u0006\u0010e\u001a\u00020\u00112\u000c\u0010f\u001a\u0008\u0012\u0004\u0012\u00020g0,2\u0006\u0010h\u001a\u00020\u000fH\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010lJ\u0019\u0010m\u001a\u00020\u00142\u0006\u0010\u001d\u001a\u00020\u00082\u0006\u0010\u0015\u001a\u00020\u0016H\u0082 J4\u0010m\u001a\u00020\u00142\u0006\u0010\u000e\u001a\u00020\u000f2\u000c\u0010f\u001a\u0008\u0012\u0004\u0012\u00020g0,2\u0006\u0010h\u001a\u00020\u000f2\u0006\u0010\u0015\u001a\u00020\u0016H\u0083 \u00a2\u0006\u0002\u0010nJ[\u0010m\u001a\u00020\u000c2\u0006\u0010\u000e\u001a\u00020\u000f2\u000c\u0010f\u001a\u0008\u0012\u0004\u0012\u00020g0,2\u0006\u0010h\u001a\u00020\u000f2\u0006\u0010o\u001a\u00020\u00142\u0014\u0010I\u001a\u0010\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c\u0018\u00010\n2\u0012\u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u000c0\n\u00a2\u0006\u0002\u0010pR\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u000b\u0012\u0004\u0012\u00020\u000c0\nX\u0082.\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006t"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "",
        "()V",
        "chimeAccount",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "myPersonalRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "updateMeetingError",
        "Lkotlin/Function1;",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "",
        "assignModerator",
        "meetingId",
        "",
        "cloudUsername",
        "",
        "function",
        "Lkotlin/Function2;",
        "",
        "callback",
        "Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;",
        "assignPstnPin",
        "cancelRequest",
        "",
        "requestId",
        "createMeeting",
        "room",
        "meetingRoom",
        "deleteMeeting",
        "deletePstnPin",
        "downloadRecording",
        "url",
        "path",
        "Ljava/io/File;",
        "progress",
        "getAccount",
        "forceFetch",
        "getAccountSuspend",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;",
        "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getAttendees",
        "attendeeIds",
        "",
        "(Ljava/lang/String;[Ljava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I",
        "getAttendeesSuspend",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
        "",
        "(Ljava/lang/String;Ljava/util/Collection;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getChatMessages",
        "pageStart",
        "notBefore",
        "size",
        "getHistory",
        "Lkotlin/Function3;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "Lcz/acrobits/softphone/chime/data/PageInfo;",
        "getJoinAttempts",
        "page",
        "getMeeting",
        "fetchPersonal",
        "getMeetingSuspend",
        "(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getMeetings",
        "Lkotlin/Function4;",
        "Lkotlin/ParameterName;",
        "name",
        "personalRoom",
        "getMessages",
        "nextPageStart",
        "success",
        "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
        "error",
        "recent",
        "getPersonalMeeting",
        "getRecentMessages",
        "getRecordingStatus",
        "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
        "getRecordings",
        "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
        "joinMeeting",
        "password",
        "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
        "kickAttendee",
        "attendeeId",
        "loadHistoryNextPage",
        "loadMeetingsNextPage",
        "observeRecordingStatus",
        "Lkotlinx/coroutines/flow/Flow;",
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
        "timeOut",
        "attempts",
        "saveMessageOnBackend",
        "message",
        "startRecording",
        "startRecordingSuspend",
        "stopRecording",
        "stopRecordingSuspend",
        "terminateMeeting",
        "updateAccount",
        "accountId",
        "fieldChanges",
        "Lcz/acrobits/softphone/chime/data/FieldChange;",
        "version",
        "(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/jvm/functions/Function2;)V",
        "(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I",
        "updateAccountSuspend",
        "(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "updateMeeting",
        "(J[Lcz/acrobits/softphone/chime/data/FieldChange;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I",
        "errorResId",
        "(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V",
        "Companion",
        "Result",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

.field public static final MAX_PAGE_SIZE:I = 0xa

.field public static final VERSION_MISMATCH_ERROR:I = 0x199

.field private static final instance$delegate:Lkotlin/Lazy;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/Lazy<",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private chimeAccount:Lcz/acrobits/softphone/chime/data/ChimeAccount;

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private myPersonalRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

.field private updateMeetingError:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    .line 39
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion$instance$2;->INSTANCE:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion$instance$2;

    check-cast v0, Lkotlin/jvm/functions/Function0;

    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->instance$delegate:Lkotlin/Lazy;

    return-void
.end method

.method private constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 43
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;-><init>()V

    return-void
.end method

.method public static final synthetic access$getChimeAccount$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lcz/acrobits/softphone/chime/data/ChimeAccount;
    .locals 0

    .line 29
    iget-object p0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->chimeAccount:Lcz/acrobits/softphone/chime/data/ChimeAccount;

    return-object p0
.end method

.method public static final synthetic access$getInstance$delegate$cp()Lkotlin/Lazy;
    .locals 1

    .line 29
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->instance$delegate:Lkotlin/Lazy;

    return-object v0
.end method

.method public static final synthetic access$getMyPersonalRoom$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;
    .locals 0

    .line 29
    iget-object p0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->myPersonalRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-object p0
.end method

.method public static final synthetic access$getRecordingStatus(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function3;)V
    .locals 0

    .line 29
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getRecordingStatus(JLkotlin/jvm/functions/Function3;)V

    return-void
.end method

.method public static final synthetic access$getUpdateMeetingError$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lkotlin/jvm/functions/Function1;
    .locals 0

    .line 29
    iget-object p0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeetingError:Lkotlin/jvm/functions/Function1;

    return-object p0
.end method

.method public static final synthetic access$setChimeAccount$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lcz/acrobits/softphone/chime/data/ChimeAccount;)V
    .locals 0

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->chimeAccount:Lcz/acrobits/softphone/chime/data/ChimeAccount;

    return-void
.end method

.method public static final synthetic access$setMyPersonalRoom$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->myPersonalRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-void
.end method

.method public static final synthetic access$setUpdateMeetingError$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    .line 29
    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeetingError:Lkotlin/jvm/functions/Function1;

    return-void
.end method

.method private final native assignModerator(JLjava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native assignPstnPin(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native createMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native deleteMeeting(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native deletePstnPin(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native downloadRecording(Ljava/lang/String;Ljava/io/File;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native getAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static synthetic getAccount$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;ZLkotlin/jvm/functions/Function2;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p3, p3, 0x1

    if-eqz p3, :cond_0

    const/4 p1, 0x0

    .line 475
    :cond_0
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccount(ZLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method private final native getAttendees(Ljava/lang/String;[Ljava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native getChatMessages(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Ljava/lang/String;Ljava/lang/String;I)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static synthetic getHistory$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function3;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p4, p4, 0x1

    if-eqz p4, :cond_0

    const-wide/16 p1, 0x0

    .line 537
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getHistory(JLkotlin/jvm/functions/Function3;)V

    return-void
.end method

.method private final native getJoinAttempts(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;II)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native getMeeting(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static synthetic getMeeting$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JZLkotlin/jvm/functions/Function2;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p5, p5, 0x2

    if-eqz p5, :cond_0

    const/4 p3, 0x0

    .line 504
    :cond_0
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeeting(JZLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method private final native getMeetings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;II)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final getMeetings(JLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function4;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 526
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$2;

    invoke-direct {v0, p4, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$2;-><init>(Lkotlin/jvm/functions/Function4;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    long-to-int p1, p1

    const/16 p2, 0xa

    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;II)I

    return-void
.end method

.method static synthetic getMeetings$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function4;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    const-wide/16 p1, 0x0

    :cond_0
    and-int/lit8 p5, p5, 0x2

    if-eqz p5, :cond_1

    const/4 p3, 0x0

    .line 522
    :cond_1
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetings(JLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function4;)V

    return-void
.end method

.method private final getMessages(JLjava/lang/String;Ljava/lang/String;ZLkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Z",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/Boolean;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 365
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;

    invoke-direct {v0, p6, p4, p5, p7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMessages$1;-><init>(Lkotlin/jvm/functions/Function4;Ljava/lang/String;ZLkotlin/jvm/functions/Function1;)V

    move-object v4, v0

    check-cast v4, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    const/16 v7, 0xa

    move-object v1, p0

    move-wide v2, p1

    move-object v5, p3

    move-object v6, p4

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getChatMessages(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;Ljava/lang/String;Ljava/lang/String;I)I

    return-void
.end method

.method static synthetic getMessages$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLjava/lang/String;Ljava/lang/String;ZLkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)V
    .locals 10

    and-int/lit8 v0, p8, 0x2

    const-string v1, ""

    if-eqz v0, :cond_0

    move-object v5, v1

    goto :goto_0

    :cond_0
    move-object v5, p3

    :goto_0
    and-int/lit8 v0, p8, 0x4

    if-eqz v0, :cond_1

    move-object v6, v1

    goto :goto_1

    :cond_1
    move-object v6, p4

    :goto_1
    and-int/lit8 v0, p8, 0x8

    if-eqz v0, :cond_2

    const/4 v0, 0x0

    move v7, v0

    goto :goto_2

    :cond_2
    move v7, p5

    :goto_2
    move-object v2, p0

    move-wide v3, p1

    move-object/from16 v8, p6

    move-object/from16 v9, p7

    .line 359
    invoke-direct/range {v2 .. v9}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages(JLjava/lang/String;Ljava/lang/String;ZLkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final native getRecordingStatus(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final getRecordingStatus(JLkotlin/jvm/functions/Function3;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function3<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
            "-",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 231
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getRecordingStatus$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getRecordingStatus$1;-><init>(Lkotlin/jvm/functions/Function3;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getRecordingStatus(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method private final native getRecordings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;II)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static synthetic getRecordings$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function3;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p4, p4, 0x1

    if-eqz p4, :cond_0

    const-wide/16 p1, 0x0

    .line 152
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getRecordings(JLkotlin/jvm/functions/Function3;)V

    return-void
.end method

.method private final native joinMeeting(JLjava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native kickAttendee(Ljava/lang/String;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public static synthetic loadHistoryNextPage$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function3;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p4, p4, 0x1

    if-eqz p4, :cond_0

    const-wide/16 p1, 0x0

    .line 444
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->loadHistoryNextPage(JLkotlin/jvm/functions/Function3;)V

    return-void
.end method

.method public static synthetic loadMeetingsNextPage$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function4;ILjava/lang/Object;)V
    .locals 0

    and-int/lit8 p4, p4, 0x1

    if-eqz p4, :cond_0

    const-wide/16 p1, 0x0

    .line 439
    :cond_0
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->loadMeetingsNextPage(JLkotlin/jvm/functions/Function4;)V

    return-void
.end method

.method public static synthetic observeRecordingStatus$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JJIILjava/lang/Object;)Lkotlinx/coroutines/flow/Flow;
    .locals 6

    and-int/lit8 p7, p6, 0x2

    if-eqz p7, :cond_0

    const-wide/16 p3, 0x0

    :cond_0
    move-wide v3, p3

    and-int/lit8 p3, p6, 0x4

    if-eqz p3, :cond_1

    const p5, 0x7fffffff

    :cond_1
    move v5, p5

    move-object v0, p0

    move-wide v1, p1

    .line 210
    invoke-virtual/range {v0 .. v5}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->observeRecordingStatus(JJI)Lkotlinx/coroutines/flow/Flow;

    move-result-object p0

    return-object p0
.end method

.method private final native saveMessageOnBackend(JLjava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native startRecording(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native stopRecording(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native terminateMeeting(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native updateAccount(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native updateMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I
.end method


# virtual methods
.method public final assignModerator(JLjava/lang/String;Lkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "cloudUsername"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 127
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$assignModerator$1;

    invoke-direct {v0, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$assignModerator$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->assignModerator(JLjava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final assignPstnPin(JLkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 103
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$assignPstnPin$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$assignPstnPin$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->assignPstnPin(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final native cancelRequest(I)Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final createMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "room"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 267
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$createMeeting$1;

    invoke-direct {v0, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$createMeeting$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->createMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final deleteMeeting(JLkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 255
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$deleteMeeting$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$deleteMeeting$1;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->deleteMeeting(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final deletePstnPin(JLkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 115
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$deletePstnPin$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$deletePstnPin$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->deletePstnPin(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final downloadRecording(Ljava/lang/String;Ljava/io/File;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/io/File;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/Long;",
            "-",
            "Ljava/lang/Long;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "url"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "path"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "progress"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 139
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;

    invoke-direct {v0, p3, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$downloadRecording$1;-><init>(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->downloadRecording(Ljava/lang/String;Ljava/io/File;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final getAccount(ZLkotlin/jvm/functions/Function2;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(Z",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 478
    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->chimeAccount:Lcz/acrobits/softphone/chime/data/ChimeAccount;

    xor-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_1

    new-instance p1, Lcz/acrobits/softphone/chime/data/StatusInfo;

    const/4 v2, 0x1

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0xe

    const/4 v7, 0x0

    move-object v1, p1

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/data/StatusInfo;-><init>(ZLjava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/data/FailureReason;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-interface {p2, v0, p1}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 479
    :cond_1
    new-instance p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getAccount$3;

    invoke-direct {p1, p0, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getAccount$3;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function2;)V

    check-cast p1, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccount(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    :goto_1
    return-void
.end method

.method public final getAccountSuspend(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 467
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p1}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 468
    new-instance v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getAccountSuspend$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getAccountSuspend$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v3, 0x1

    const/4 v4, 0x0

    invoke-static {p0, v1, v2, v3, v4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccount$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;ZLkotlin/jvm/functions/Function2;ILjava/lang/Object;)V

    .line 467
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object v0

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    if-ne v0, v1, :cond_0

    invoke-static {p1}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object v0
.end method

.method public final getAttendeesSuspend(Ljava/lang/String;Ljava/util/Collection;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/Collection<",
            "Ljava/lang/String;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 318
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p3}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/String;

    .line 553
    invoke-interface {p2, v2}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p2

    check-cast p2, [Ljava/lang/String;

    .line 319
    new-instance v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getAttendeesSuspend$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getAttendeesSuspend$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAttendees(Ljava/lang/String;[Ljava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    .line 318
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p3}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final getHistory(JLkotlin/jvm/functions/Function3;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function3<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 540
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getHistory$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getHistory$1;-><init>(Lkotlin/jvm/functions/Function3;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    long-to-int p1, p1

    const/16 p2, 0xa

    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getJoinAttempts(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;II)I

    return-void
.end method

.method public final getMeeting(JZLkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(JZ",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 507
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;

    invoke-direct {v0, p3, p0, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeeting$1;-><init>(ZLcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeeting(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final getMeetingSuspend(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 496
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p3}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 497
    new-instance v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetingSuspend$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetingSuspend$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x1

    invoke-virtual {p0, p1, p2, v1, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeeting(JZLkotlin/jvm/functions/Function2;)V

    .line 496
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p3}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final getMeetings(Lkotlin/jvm/functions/Function4;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 421
    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function4;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final getMessages(JLjava/lang/String;Lkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V
    .locals 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/Boolean;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "nextPageStart"

    move-object v4, p3

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "success"

    move-object v7, p4

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "error"

    move-object/from16 v8, p5

    invoke-static {v8, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v5, ""

    const/4 v6, 0x0

    const/16 v9, 0x8

    const/4 v10, 0x0

    move-object v1, p0

    move-wide v2, p1

    .line 355
    invoke-static/range {v1 .. v10}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLjava/lang/String;Ljava/lang/String;ZLkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;ILjava/lang/Object;)V

    return-void
.end method

.method public final getPersonalMeeting(Lkotlin/jvm/functions/Function2;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 451
    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getPersonalMeeting$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getPersonalMeeting$1;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final getRecentMessages(JLjava/lang/String;Lkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/String;",
            "-",
            "Ljava/lang/Boolean;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "notBefore"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "success"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "error"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v4, ""

    const/4 v6, 0x1

    move-object v1, p0

    move-wide v2, p1

    move-object v5, p3

    move-object v7, p4

    move-object v8, p5

    .line 349
    invoke-direct/range {v1 .. v8}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMessages(JLjava/lang/String;Ljava/lang/String;ZLkotlin/jvm/functions/Function4;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public final getRecordings(JLkotlin/jvm/functions/Function3;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function3<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeRecording;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 155
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getRecordings$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getRecordings$1;-><init>(Lkotlin/jvm/functions/Function3;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    long-to-int p1, p1

    const/16 p2, 0xa

    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getRecordings(Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;II)I

    return-void
.end method

.method public final joinMeeting(JLjava/lang/String;Lkotlin/jvm/functions/Function4;)I
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function4<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeJoinMeetingInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttendee;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)I"
        }
    .end annotation

    const-string v0, "password"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 307
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$joinMeeting$1;

    invoke-direct {v0, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$joinMeeting$1;-><init>(Lkotlin/jvm/functions/Function4;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->joinMeeting(JLjava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    move-result p1

    return p1
.end method

.method public final kickAttendee(Ljava/lang/String;JLkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 243
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$kickAttendee$1;

    invoke-direct {v0, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$kickAttendee$1;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->kickAttendee(Ljava/lang/String;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final loadHistoryNextPage(JLkotlin/jvm/functions/Function3;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function3<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 444
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getHistory(JLkotlin/jvm/functions/Function3;)V

    return-void
.end method

.method public final loadMeetingsNextPage(JLkotlin/jvm/functions/Function4;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v6, 0x2

    const/4 v7, 0x0

    move-object v1, p0

    move-wide v2, p1

    move-object v5, p3

    .line 440
    invoke-static/range {v1 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetings$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function4;ILjava/lang/Object;)V

    return-void
.end method

.method public final observeRecordingStatus(JJI)Lkotlinx/coroutines/flow/Flow;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(JJI)",
            "Lkotlinx/coroutines/flow/Flow<",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;>;"
        }
    .end annotation

    .line 213
    new-instance v8, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;

    const/4 v7, 0x0

    move-object v0, v8

    move v1, p5

    move-wide v2, p3

    move-object v4, p0

    move-wide v5, p1

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;-><init>(IJLcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/coroutines/Continuation;)V

    check-cast v8, Lkotlin/jvm/functions/Function2;

    invoke-static {v8}, Lkotlinx/coroutines/flow/FlowKt;->flow(Lkotlin/jvm/functions/Function2;)Lkotlinx/coroutines/flow/Flow;

    move-result-object p1

    return-object p1
.end method

.method public final saveMessageOnBackend(JLjava/lang/String;Lkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Ljava/lang/String;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "message"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 340
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$saveMessageOnBackend$1;

    invoke-direct {v0, p4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$saveMessageOnBackend$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->saveMessageOnBackend(JLjava/lang/String;Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final startRecording(JLkotlin/jvm/functions/Function3;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function3<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/RecordingStatus;",
            "-",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 178
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$startRecording$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$startRecording$1;-><init>(Lkotlin/jvm/functions/Function3;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->startRecording(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final startRecordingSuspend(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 167
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p3}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 168
    new-instance v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$startRecordingSuspend$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$startRecordingSuspend$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function3;

    invoke-virtual {p0, p1, p2, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->startRecording(JLkotlin/jvm/functions/Function3;)V

    .line 167
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p3}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final stopRecording(JLkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 201
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$stopRecording$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$stopRecording$1;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->stopRecording(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final stopRecordingSuspend(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 190
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p3}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 191
    new-instance v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$stopRecordingSuspend$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$stopRecordingSuspend$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, p1, p2, v2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->stopRecording(JLkotlin/jvm/functions/Function1;)V

    .line 190
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p3}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final terminateMeeting(JLkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "function"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 330
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$terminateMeeting$1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$terminateMeeting$1;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v0, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->terminateMeeting(JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final updateAccount(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/jvm/functions/Function2;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "J",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "accountId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "fieldChanges"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 290
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateAccount$1;

    invoke-direct {v0, p0, p5}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateAccount$1;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function2;)V

    move-object v6, v0

    check-cast v6, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    move-wide v4, p3

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateAccount(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method

.method public final updateAccountSuspend(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "J",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 279
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p5}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 280
    new-instance v2, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateAccountSuspend$2$1;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateAccountSuspend$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v8, v2

    check-cast v8, Lkotlin/jvm/functions/Function2;

    move-object v3, p0

    move-object v4, p1

    move-object v5, p2

    move-wide v6, p3

    invoke-virtual/range {v3 .. v8}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateAccount(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/jvm/functions/Function2;)V

    .line 279
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p5}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V
    .locals 10
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J[",
            "Lcz/acrobits/softphone/chime/data/FieldChange;",
            "JI",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "fieldChanges"

    move-object v9, p3

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "function"

    move-object/from16 v2, p8

    invoke-static {v2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 383
    new-instance v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;

    move-object v1, v0

    move-object v3, p0

    move-wide v4, p1

    move-object/from16 v6, p7

    move-object v7, p3

    move/from16 v8, p6

    invoke-direct/range {v1 .. v8}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$updateMeeting$1;-><init>(Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function1;[Lcz/acrobits/softphone/chime/data/FieldChange;I)V

    move-object v7, v0

    check-cast v7, Lcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;

    move-object v1, p0

    move-wide v2, p1

    move-object v4, p3

    move-wide v5, p4

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateMeeting(J[Lcz/acrobits/softphone/chime/data/FieldChange;JLcz/acrobits/softphone/chime/handler/callback/MeetingHandlerCallback;)I

    return-void
.end method
