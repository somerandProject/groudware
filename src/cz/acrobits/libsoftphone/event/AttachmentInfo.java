package cz.acrobits.libsoftphone.event;

import cz.acrobits.ali.JNI;
import java.util.Objects;

public class AttachmentInfo {

    @JNI
    public Event event;

    @JNI
    public long id;

    @JNI
    public AttachmentInfo() {
    }

    @JNI
    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof AttachmentInfo)) {
            return false;
        }
        AttachmentInfo attachmentInfo = (AttachmentInfo) obj;
        return this.id == attachmentInfo.id && this.event.getEventId() == attachmentInfo.event.getEventId();
    }

    @JNI
    public int hashCode() {
        return Objects.hash(Long.valueOf(this.event.getEventId()), Long.valueOf(this.id));
    }
}
