package cz.acrobits.forms.storage;

import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import cz.acrobits.ali.Log;
import cz.acrobits.forms.Item;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.libsoftphone.event.EventStream;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.util.Types;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import java.util.Objects;

public class EventStreamStorage implements Storage {
    static final boolean $assertionsDisabled = false;
    private static final Map<String, String> DEFAULTS;
    private static final Log LOG = Item.createLog((Class<?>) EventStreamStorage.class);
    public static final String STREAM_ATTRIBUTE_NOTIFICATION_SOUND = "notification";
    public static final String STREAM_ATTRIBUTE_NOTIFY = "notify";
    public static final String STREAM_ATTRIBUTE_VIBRATE = "vibrate";
    private final MutableLiveData<EventStream> mEventStream;

    @Override
    public boolean canSave(String str, Integer num) {
        return true;
    }

    static {
        HashMap hashMap = new HashMap();
        DEFAULTS = hashMap;
        hashMap.put(STREAM_ATTRIBUTE_NOTIFY, Account.TRUE);
        hashMap.put(STREAM_ATTRIBUTE_VIBRATE, Account.TRUE);
    }

    public EventStreamStorage(String str) {
        MutableLiveData<EventStream> mutableLiveData = new MutableLiveData<>();
        this.mEventStream = mutableLiveData;
        EventStream load = EventStream.load(str);
        Objects.requireNonNull(load);
        mutableLiveData.setValue(load);
    }

    public void onEventStreamsChanged(ChangedStreams changedStreams) {
        String str = getEventStream().key;
        if (changedStreams.many) {
            this.mEventStream.setValue(loadEventStream(str));
            return;
        }
        Map<String, String> map = changedStreams.streamKeyChanges;
        String[] strArr = changedStreams.streamKeys;
        if (map.containsKey(str)) {
            this.mEventStream.setValue(loadEventStream(map.get(str)));
        } else if (Arrays.asList(strArr).contains(str)) {
            this.mEventStream.setValue(loadEventStream(str));
        }
    }

    private EventStream getEventStream() {
        EventStream value = this.mEventStream.getValue();
        Objects.requireNonNull(value, "Error: event stream is not initialized");
        return value;
    }

    private EventStream loadEventStream(String str) {
        EventStream load = EventStream.load(str);
        Objects.requireNonNull(load, "Error: can't load stream for key :" + str);
        return load;
    }

    @Override
    public Object load(String str) {
        String attribute = getEventStream().getAttribute(str);
        return attribute == null ? DEFAULTS.get(str) : attribute;
    }

    @Override
    public void reset(String str) {
        getEventStream().setAttribute(str, null);
    }

    @Override
    public void save(String str, Object obj, Integer num) {
        getEventStream().setAttribute(str, Types.toString(obj));
    }

    public LiveData<EventStream> getEventStreamLiveData() {
        return this.mEventStream;
    }
}
