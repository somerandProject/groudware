package cz.acrobits.softphone.message.mvxview;

import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.app.Application;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.libsoftphone.event.history.EventFetchResult;
import cz.acrobits.libsoftphone.event.history.EventQuery;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.message.MessageModel;
import cz.acrobits.softphone.message.MessageUtil;
import cz.acrobits.softphone.message.MessagesDeleteDialog;
import cz.acrobits.softphone.message.handler.ContentLoadingInfo;
import cz.acrobits.softphone.message.handler.MessageHandler;
import cz.acrobits.softphone.message.mvxview.MessageDetailMvx;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import java.util.Set;

public class MessageDetailPresenter extends BaseObservablePresenterMvx<Listener> implements Listeners.OnEventsChanged, Listeners.OnContactSourceIndexChanged, Observer<ContentLoadingInfo> {
    private final MutableLiveData<Boolean> mEventListUpdate;
    private final MutableLiveData<EventStream> mEventStream;
    private MessageModel mMessageModel;

    public interface Listener {
    }

    public MessageDetailPresenter(LifecycleOwner lifecycleOwner) {
        super(lifecycleOwner);
        this.mEventStream = new MutableLiveData<>();
        this.mEventListUpdate = new MutableLiveData<>();
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$androidx$lifecycle$Lifecycle$Event;

        static {
            int[] iArr = new int[Lifecycle.Event.values().length];
            $SwitchMap$androidx$lifecycle$Lifecycle$Event = iArr;
            try {
                iArr[Lifecycle.Event.ON_CREATE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$androidx$lifecycle$Lifecycle$Event[Lifecycle.Event.ON_DESTROY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    @Override
    public void onLifecycleEvent(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
        int i = AnonymousClass1.$SwitchMap$androidx$lifecycle$Lifecycle$Event[event.ordinal()];
        if (i == 1) {
            ((MessageHandler) Application.getService(MessageHandler.class)).getContentLoading().observeForever(this);
        } else {
            if (i != 2) {
                return;
            }
            ((MessageHandler) Application.getService(MessageHandler.class)).getContentLoading().removeObserver(this);
        }
    }

    public EventStream getEventStream() {
        return this.mEventStream.getValue();
    }

    public LiveData<EventStream> getEventStreamUpdates() {
        return this.mEventStream;
    }

    public LiveData<Boolean> getEventListUpdates() {
        return this.mEventListUpdate;
    }

    public void loadStream(String str) {
        EventStream load = EventStream.load(str);
        if (load == null) {
            return;
        }
        loadStream(load);
    }

    public void loadStream(EventStream eventStream) {
        MessageModel messageModel = this.mMessageModel;
        if (messageModel != null) {
            messageModel.tearDown();
            this.mMessageModel = null;
        }
        if (eventStream != null) {
            final MutableLiveData<Boolean> mutableLiveData = this.mEventListUpdate;
            Objects.requireNonNull(mutableLiveData);
            this.mMessageModel = new MessageModel(eventStream, new MessageModel.Listener() {
                @Override
                public final void notifyEventListChanged(boolean z) {
                    MutableLiveData.this.setValue(Boolean.valueOf(z));
                }
            });
            this.mEventStream.setValue(eventStream);
            this.mMessageModel.reloadEvents();
            return;
        }
        this.mEventStream.setValue(null);
    }

    public void requestDownloadContent(long j, List<Long> list, boolean z) {
        ((MessageHandler) Application.getService(MessageHandler.class)).downloadContent(j, list, z);
    }

    public MessageDetailMvx.ConversationListModel getModel() {
        return this.mMessageModel;
    }

    @Override
    public void onEventsChanged(ChangedEvents changedEvents, ChangedStreams changedStreams) {
        if (this.mMessageModel != null && MessageUtil.isStreamChanged(changedStreams, this.mEventStream.getValue())) {
            this.mMessageModel.onEventsChanged(changedEvents);
        }
    }

    @Override
    public void onContactSourceIndexChanged(ContactSource contactSource) {
        EventStream value;
        if (this.mMessageModel == null || (value = this.mEventStream.getValue()) == null || value.isGroupStream()) {
            return;
        }
        EventStream matchStream = MessageUtil.matchStream(value);
        if (value.key.equals(matchStream.key)) {
            return;
        }
        this.mEventStream.setValue(matchStream);
        this.mMessageModel.refreshStream(matchStream);
    }

    @Override
    public void onChanged(ContentLoadingInfo contentLoadingInfo) {
        notifyEventsContentLoading(contentLoadingInfo);
    }

    private void notifyEventsContentLoading(ContentLoadingInfo contentLoadingInfo) {
        if (this.mMessageModel == null) {
            return;
        }
        Long[] lArr = (Long[]) contentLoadingInfo.getContentLoading().keySet().toArray(new Long[0]);
        if (lArr.length == 0) {
            return;
        }
        EventFetchResult eventFetchResult = getEventFetchResult(lArr);
        if (eventFetchResult.totalCount > 0) {
            long[] jArr = new long[eventFetchResult.events.length];
            for (int i = 0; i < eventFetchResult.events.length; i++) {
                jArr[i] = eventFetchResult.events[i].getEventId();
            }
            ChangedEvents changedEvents = new ChangedEvents();
            changedEvents.many = false;
            changedEvents.eventIds = jArr;
            this.mMessageModel.onEventsChanged(changedEvents);
        }
    }

    private EventFetchResult getEventFetchResult(Long[] lArr) {
        EventQuery eventQuery = new EventQuery();
        EventStream value = this.mEventStream.getValue();
        Objects.requireNonNull(value);
        eventQuery.streamKey = value.key;
        eventQuery.hidden = false;
        eventQuery.eventType = MessageEvent.class;
        eventQuery.eventIds = lArr;
        return Instance.Events.fetch(eventQuery);
    }

    public String getRecentMessagingAccountId() {
        MessageModel messageModel = this.mMessageModel;
        if (messageModel == null) {
            return MessageUtil.getDefaultMessagingAccountId();
        }
        MessageEvent lastOutgoingItem = messageModel.getLastOutgoingItem();
        if (MessageUtil.getAccountIdsReadyForMessaging().length <= 1) {
            return MessageUtil.getDefaultMessagingAccountId();
        }
        if (lastOutgoingItem != null) {
            return lastOutgoingItem.getAccountId();
        }
        if (this.mMessageModel.getCount() <= 0) {
            return null;
        }
        MessageModel messageModel2 = this.mMessageModel;
        return messageModel2.getItem(messageModel2.getCount() - 1).getAccountId();
    }

    public void deleteMessageEvents(MessagesDeleteDialog.DeleteOperation deleteOperation, boolean z) {
        if (deleteOperation instanceof MessagesDeleteDialog.DeleteMessages) {
            deleteMessageEvents(((MessagesDeleteDialog.DeleteMessages) deleteOperation).getMessageIds(), z);
        }
        if (deleteOperation instanceof MessagesDeleteDialog.DeleteAttachment) {
            MessagesDeleteDialog.DeleteAttachment deleteAttachment = (MessagesDeleteDialog.DeleteAttachment) deleteOperation;
            deleteMessageAttachment(deleteAttachment.getMessageId(), deleteAttachment.getAttachmentId(), z);
        }
        if (deleteOperation instanceof MessagesDeleteDialog.DeleteStream) {
            deleteMessageStream(((MessagesDeleteDialog.DeleteStream) deleteOperation).getStreamKey(), z);
        }
    }

    private void deleteMessageEvents(Set<Long> set, boolean z) {
        MessageHandler messageHandler = (MessageHandler) Application.getService(MessageHandler.class);
        if (z && messageHandler.isDeleteForAllSupported(set)) {
            messageHandler.deleteMessagesRemotely(set, true, null);
        } else if (messageHandler.isDeleteForMeSupported()) {
            messageHandler.deleteMessagesRemotely(set, false, null);
        } else {
            messageHandler.deleteMessagesLocally(set);
        }
    }

    private void deleteMessageAttachment(long j, long j2, boolean z) {
        MessageHandler messageHandler = (MessageHandler) Application.getService(MessageHandler.class);
        if (z && messageHandler.isDeleteForAllSupported(Collections.singleton(Long.valueOf(j)))) {
            messageHandler.deleteAttachmentRemotely(j, j2, true, null);
        } else if (messageHandler.isDeleteForMeSupported()) {
            messageHandler.deleteAttachmentRemotely(j, j2, false, null);
        } else {
            messageHandler.deleteAttachmentLocally(j, j2);
        }
    }

    private void deleteMessageStream(String str, boolean z) {
        MessageHandler messageHandler = (MessageHandler) Application.getService(MessageHandler.class);
        if (z && messageHandler.isDeleteStreamsForAllSupported(Collections.singleton(str))) {
            messageHandler.deleteStreamRemotely(str, true, null);
        } else if (messageHandler.isDeleteForMeSupported()) {
            messageHandler.deleteStreamRemotely(str, false, null);
        } else {
            messageHandler.deleteStreamLocally(str);
        }
    }
}
