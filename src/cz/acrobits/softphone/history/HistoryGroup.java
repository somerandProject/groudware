package cz.acrobits.softphone.history;

import android.os.Parcel;
import android.os.Parcelable;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.util.DateTimeFormatter;
import java.util.ArrayList;
import java.util.Date;
import java.util.Iterator;

public class HistoryGroup extends ArrayList<CallEvent> implements Parcelable {
    public static final Parcelable.Creator<HistoryGroup> CREATOR = new Parcelable.Creator<HistoryGroup>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public HistoryGroup createFromParcel(Parcel parcel) {
            HistoryGroup historyGroup = new HistoryGroup();
            long[] jArr = new long[parcel.readInt()];
            parcel.readLongArray(jArr);
            for (Event event : Instance.Events.load(jArr)) {
                historyGroup.add((CallEvent) event);
            }
            return historyGroup;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public HistoryGroup[] newArray(int i) {
            return new HistoryGroup[i];
        }
    };
    private static final long serialVersionUID = 6525730959695069984L;
    private int mDirection = 0;
    private boolean mHasRecording;
    private StreamParty mStreamParty;

    @Override
    public int describeContents() {
        return 0;
    }

    @Override
    public boolean add(CallEvent callEvent) {
        checkInfo(callEvent);
        return super.add((HistoryGroup) callEvent);
    }

    @Override
    public void add(int i, CallEvent callEvent) {
        checkInfo(callEvent);
        super.add(i, (int) callEvent);
    }

    @Override
    public boolean remove(Object obj) {
        boolean remove = super.remove(obj);
        if (remove) {
            updateGroupInfo();
        }
        return remove;
    }

    @Override
    public CallEvent set(int i, CallEvent callEvent) {
        checkInfo(callEvent);
        super.set(i, (int) callEvent);
        return callEvent;
    }

    public CallEvent get(long j) {
        Iterator<CallEvent> it = iterator();
        while (it.hasNext()) {
            CallEvent next = it.next();
            if (j == next.getEventId()) {
                return next;
            }
        }
        return null;
    }

    public boolean update(long j) {
        Iterator<CallEvent> it = iterator();
        while (it.hasNext()) {
            if (j == it.next().getEventId()) {
                updateGroupInfo();
                return true;
            }
        }
        return false;
    }

    private void resetGroupInfo() {
        this.mDirection = 0;
        this.mHasRecording = false;
        this.mStreamParty = null;
    }

    public void updateGroupInfo() {
        resetGroupInfo();
        for (int i = 0; i < size(); i++) {
            if (i == 0) {
                this.mDirection = get(i).getDirection();
            }
            if (!this.mHasRecording) {
                this.mHasRecording = get(i).hasRecording();
            }
        }
        resolveStreamParty();
    }

    public boolean updateLatestEvent(CallEvent callEvent) {
        CallEvent callEvent2 = get(0);
        String transportUri = callEvent2.getRemoteUser(0).getTransportUri();
        int direction = callEvent2.getDirection();
        Date date = callEvent2.getDate();
        String transportUri2 = callEvent.getRemoteUser(0).getTransportUri();
        int direction2 = callEvent.getDirection();
        Date date2 = callEvent.getDate();
        if (transportUri2 == null || !transportUri2.equalsIgnoreCase(transportUri) || direction2 != direction || !DateTimeFormatter.INSTANCE.isSameDay(date2, date)) {
            return false;
        }
        if (callEvent.getEventId() != callEvent2.getEventId()) {
            add(0, callEvent);
        } else {
            set(0, callEvent);
        }
        Iterator<CallEvent> it = iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            if (it.next().hasRecording()) {
                this.mHasRecording = true;
                break;
            }
            this.mHasRecording = false;
        }
        return true;
    }

    private void checkInfo(CallEvent callEvent) {
        if (size() == 0) {
            this.mDirection = callEvent.getDirection();
        }
        if (this.mHasRecording) {
            return;
        }
        this.mHasRecording = callEvent.hasRecording();
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(size());
        long[] jArr = new long[size()];
        for (int i2 = 0; i2 < size(); i2++) {
            jArr[i2] = get(i2).getEventId();
        }
        parcel.writeLongArray(jArr);
    }

    public StreamParty getStreamParty() {
        if (this.mStreamParty == null) {
            resolveStreamParty();
        }
        return this.mStreamParty;
    }

    public int getDirection() {
        return this.mDirection;
    }

    public boolean isHasRecording() {
        return this.mHasRecording;
    }

    private void resolveStreamParty() {
        Iterator<CallEvent> it = iterator();
        while (it.hasNext()) {
            CallEvent next = it.next();
            StreamParty streamParty = this.mStreamParty;
            if (streamParty == null || streamParty.contactId == null) {
                RemoteUser remoteUser = next.getRemoteUser();
                if (remoteUser != null) {
                    this.mStreamParty = remoteUser.toStreamParty();
                }
            }
        }
        StreamParty streamParty2 = this.mStreamParty;
        if (streamParty2 == null) {
            this.mStreamParty = Utils.createDummyStreamParty();
        } else {
            streamParty2.match(Instance.Registration.getDefaultAccountId());
        }
    }
}
