package cz.acrobits.softphone.history.model;

import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.softphone.history.data.CallLogInfo;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u0000 \u000e2\u00020\u0001:\u0002\u000e\u000fJ\b\u0010\u0002\u001a\u00020\u0003H&J\u0010\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0003H&J\u0012\u0010\u0007\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0006\u001a\u00020\u0003H&J\u0012\u0010\t\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0006\u001a\u00020\u0003H&J\u0012\u0010\n\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0006\u001a\u00020\u0003H&J\u0012\u0010\f\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0006\u001a\u00020\u0003H&¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/history/model/CallLogModel;", "", "getCount", "", "getItem", "Lcz/acrobits/softphone/history/data/CallLogInfo;", "position", "getLastDialAccount", "", "getNumber", "getRemoteUserAtPosition", "Lcz/acrobits/libsoftphone/event/RemoteUser;", "getStreamParty", "Lcz/acrobits/libsoftphone/event/StreamParty;", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface CallLogModel {

    public static final Companion INSTANCE = Companion.$$INSTANCE;
    public static final int EVENTS_PER_REQUEST = 50;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u0005H&¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/history/model/CallLogModel$Listener;", "", "onEventListChanged", "", "fullReload", "", "onLoadInProgress", "inProgress", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onEventListChanged(boolean fullReload);

        void onLoadInProgress(boolean inProgress);
    }

    int getCount();

    CallLogInfo getItem(int position);

    String getLastDialAccount(int position);

    String getNumber(int position);

    RemoteUser getRemoteUserAtPosition(int position);

    StreamParty getStreamParty(int position);

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0086T¢\u0006\u0002\n\u0000¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/history/model/CallLogModel$Companion;", "", "()V", "EVENTS_PER_REQUEST", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        static final Companion $$INSTANCE = new Companion();
        public static final int EVENTS_PER_REQUEST = 50;

        private Companion() {
        }
    }
}
