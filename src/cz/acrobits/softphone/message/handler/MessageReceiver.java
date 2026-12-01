package cz.acrobits.softphone.message.handler;

import android.os.Build;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.MessageEvent;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.libsoftphone.event.history.EventPaging;
import cz.acrobits.libsoftphone.event.history.EventQuery;
import cz.acrobits.libsoftphone.event.history.StreamFetchResult;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.libsoftphone.internal.Alarm;
import cz.acrobits.softphone.app.NotifyTimeOutFilter;
import cz.acrobits.softphone.message.MessageDetailActivity;
import cz.acrobits.softphone.message.MessageUtil;
import cz.acrobits.softphone.message.data.UnreadMessagesInfo;
import cz.acrobits.softphone.notification.NotificationType;
import cz.acrobits.softphone.notification.SoftphoneNotificationHandler;
import cz.acrobits.util.Types;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.stream.Stream;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Objects;

class MessageReceiver implements Observer<List<? extends MessageEvent>> {
    private static final Log LOG = new Log(MessageReceiver.class);
    private final NotifyTimeOutFilter mNotifyTimeOutFilter = new NotifyTimeOutFilter(new int[]{700, 10000, Alarm.Reregistration.MARGIN}, 2) {
        @Override
        public void doNotification(Event event) {
            MessageReceiver.this.processNotification((MessageEvent) event);
        }
    };

    MessageReceiver() {
    }

    void onEventsChanged(ChangedStreams changedStreams) {
        updateMessageNotifications(Arrays.asList(changedStreams.streamKeys));
    }

    @Override
    public void onChanged(List<? extends MessageEvent> list) {
        Stream stream = Collection.EL.stream(list);
        final NotifyTimeOutFilter notifyTimeOutFilter = this.mNotifyTimeOutFilter;
        Objects.requireNonNull(notifyTimeOutFilter);
        stream.forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                NotifyTimeOutFilter.this.onIncomingNotification((MessageEvent) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    void processNotification(MessageEvent messageEvent) {
        if (Types.toBool(messageEvent.transients.get((Object) "readElsewhere"), false)) {
            return;
        }
        MessageDetailActivity messageDetailActivity = (MessageDetailActivity) Activity.getLast(MessageDetailActivity.class);
        if (messageDetailActivity == null || !messageDetailActivity.isActivityResumed() || messageDetailActivity.getEventStream() == null || !messageDetailActivity.getEventStream().key.equals(messageEvent.getStream().key)) {
            UnreadMessagesInfo unreadMessagesCount = MessageUtil.getUnreadMessagesCount(messageEvent.getStreamKey());
            if (unreadMessagesCount.getUnreadMessageList().isEmpty() || Instance.Registration.isDndActive(messageEvent.getAccountId())) {
                return;
            }
            ((SoftphoneNotificationHandler) Application.getService(SoftphoneNotificationHandler.class)).showMessageEventNotification(messageEvent, unreadMessagesCount, NotificationType.MessageGeneral);
        }
    }

    private List<EventStream> getEventStreams(List<String> list) {
        list.removeAll(Collections.singleton(null));
        StreamQuery streamQuery = new StreamQuery();
        streamQuery.withStreamKeys = (String[]) list.toArray(new String[0]);
        StreamFetchResult fetch = Instance.Events.fetch(streamQuery);
        if (fetch.streams.length > 0) {
            return Arrays.asList(fetch.streams);
        }
        return null;
    }

    private boolean isIncomingMessageStream(String str) {
        EventQuery eventQuery = new EventQuery();
        eventQuery.eventType = MessageEvent.class;
        eventQuery.directionMask = 1;
        EventPaging eventPaging = new EventPaging();
        eventPaging.limit = 1;
        eventQuery.streamKey = str;
        return Instance.Events.fetch(eventQuery, eventPaging).totalCount > 0;
    }

    private void updateMessageNotifications(List<String> list) {
        List<EventStream> eventStreams;
        if (list.isEmpty() || (eventStreams = getEventStreams(list)) == null) {
            return;
        }
        boolean z = Build.VERSION.SDK_INT >= 24;
        SoftphoneNotificationHandler softphoneNotificationHandler = (SoftphoneNotificationHandler) Application.getService(SoftphoneNotificationHandler.class);
        for (EventStream eventStream : eventStreams) {
            if (eventStream.getUnreadCount() == 0 && isIncomingMessageStream(eventStream.key)) {
                if (z) {
                    softphoneNotificationHandler.cancelMessageNotification(eventStream.key);
                } else {
                    softphoneNotificationHandler.cancelAllMessageNotifications();
                    return;
                }
            }
        }
    }

    void clearMessageNotifications() {
        ((SoftphoneNotificationHandler) Application.getService(SoftphoneNotificationHandler.class)).cancelAllMessageNotifications();
    }

    void markMessagesRead(String str, Timestamp timestamp) {
        EventStream load = EventStream.load(str);
        if (load != null && load.getUnreadCount() > 0) {
            if (timestamp != null) {
                load.setLastSeenTimestamp(timestamp);
            } else {
                load.setLastSeenNow();
            }
            load.save();
        }
    }

    void markMessagesRead(List<String> list) {
        List<EventStream> eventStreams = getEventStreams(list);
        if (eventStreams == null) {
            return;
        }
        for (EventStream eventStream : eventStreams) {
            if (eventStream.getUnreadCount() > 0) {
                eventStream.setLastSeenNow();
                eventStream.save();
            }
        }
    }

    public void markAllMessagesRead() {
        StreamQuery streamQuery = new StreamQuery();
        streamQuery.withoutStreamKeys = new String[]{StreamQuery.legacyCallHistoryStreamKey()};
        for (EventStream eventStream : Instance.Events.fetch(streamQuery).streams) {
            if (eventStream.getUnreadCount() > 0) {
                eventStream.setLastSeenNow();
                eventStream.save();
            }
        }
    }
}
