package cz.acrobits.softphone.message.handler;

import cz.acrobits.softphone.message.data.GalleryItem;
import java.util.List;

public class DraftData {
    private final List<GalleryItem> attachments;
    private final String messageText;

    public DraftData(String str, List<GalleryItem> list) {
        this.messageText = str;
        this.attachments = list;
    }

    public String getMessageText() {
        return this.messageText;
    }

    public List<GalleryItem> getAttachments() {
        return this.attachments;
    }
}
