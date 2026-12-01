package cz.acrobits.util;

import java.security.MessageDigest;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Charsets;

@Metadata(d1 = {"\u0000\u0014\n\u0000\n\u0002\u0010\u0012\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\u001a\n\u0010\u0000\u001a\u00020\u0001*\u00020\u0001\u001a\n\u0010\u0000\u001a\u00020\u0001*\u00020\u0002\u001a\n\u0010\u0003\u001a\u00020\u0002*\u00020\u0001\u001a\n\u0010\u0003\u001a\u00020\u0002*\u00020\u0002\u001a\n\u0010\u0004\u001a\u00020\u0005*\u00020\u0001\u001a\n\u0010\u0004\u001a\u00020\u0005*\u00020\u0002¨\u0006\u0006"}, d2 = {"digestSHA1", "", "", "digestSHA1ToHex", "digestSHA1ToInt", "", "GUI_release"}, k = 2, mv = {1, 7, 1}, xi = 48)
public final class DigestKt {
    public static final byte[] digestSHA1(byte[] bArr) {
        Intrinsics.checkNotNullParameter(bArr, "<this>");
        MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
        messageDigest.update(bArr);
        byte[] digest = messageDigest.digest();
        Intrinsics.checkNotNullExpressionValue(digest, "messageDigest.digest()");
        return digest;
    }

    public static final byte[] digestSHA1(String str) {
        Intrinsics.checkNotNullParameter(str, "<this>");
        byte[] bytes = str.getBytes(Charsets.UTF_8);
        Intrinsics.checkNotNullExpressionValue(bytes, "this as java.lang.String).getBytes(charset)");
        return digestSHA1(bytes);
    }

    public static final String digestSHA1ToHex(byte[] bArr) {
        Intrinsics.checkNotNullParameter(bArr, "<this>");
        return ByteUtilKt.toHexString(digestSHA1(bArr));
    }

    public static final String digestSHA1ToHex(String str) {
        Intrinsics.checkNotNullParameter(str, "<this>");
        return ByteUtilKt.toHexString(digestSHA1(str));
    }

    public static final int digestSHA1ToInt(byte[] bArr) {
        Intrinsics.checkNotNullParameter(bArr, "<this>");
        return ByteUtilKt.toIntLittleEndian$default(digestSHA1(bArr), 0, 1, null);
    }

    public static final int digestSHA1ToInt(String str) {
        Intrinsics.checkNotNullParameter(str, "<this>");
        return ByteUtilKt.toIntLittleEndian$default(digestSHA1(str), 0, 1, null);
    }
}
