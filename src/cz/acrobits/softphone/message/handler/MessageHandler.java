package cz.acrobits.softphone.message.handler;

import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.data.DialActionSet;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.InboundComposingInfo;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.event.ChangedEventsStreamsAggregator;
import cz.acrobits.softphone.event.MessageEventAggregator;
import cz.acrobits.softphone.event.entity.ChangedEventsStreams;
import cz.acrobits.softphone.message.data.GalleryItem;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.stream.Stream;
import java.util.Collection;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;

public class MessageHandler extends ServiceManager.RuntimeService<Application.Service> implements Application.Service, Listeners.OnNewMessage, Listeners.OnComposingInfo, Listeners.OnEventsChanged, Observer<ChangedEventsStreams> {
    private static final Log LOG = new Log(MessageHandler.class);
    private ChangedEventsStreamsAggregator mChangedEventsStreamsAggregator;
    private ComposingInfoHandler mComposing;
    private MessageEventAggregator mMessageEventAggregator;
    private MessageReceiver mReceiver;
    private MessageRepository mRepository;
    private MessageSender mSender;

    public interface OnDraftSavedCallback {
        void onDraftSaved();
    }

    public interface OnMessageSendingListener {

        public final class CC {
            public static void $default$onMessageSendFailed(OnMessageSendingListener _this, String str, long j, String str2) {
            }
        }

        void onMessageEnqueued(String str, long j);

        void onMessageSendFailed(String str, long j, String str2);

        void onMessageSent(MessageEvent messageEvent);
    }

    public interface OnMessagesDeleteListener {

        public final class CC {
            public static void $default$onAttachmentDeleted(OnMessagesDeleteListener _this, MessageEvent messageEvent, long j) {
            }

            public static void $default$onDeleteFailed(OnMessagesDeleteListener _this, String str) {
            }

            public static void $default$onDeleteFailed(OnMessagesDeleteListener _this, Collection collection) {
            }

            public static void $default$onMessagesDeleted(OnMessagesDeleteListener _this, Collection collection) {
            }

            public static void $default$onStreamDeleted(OnMessagesDeleteListener _this, String str) {
            }
        }

        void onAttachmentDeleted(MessageEvent messageEvent, long j);

        void onDeleteFailed(String str);

        void onDeleteFailed(Collection<MessageEvent> collection);

        void onMessagesDeleted(Collection<MessageEvent> collection);

        void onStreamDeleted(String str);
    }

    @Override
    public void onServiceCreated() {
        this.mReceiver = new MessageReceiver();
        this.mSender = new MessageSender();
        this.mComposing = new ComposingInfoHandler();
    }

    public void onApplicationStarted() {
        this.mRepository = new MessageRepository();
        this.mMessageEventAggregator = new MessageEventAggregator();
        this.mChangedEventsStreamsAggregator = new ChangedEventsStreamsAggregator();
        this.mMessageEventAggregator.getAggregates().observe(this, this.mReceiver);
        this.mChangedEventsStreamsAggregator.getAggregates().observe(this, this);
    }

    @Override
    public void onServiceStarted() {
        Application.listeners.register(this);
    }

    @Override
    public void onChanged(ChangedEventsStreams changedEventsStreams) {
        this.mSender.onEventsChanged(changedEventsStreams.getEvents(), changedEventsStreams.getStreams());
        this.mReceiver.onEventsChanged(changedEventsStreams.getStreams());
        this.mRepository.onEventsChanged(changedEventsStreams.getEvents(), changedEventsStreams.getStreams());
    }

    @Override
    public void onNewMessage(MessageEvent messageEvent) {
        this.mMessageEventAggregator.onNewEvent(messageEvent);
    }

    public void clearMessageNotifications() {
        this.mReceiver.clearMessageNotifications();
    }

    public void markMessagesRead(String str, Timestamp timestamp) {
        this.mReceiver.markMessagesRead(str, timestamp);
    }

    public void markMessagesRead(String str) {
        this.mReceiver.markMessagesRead(str, null);
    }

    public void markMessagesRead(List<String> list) {
        this.mReceiver.markMessagesRead(list);
    }

    public void markAllMessagesRead() {
        this.mReceiver.markAllMessagesRead();
    }

    public LiveData<ProcessingInfo> getMessagesProcessing() {
        return this.mSender.getMessagesProcessing();
    }

    public LiveData<ProcessingInfo> getDraftsProcessing() {
        return this.mSender.getDraftsProcessing();
    }

    public boolean isMessageProcessing(String str) {
        return this.mSender.isMessageProcessing(str);
    }

    public boolean isDraftProcessing(String str) {
        return this.mSender.isDraftsProcessing(str);
    }

    public DraftData loadDraftData(String str) {
        return this.mSender.loadDraftData(str);
    }

    public void saveDraft(String str, String str2, List<GalleryItem> list, OnDraftSavedCallback onDraftSavedCallback) {
        this.mSender.saveDraft(str, str2, list, onDraftSavedCallback);
    }

    public void clearDraft(String str) {
        this.mSender.clearDraft(str);
    }

    public void sendMessage(String str, String str2, String str3, DialActionSet dialActionSet, List<GalleryItem> list, OnMessageSendingListener onMessageSendingListener) {
        this.mSender.sendMessage(str, str2, str3, dialActionSet, list, onMessageSendingListener);
    }

    public void forwardMessages(Set<Long> set, List<EventStream> list) {
        this.mSender.forwardMessages(set, list);
    }

    public boolean isForwardAvailable(Set<Long> set) {
        return this.mSender.isForwardAvailable(set);
    }

    public LiveData<Map<String, String>> getStreamKeyChanges() {
        return this.mSender.getStreamKeyChanges();
    }

    public LiveData<ProcessingInfo> getMessagesDeleting() {
        return this.mRepository.getMessagesDeleting();
    }

    public LiveData<Set<String>> getStreamsDeleting() {
        return this.mRepository.getStreamsDeleting();
    }

    public boolean isDeleteForAllSupported(Set<Long> set) {
        return this.mRepository.isDeleteForAllSupported(set);
    }

    public boolean isDeleteStreamsForAllSupported(Set<String> set) {
        return this.mRepository.isDeleteStreamsForAllSupported(set);
    }

    public boolean isDeleteForMeSupported() {
        return this.mRepository.isDeleteForMeSupported();
    }

    public void deleteStreamLocally(String str) {
        this.mRepository.deleteStreamLocally(str);
    }

    public void deleteStreamsLocally(Set<String> set) {
        Stream stream = Collection.EL.stream(set);
        final MessageRepository messageRepository = this.mRepository;
        Objects.requireNonNull(messageRepository);
        stream.forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                MessageRepository.this.deleteStreamLocally((String) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void deleteStreamRemotely(String str, boolean z, OnMessagesDeleteListener onMessagesDeleteListener) {
        this.mRepository.deleteStreamRemotely(str, z, onMessagesDeleteListener);
    }

    public void deleteStreamsRemotely(Set<String> set, final boolean z) {
        Collection.EL.stream(set).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                MessageHandler.this.m1172xffc45701(z, (String) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    public void m1172xffc45701(boolean z, String str) {
        this.mRepository.deleteStreamRemotely(str, z, null);
    }

    public void deleteMessagesLocally(Set<Long> set) {
        this.mRepository.deleteMessagesLocally(set);
    }

    public void deleteMessagesRemotely(Set<Long> set, boolean z, OnMessagesDeleteListener onMessagesDeleteListener) {
        this.mRepository.deleteMessagesRemotely(set, z, onMessagesDeleteListener);
    }

    public void deleteAttachmentLocally(long j, long j2) {
        this.mRepository.deleteAttachmentLocally(j, j2);
    }

    public void deleteAttachmentRemotely(long j, long j2, boolean z, OnMessagesDeleteListener onMessagesDeleteListener) {
        this.mRepository.deleteAttachmentRemotely(j, j2, z, onMessagesDeleteListener);
    }

    public boolean isRemoteFetchEnabled() {
        return this.mRepository.isFetchEnabled();
    }

    public LiveData<Boolean> getRemoteFetchInProgress() {
        return this.mRepository.getFetchInProgress();
    }

    public void fetchMessagesRemotely() {
        this.mRepository.fetchMessages();
    }

    public LiveData<ContentLoadingInfo> getContentLoading() {
        return this.mRepository.getContentLoading();
    }

    public LiveData<ContentProgressInfo> getContentProgress() {
        return this.mRepository.getContentProgress();
    }

    public void downloadContent(long j, List<Long> list, boolean z) {
        this.mRepository.downloadContent(j, list, z);
    }

    @Override
    public void onEventsChanged(ChangedEvents changedEvents, ChangedStreams changedStreams) {
        this.mChangedEventsStreamsAggregator.onNewEvent(new ChangedEventsStreams(changedEvents, changedStreams));
    }

    @Override
    public void onComposingInfo(InboundComposingInfo inboundComposingInfo) {
        if (Activity.isAnyActive()) {
            this.mComposing.onComposingInfoChanged();
        }
    }

    public LiveData<TypingStatusInfo> getTypingStatus() {
        return this.mComposing.getTypingStatus();
    }

    public void sendComposingMessage(String str, boolean z) {
        this.mComposing.sendComposingMessage(str, z);
    }
}
