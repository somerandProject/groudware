package cz.acrobits.libsoftphone.callback;

import cz.acrobits.ali.JNI;
import cz.acrobits.libsoftphone.event.AttachmentStatusInfo;

public interface ContentStatusCallback {
    @JNI
    void onContentStatus(AttachmentStatusInfo attachmentStatusInfo);
}
