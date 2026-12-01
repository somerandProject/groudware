package com.amazonaws.services.chime.sdk.meetings.audiovideo.contentshare;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\b\u001a\u00020\tH&J\b\u0010\n\u001a\u00020\u0003H&¨\u0006\u000b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;", "", "addContentShareObserver", "", "observer", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareObserver;", "removeContentShareObserver", "startContentShare", "source", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareSource;", "stopContentShare", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public interface ContentShareController {
    void addContentShareObserver(ContentShareObserver observer);

    void removeContentShareObserver(ContentShareObserver observer);

    void startContentShare(ContentShareSource source);

    void stopContentShare();
}
