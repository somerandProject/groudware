package cz.acrobits.softphone.chime.controller;

import androidx.lifecycle.LiveData;
import androidx.lifecycle.MutableLiveData;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.audio.activespeakerdetector.ActiveSpeakerObserver;
import cz.acrobits.softphone.chime.data.AudioFocusInfo;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000h\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010$\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\u0018\u00002\u00020\u0001B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005¢\u0006\u0002\u0010\bJ\f\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u000b0\u0016J\u001b\u0010\u0017\u001a\u00020\u00182\f\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u001b0\u001aH\u0016¢\u0006\u0002\u0010\u001cJ\u001c\u0010\u001d\u001a\u00020\u00182\u0012\u0010\u001e\u001a\u000e\u0012\u0004\u0012\u00020\u001b\u0012\u0004\u0012\u00020\u000f0\u001fH\u0016J\u001a\u0010 \u001a\u00020!2\b\u0010\"\u001a\u0004\u0018\u00010\u00062\u0006\u0010#\u001a\u00020!H\u0002J\b\u0010$\u001a\u00020\u0018H\u0002J\u001b\u0010%\u001a\u00020\u00182\f\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u001b0\u001aH\u0002¢\u0006\u0002\u0010\u001cR\u001c\u0010\t\u001a\u0010\u0012\f\u0012\n \f*\u0004\u0018\u00010\u000b0\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\r\u001a\u001e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u000f0\u000ej\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u000f`\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0011\u001a\u00020\u00128VX\u0096\u0004¢\u0006\u0006\u001a\u0004\b\u0013\u0010\u0014¨\u0006&"}, d2 = {"Lcz/acrobits/softphone/chime/controller/ActiveSpeakerHandler;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerObserver;", "dispatcher", "Lkotlinx/coroutines/CoroutineScope;", "currentRoster", "", "", "Lcz/acrobits/softphone/chime/data/RosterAttendee;", "(Lkotlinx/coroutines/CoroutineScope;Ljava/util/Map;)V", "audioFocusData", "Landroidx/lifecycle/MutableLiveData;", "Lcz/acrobits/softphone/chime/data/AudioFocusInfo;", "kotlin.jvm.PlatformType", "audioFocusMap", "Ljava/util/HashMap;", "", "Lkotlin/collections/HashMap;", "scoreCallbackIntervalMs", "", "getScoreCallbackIntervalMs", "()Ljava/lang/Integer;", "getAudioFocusData", "Landroidx/lifecycle/LiveData;", "onActiveSpeakerDetected", "", "attendeeInfo", "", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;", "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;)V", "onActiveSpeakerScoreChanged", "scores", "", "setActiveSpeaker", "", "attendeeId", "active", "updateActiveSpeaker", "updateActiveSpeakerData", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ActiveSpeakerHandler implements ActiveSpeakerObserver {
    private final MutableLiveData<AudioFocusInfo> audioFocusData;
    private final HashMap<String, Double> audioFocusMap;
    private final Map<String, RosterAttendee> currentRoster;
    private final CoroutineScope dispatcher;

    public ActiveSpeakerHandler(CoroutineScope dispatcher, Map<String, RosterAttendee> currentRoster) {
        Intrinsics.checkNotNullParameter(dispatcher, "dispatcher");
        Intrinsics.checkNotNullParameter(currentRoster, "currentRoster");
        this.dispatcher = dispatcher;
        this.currentRoster = currentRoster;
        this.audioFocusMap = new HashMap<>();
        this.audioFocusData = new MutableLiveData<>(new AudioFocusInfo(null, null));
    }

    @Override
    public Integer getScoreCallbackIntervalMs() {
        return 1000;
    }

    public final LiveData<AudioFocusInfo> getAudioFocusData() {
        return this.audioFocusData;
    }

    @Override
    public void onActiveSpeakerDetected(AttendeeInfo[] attendeeInfo) {
        Intrinsics.checkNotNullParameter(attendeeInfo, "attendeeInfo");
        BuildersKt__Builders_commonKt.launch$default(this.dispatcher, null, null, new ActiveSpeakerHandler$onActiveSpeakerDetected$1(this, attendeeInfo, null), 3, null);
    }

    @Override
    public void onActiveSpeakerScoreChanged(Map<AttendeeInfo, Double> scores) {
        Intrinsics.checkNotNullParameter(scores, "scores");
        BuildersKt__Builders_commonKt.launch$default(this.dispatcher, null, null, new ActiveSpeakerHandler$onActiveSpeakerScoreChanged$1(this, scores, null), 3, null);
    }

    public final void updateActiveSpeakerData(AttendeeInfo[] attendeeInfo) {
        if (!(attendeeInfo.length == 0)) {
            HashMap hashMap = new HashMap();
            for (AttendeeInfo attendeeInfo2 : attendeeInfo) {
                if (this.currentRoster.containsKey(attendeeInfo2.getAttendeeId())) {
                    if (this.audioFocusMap.containsKey(attendeeInfo2.getAttendeeId())) {
                        String attendeeId = attendeeInfo2.getAttendeeId();
                        Double d = this.audioFocusMap.get(attendeeInfo2.getAttendeeId());
                        Intrinsics.checkNotNull(d);
                        hashMap.put(attendeeId, d);
                    } else {
                        hashMap.put(attendeeInfo2.getAttendeeId(), Double.valueOf(0.1d));
                    }
                }
            }
            this.audioFocusMap.clear();
            this.audioFocusMap.putAll(hashMap);
            AudioFocusInfo value = this.audioFocusData.getValue();
            String focusedId = value != null ? value.getFocusedId() : null;
            if (focusedId == null || !this.audioFocusMap.containsKey(focusedId)) {
                updateActiveSpeaker();
                return;
            }
            return;
        }
        this.audioFocusMap.clear();
        updateActiveSpeaker();
    }

    public final void updateActiveSpeaker() {
        Object next;
        if (this.audioFocusData.getValue() == null) {
            return;
        }
        if (!this.audioFocusMap.isEmpty()) {
            AudioFocusInfo value = this.audioFocusData.getValue();
            Intrinsics.checkNotNull(value);
            String focusedId = value.getFocusedId();
            Iterator<T> it = this.audioFocusMap.entrySet().iterator();
            if (it.hasNext()) {
                next = it.next();
                if (it.hasNext()) {
                    double doubleValue = ((Number) ((Map.Entry) next).getValue()).doubleValue();
                    do {
                        Object next2 = it.next();
                        double doubleValue2 = ((Number) ((Map.Entry) next2).getValue()).doubleValue();
                        if (Double.compare(doubleValue, doubleValue2) < 0) {
                            next = next2;
                            doubleValue = doubleValue2;
                        }
                    } while (it.hasNext());
                }
            } else {
                next = null;
            }
            Map.Entry entry = (Map.Entry) next;
            String str = entry != null ? (String) entry.getKey() : null;
            if (str == null || Intrinsics.areEqual(str, focusedId)) {
                return;
            }
            if (!setActiveSpeaker(str, true)) {
                str = null;
            }
            this.audioFocusData.setValue(new AudioFocusInfo(str, setActiveSpeaker(focusedId, false) ? focusedId : null));
            return;
        }
        AudioFocusInfo value2 = this.audioFocusData.getValue();
        Intrinsics.checkNotNull(value2);
        String focusedId2 = value2.getFocusedId();
        if (focusedId2 != null) {
            MutableLiveData<AudioFocusInfo> mutableLiveData = this.audioFocusData;
            if (!setActiveSpeaker(focusedId2, false)) {
                focusedId2 = null;
            }
            mutableLiveData.setValue(new AudioFocusInfo(null, focusedId2));
            return;
        }
        AudioFocusInfo value3 = this.audioFocusData.getValue();
        Intrinsics.checkNotNull(value3);
        String previousFocusedId = value3.getPreviousFocusedId();
        if (previousFocusedId == null || this.currentRoster.containsKey(previousFocusedId)) {
            return;
        }
        this.audioFocusData.setValue(new AudioFocusInfo(null, null));
    }

    private final boolean setActiveSpeaker(String attendeeId, boolean active) {
        RosterAttendee rosterAttendee;
        RosterAttendee copy;
        String str = attendeeId;
        if (!(str == null || str.length() == 0) && (rosterAttendee = this.currentRoster.get(attendeeId)) != null) {
            Map<String, RosterAttendee> map = this.currentRoster;
            copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : null, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : active, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
            map.put(attendeeId, copy);
            return true;
        }
        return false;
    }
}
