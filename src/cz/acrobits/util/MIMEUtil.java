package cz.acrobits.util;

import cz.acrobits.softphone.message.handler.AttachmentWorker;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Regex;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0007¨\u0006\u0007"}, d2 = {"Lcz/acrobits/util/MIMEUtil;", "", "()V", "isValidMimeType", "", AttachmentWorker.MIME_TYPE, "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MIMEUtil {
    public static final MIMEUtil INSTANCE = new MIMEUtil();

    private MIMEUtil() {
    }

    @JvmStatic
    public static final boolean isValidMimeType(String mimeType) {
        Intrinsics.checkNotNullParameter(mimeType, "mimeType");
        String str = mimeType;
        return (str.length() > 0) && new Regex("^[a-z]+/[a-z0-9.+-;]+$").matches(str);
    }
}
