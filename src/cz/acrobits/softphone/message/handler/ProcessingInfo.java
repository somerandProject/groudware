package cz.acrobits.softphone.message.handler;

import cz.acrobits.libsoftphone.event.MessageEvent;
import j$.util.Collection;
import j$.util.function.Consumer;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

public class ProcessingInfo {
    public Map<String, List<MessageEvent>> mProcessingMap = new HashMap();

    void addEvent(MessageEvent messageEvent) {
        List<MessageEvent> list = this.mProcessingMap.get(messageEvent.getStreamKey());
        if (list == null) {
            list = new ArrayList<>();
            this.mProcessingMap.put(messageEvent.getStreamKey(), list);
        }
        list.add(0, messageEvent);
    }

    void addEvents(Collection<MessageEvent> collection) {
        Collection.EL.stream(collection).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ProcessingInfo.this.addEvent((MessageEvent) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    void removeEvent(MessageEvent messageEvent) {
        removeEvent(messageEvent.getStreamKey(), messageEvent);
    }

    void removeEvents(java.util.Collection<MessageEvent> collection) {
        Collection.EL.stream(collection).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ProcessingInfo.this.removeEvent((MessageEvent) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    void removeEvent(String str, MessageEvent messageEvent) {
        List<MessageEvent> list = this.mProcessingMap.get(str);
        if (list != null) {
            list.remove(messageEvent);
            if (list.isEmpty()) {
                removeEvents(str);
            }
        }
    }

    public List<MessageEvent> getEvents(String str) {
        if (hasEvents(str)) {
            return Collections.unmodifiableList(this.mProcessingMap.get(str));
        }
        return null;
    }

    public boolean hasEvents(String str) {
        return this.mProcessingMap.containsKey(str) && this.mProcessingMap.get(str) != null;
    }

    void removeEvents(String str) {
        this.mProcessingMap.remove(str);
    }

    void clear() {
        this.mProcessingMap.clear();
    }
}
