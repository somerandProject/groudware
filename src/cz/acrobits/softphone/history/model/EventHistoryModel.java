package cz.acrobits.softphone.history.model;

import android.content.Context;
import com.google.android.gms.actions.SearchIntents;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.data.ResolvedPeerAddress;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.event.Event;
import cz.acrobits.libsoftphone.event.RemoteUser;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.libsoftphone.event.Timestamp;
import cz.acrobits.libsoftphone.event.history.CallEventQuery;
import cz.acrobits.libsoftphone.event.history.ChangedEvents;
import cz.acrobits.libsoftphone.event.history.ChangedStreams;
import cz.acrobits.libsoftphone.event.history.EventFetchResult;
import cz.acrobits.libsoftphone.event.history.EventPaging;
import cz.acrobits.libsoftphone.event.history.StreamQuery;
import cz.acrobits.softphone.call.CallActivity;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.history.HistoryGroup;
import cz.acrobits.softphone.history.HistoryUtil;
import cz.acrobits.softphone.history.data.CallLogInfo;
import cz.acrobits.softphone.history.data.EventHistoryFilter;
import cz.acrobits.softphone.history.model.CallLogModel;
import cz.acrobits.softphone.message.handler.MessageHandler;
import cz.acrobits.softphone.util.Utils;
import cz.acrobits.theme.Strings;
import cz.acrobits.util.DateTimeFormatter;
import cz.acrobits.util.Util;
import java.util.ArrayList;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;

@Metadata(d1 = {"\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010 \n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0014H\u0002J\u0006\u0010\u0015\u001a\u00020\u0012J\u0006\u0010\u0016\u001a\u00020\u0012J\u0016\u0010\u0017\u001a\u00020\u00122\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\r0\u0019H\u0002J\u0016\u0010\u001a\u001a\u00020\u00122\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\n0\u0019H\u0016J\u0014\u0010\u001c\u001a\u00020\u00122\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\n0\u0019J\b\u0010\u001d\u001a\u00020\u0012H\u0002J\b\u0010\u001e\u001a\u00020\nH\u0016J\u001a\u0010\u001f\u001a\u0004\u0018\u00010\u000f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0002J\u0012\u0010$\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\"\u001a\u00020#H\u0002J\u0010\u0010%\u001a\u0004\u0018\u00010\r2\u0006\u0010&\u001a\u00020\nJ\u0010\u0010'\u001a\u00020(2\u0006\u0010&\u001a\u00020\nH\u0016J\u0012\u0010)\u001a\u0004\u0018\u00010\u000f2\u0006\u0010&\u001a\u00020\nH\u0016J\u0014\u0010*\u001a\u0004\u0018\u00010#2\b\u0010+\u001a\u0004\u0018\u00010\rH\u0002J\u0012\u0010,\u001a\u0004\u0018\u00010\u000f2\u0006\u0010&\u001a\u00020\nH\u0016J\u0012\u0010-\u001a\u0004\u0018\u00010.2\u0006\u0010&\u001a\u00020\nH\u0016J\u001a\u0010/\u001a\b\u0012\u0004\u0012\u00020\r0\u00192\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\n0\u0019J\u0012\u00100\u001a\u0004\u0018\u0001012\u0006\u0010&\u001a\u00020\nH\u0016J\u001a\u00102\u001a\u0004\u0018\u00010\u000f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0002J\u0012\u00103\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\"\u001a\u00020#H\u0002J\u0006\u00104\u001a\u00020\u0012J\u0016\u00105\u001a\u00020\u00122\u0006\u00106\u001a\u0002072\u0006\u00108\u001a\u000209J\u0010\u0010:\u001a\u00020\u00122\u0006\u0010;\u001a\u00020\nH\u0016J\u0006\u0010<\u001a\u00020\u0012J\b\u0010=\u001a\u00020\u0012H\u0016J\u0010\u0010>\u001a\u00020?2\u0006\u0010@\u001a\u00020AH\u0002J\u0010\u0010B\u001a\u00020\u00122\u0006\u0010@\u001a\u00020AH\u0002J \u0010C\u001a\u00020\u00122\b\u0010D\u001a\u0004\u0018\u00010E2\u0006\u0010F\u001a\u00020\n2\u0006\u0010G\u001a\u00020\nJ\u0010\u0010H\u001a\u00020\u00122\u0006\u0010I\u001a\u00020\u000fH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\r0\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006J"}, d2 = {"Lcz/acrobits/softphone/history/model/EventHistoryModel;", "Lcz/acrobits/softphone/history/model/BaseHistoryModel;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lcz/acrobits/softphone/history/model/CallLogModel$Listener;", "(Lcz/acrobits/softphone/history/model/CallLogModel$Listener;)V", "LOG", "Lcz/acrobits/ali/Log;", "currentFilter", "Lcz/acrobits/softphone/history/data/EventHistoryFilter;", "currentPage", "", "eventList", "", "Lcz/acrobits/softphone/history/HistoryGroup;", "queryString", "", "totalPages", "applyFilter", "", SearchIntents.EXTRA_QUERY, "Lcz/acrobits/libsoftphone/event/history/CallEventQuery;", "deleteAllItems", "deleteAllUnprotectedItems", "deleteEvents", "selectedEvents", "", "deleteSelectedItems", "selectedPositions", "deleteUnprotectedSelectedItems", "doLoadStreams", "getCount", "getForwardedToLabel", "context", "Landroid/content/Context;", "callEvent", "Lcz/acrobits/libsoftphone/event/CallEvent;", "getForwardedToParty", "getHistoryGroup", "position", "getItem", "Lcz/acrobits/softphone/history/data/CallLogInfo;", "getLastDialAccount", "getLastEvent", "historyGroup", "getNumber", "getRemoteUserAtPosition", "Lcz/acrobits/libsoftphone/event/RemoteUser;", "getSelectedGroups", "getStreamParty", "Lcz/acrobits/libsoftphone/event/StreamParty;", "getTransferredToLabel", "getTransferredToParty", "loadStreams", "onEventsChanged", "events", "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;", "streams", "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;", "onFilterChanged", "filter", "onStreamsUpdated", "reloadAllEvents", "reloadEvent", "Lcz/acrobits/libsoftphone/event/history/EventFetchResult;", CallActivity.EXTRA_EVENT_ID, "", "removeEvent", "setStreamLastSeenTimestamp", "firstItem", "", "firstVisibleItem", "visibleItemCount", "updateQueryString", "s", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class EventHistoryModel implements BaseHistoryModel {
    private final Log LOG;
    private EventHistoryFilter currentFilter;
    private int currentPage;
    private final List<HistoryGroup> eventList;
    private final CallLogModel.Listener listener;
    private String queryString;
    private int totalPages;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[EventHistoryFilter.values().length];
            try {
                iArr[EventHistoryFilter.ALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[EventHistoryFilter.MISSED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[EventHistoryFilter.RECORDED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[EventHistoryFilter.NONE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public EventHistoryModel(CallLogModel.Listener listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        this.listener = listener;
        this.LOG = new Log(EventHistoryModel.class);
        this.currentFilter = EventHistoryFilter.ALL;
        this.eventList = new ArrayList();
        this.queryString = "";
    }

    public final void loadStreams() {
        doLoadStreams();
        this.listener.onEventListChanged(false);
    }

    private final void doLoadStreams() {
        String str;
        int i = this.currentPage;
        if (i == 0 || i != this.totalPages) {
            CallEventQuery callEventQuery = new CallEventQuery();
            callEventQuery.remoteUserPattern = this.queryString;
            applyFilter(callEventQuery);
            EventPaging eventPaging = new EventPaging();
            eventPaging.offset = Integer.valueOf(this.currentPage);
            eventPaging.limit = 50;
            EventFetchResult fetch = Instance.Events.fetch(callEventQuery, eventPaging);
            Intrinsics.checkNotNullExpressionValue(fetch, "fetch(query, paging)");
            this.totalPages = fetch.totalCount;
            Event[] eventArr = fetch.events;
            Intrinsics.checkNotNullExpressionValue(eventArr, "result.events");
            int length = eventArr.length;
            String str2 = null;
            int i2 = 0;
            Event event = null;
            while (i2 < length) {
                Event event2 = eventArr[i2];
                if (event2.getRemoteUserCount() > 0) {
                    RemoteUser remoteUser = event2.getRemoteUser(0);
                    Intrinsics.checkNotNull(remoteUser);
                    str = remoteUser.getTransportUri();
                } else {
                    str = "";
                }
                if (str2 != null && StringsKt.equals(str2, str, true)) {
                    int direction = event2.getDirection();
                    Intrinsics.checkNotNull(event);
                    if (direction == event.getDirection()) {
                        DateTimeFormatter dateTimeFormatter = DateTimeFormatter.INSTANCE;
                        Date date = event.getDate();
                        Intrinsics.checkNotNullExpressionValue(date, "lastEvent.date");
                        Date date2 = event2.getDate();
                        Intrinsics.checkNotNullExpressionValue(date2, "event.date");
                        if (!dateTimeFormatter.isSameDay(date, date2)) {
                            this.eventList.add(new HistoryGroup());
                        }
                        List<HistoryGroup> list = this.eventList;
                        HistoryGroup historyGroup = list.get(list.size() - 1);
                        Intrinsics.checkNotNull(event2, "null cannot be cast to non-null type cz.acrobits.libsoftphone.event.CallEvent");
                        historyGroup.add((CallEvent) event2);
                        i2++;
                        event = event2;
                    }
                }
                this.eventList.add(new HistoryGroup());
                str2 = str;
                List<HistoryGroup> list2 = this.eventList;
                HistoryGroup historyGroup2 = list2.get(list2.size() - 1);
                Intrinsics.checkNotNull(event2, "null cannot be cast to non-null type cz.acrobits.libsoftphone.event.CallEvent");
                historyGroup2.add((CallEvent) event2);
                i2++;
                event = event2;
            }
            this.currentPage += fetch.events.length;
        }
    }

    public final void onEventsChanged(ChangedEvents events, ChangedStreams streams) {
        Intrinsics.checkNotNullParameter(events, "events");
        Intrinsics.checkNotNullParameter(streams, "streams");
        if (events.eventIds != null) {
            long[] jArr = events.eventIds;
            Intrinsics.checkNotNullExpressionValue(jArr, "events.eventIds");
            if (!(jArr.length == 0)) {
                long[] jArr2 = events.eventIds;
                Intrinsics.checkNotNullExpressionValue(jArr2, "events.eventIds");
                for (long j : jArr2) {
                    EventFetchResult reloadEvent = reloadEvent(j);
                    if (reloadEvent.totalCount > 0) {
                        Event event = reloadEvent.events[0];
                        Intrinsics.checkNotNull(event, "null cannot be cast to non-null type cz.acrobits.libsoftphone.event.CallEvent");
                        CallEvent callEvent = (CallEvent) event;
                        if (this.eventList.isEmpty()) {
                            HistoryGroup historyGroup = new HistoryGroup();
                            historyGroup.add(callEvent);
                            this.eventList.add(0, historyGroup);
                        } else if (!this.eventList.get(0).updateLatestEvent(callEvent)) {
                            Date date = this.eventList.get(0).get(0).getDate();
                            Intrinsics.checkNotNullExpressionValue(date, "eventList[0][0].date");
                            Date date2 = callEvent.getDate();
                            Intrinsics.checkNotNullExpressionValue(date2, "event.date");
                            if (date2.after(date)) {
                                HistoryGroup historyGroup2 = new HistoryGroup();
                                historyGroup2.add(callEvent);
                                this.eventList.add(0, historyGroup2);
                            }
                        }
                    } else {
                        removeEvent(j);
                    }
                }
                this.listener.onEventListChanged(false);
                return;
            }
        }
        if (streams.streamKeys != null) {
            String[] strArr = streams.streamKeys;
            Intrinsics.checkNotNull(strArr);
            if (!(strArr.length == 0)) {
                reloadAllEvents();
            }
        }
    }

    public static final void onStreamsUpdated$lambda$0(EventHistoryModel this$0) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.reloadAllEvents();
    }

    public final void onStreamsUpdated() {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                EventHistoryModel.onStreamsUpdated$lambda$0(EventHistoryModel.this);
            }
        });
    }

    private final void removeEvent(final long eventId) {
        CollectionsKt.removeAll((List) this.eventList, (Function1) new Function1<HistoryGroup, Boolean>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public final Boolean invoke(HistoryGroup hg) {
                Intrinsics.checkNotNullParameter(hg, "hg");
                final long j = eventId;
                return Boolean.valueOf(CollectionsKt.removeAll((List) hg, (Function1) new Function1<CallEvent, Boolean>() {
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(1);
                    }

                    @Override
                    public final Boolean invoke(CallEvent callEvent) {
                        return Boolean.valueOf(callEvent.getEventId() == j);
                    }
                }) && hg.size() == 0);
            }
        });
        this.listener.onEventListChanged(false);
    }

    @Override
    public void reloadAllEvents() {
        this.currentPage = 0;
        this.eventList.clear();
        doLoadStreams();
        this.listener.onEventListChanged(true);
    }

    @Override
    public void updateQueryString(String s) {
        Intrinsics.checkNotNullParameter(s, "s");
        if (Intrinsics.areEqual(this.queryString, s)) {
            return;
        }
        this.queryString = s;
        reloadAllEvents();
    }

    private final EventFetchResult reloadEvent(long eventId) {
        CallEventQuery callEventQuery = new CallEventQuery();
        callEventQuery.eventIds = new Long[]{Long.valueOf(eventId)};
        applyFilter(callEventQuery);
        EventFetchResult fetch = Instance.Events.fetch(callEventQuery);
        Intrinsics.checkNotNullExpressionValue(fetch, "fetch(query)");
        return fetch;
    }

    private final void applyFilter(CallEventQuery query) {
        int i = WhenMappings.$EnumSwitchMapping$0[this.currentFilter.ordinal()];
        if (i == 2) {
            query.resultMask = 2;
            query.withRecording = null;
        } else {
            if (i != 3) {
                return;
            }
            query.withRecording = true;
        }
    }

    public final void deleteAllUnprotectedItems() {
        CallEventQuery callEventQuery = new CallEventQuery();
        callEventQuery.streamKey = StreamQuery.legacyCallHistoryStreamKey();
        callEventQuery.withRecordingProtected = false;
        Instance.Events.remove(callEventQuery);
    }

    public final void deleteAllItems() {
        CallEventQuery callEventQuery = new CallEventQuery();
        callEventQuery.streamKey = StreamQuery.legacyCallHistoryStreamKey();
        Instance.Events.remove(callEventQuery);
    }

    public final List<HistoryGroup> getSelectedGroups(List<Integer> selectedPositions) {
        Intrinsics.checkNotNullParameter(selectedPositions, "selectedPositions");
        ArrayList arrayList = new ArrayList();
        Iterator<T> it = selectedPositions.iterator();
        while (it.hasNext()) {
            arrayList.add(this.eventList.get(((Number) it.next()).intValue()));
        }
        return arrayList;
    }

    @Override
    public void deleteSelectedItems(List<Integer> selectedPositions) {
        Intrinsics.checkNotNullParameter(selectedPositions, "selectedPositions");
        deleteEvents(getSelectedGroups(selectedPositions));
    }

    public final void deleteUnprotectedSelectedItems(List<Integer> selectedPositions) {
        Intrinsics.checkNotNullParameter(selectedPositions, "selectedPositions");
        List<HistoryGroup> selectedGroups = getSelectedGroups(selectedPositions);
        ArrayList arrayList = new ArrayList();
        arrayList.addAll(selectedGroups);
        ArrayList arrayList2 = new ArrayList();
        for (HistoryGroup historyGroup : selectedGroups) {
            if (HistoryUtil.hasRecordingProtected(historyGroup)) {
                arrayList2.add(historyGroup);
            }
        }
        arrayList.removeAll(arrayList2);
        deleteEvents(arrayList);
    }

    private final void deleteEvents(List<? extends HistoryGroup> selectedEvents) {
        ArrayList arrayList = new ArrayList();
        for (HistoryGroup historyGroup : selectedEvents) {
            arrayList.add(historyGroup);
            ArrayList arrayList2 = new ArrayList();
            Iterator<CallEvent> it = historyGroup.iterator();
            while (it.hasNext()) {
                arrayList2.add(Long.valueOf(it.next().getEventId()));
            }
            Instance.Events.remove(CollectionsKt.toLongArray(arrayList2));
        }
        this.eventList.removeAll(arrayList);
        this.listener.onEventListChanged(false);
    }

    @Override
    public void onFilterChanged(int filter) {
        this.currentFilter = EventHistoryFilter.INSTANCE.from(Integer.valueOf(filter));
        reloadAllEvents();
    }

    public final void setStreamLastSeenTimestamp(Object firstItem, int firstVisibleItem, int visibleItemCount) {
        Application.Service service = Application.getService(MessageHandler.class);
        Intrinsics.checkNotNullExpressionValue(service, "getService(MessageHandler::class.java)");
        MessageHandler messageHandler = (MessageHandler) service;
        Boolean bool = SoftphoneGuiContext.instance().useLegacyStream.get();
        Intrinsics.checkNotNullExpressionValue(bool, "instance().useLegacyStream.get()");
        if (bool.booleanValue()) {
            messageHandler.markMessagesRead(StreamQuery.legacyCallHistoryStreamKey());
            return;
        }
        if (firstItem == null || this.eventList.size() < visibleItemCount) {
            return;
        }
        ArrayList arrayList = new ArrayList();
        while (firstVisibleItem < visibleItemCount) {
            arrayList.add(this.eventList.get(firstVisibleItem));
            firstVisibleItem++;
        }
        if (arrayList.size() == 0) {
            return;
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            messageHandler.markMessagesRead(Utils.getEventStream(((HistoryGroup) it.next()).getStreamParty()).key);
        }
    }

    public final HistoryGroup getHistoryGroup(int position) {
        if (position < 0 || position >= this.eventList.size()) {
            return null;
        }
        return this.eventList.get(position);
    }

    @Override
    public int getCount() {
        return this.eventList.size();
    }

    @Override
    public CallLogInfo getItem(int position) {
        HistoryGroup historyGroup = this.eventList.get(position);
        historyGroup.updateGroupInfo();
        String currentOriginalTransportUri = historyGroup.getStreamParty().getCurrentOriginalTransportUri();
        if (currentOriginalTransportUri == null) {
            currentOriginalTransportUri = "";
        }
        String str = currentOriginalTransportUri;
        String str2 = historyGroup.getStreamParty().displayName;
        if (str2 == null) {
            str2 = new ResolvedPeerAddress(historyGroup.getStreamParty().getCurrentOriginalTransportUri()).getHumanReadable();
        }
        String str3 = str2;
        Application instance = Application.instance();
        Intrinsics.checkNotNullExpressionValue(instance, "instance()");
        Timestamp timestamp = historyGroup.get(0).getTimestamp();
        Intrinsics.checkNotNullExpressionValue(timestamp, "item[0].timestamp");
        int direction = historyGroup.getDirection();
        int result = historyGroup.get(0).getResult();
        String str4 = Strings.get(historyGroup.getStreamParty().contactLabel);
        int size = historyGroup.size();
        boolean isHasRecording = historyGroup.isHasRecording();
        Application application = instance;
        CallEvent callEvent = historyGroup.get(0);
        Intrinsics.checkNotNullExpressionValue(callEvent, "item[0]");
        String transferredToLabel = getTransferredToLabel(application, callEvent);
        CallEvent callEvent2 = historyGroup.get(0);
        Intrinsics.checkNotNullExpressionValue(callEvent2, "item[0]");
        return new CallLogInfo(str3, timestamp, str, direction, result, str4, size, isHasRecording, transferredToLabel, getForwardedToLabel(application, callEvent2));
    }

    @Override
    public String getNumber(int position) {
        StreamParty streamParty = getStreamParty(position);
        if (streamParty != null) {
            return streamParty.getCurrentTransportUri();
        }
        return null;
    }

    @Override
    public StreamParty getStreamParty(int position) {
        HistoryGroup historyGroup = getHistoryGroup(position);
        if (historyGroup != null) {
            return historyGroup.getStreamParty();
        }
        return null;
    }

    @Override
    public String getLastDialAccount(int position) {
        CallEvent lastEvent = getLastEvent(getHistoryGroup(position));
        if (lastEvent != null) {
            return lastEvent.getAccountId();
        }
        return null;
    }

    @Override
    public RemoteUser getRemoteUserAtPosition(int position) {
        CallEvent lastEvent = getLastEvent(getHistoryGroup(position));
        if (lastEvent != null) {
            return lastEvent.getRemoteUser();
        }
        return null;
    }

    private final CallEvent getLastEvent(HistoryGroup historyGroup) {
        if (historyGroup == null || historyGroup.getStreamParty().getCurrentTransportUri() == null) {
            return null;
        }
        return historyGroup.get(0);
    }

    private final String getTransferredToLabel(Context context, CallEvent callEvent) {
        if (!callEvent.wasTransferred()) {
            return null;
        }
        String transferredToParty = getTransferredToParty(callEvent);
        return transferredToParty == null ? context.getString(R.string.transferred_call) : context.getString(R.string.transferred_to_1, transferredToParty);
    }

    private final String getTransferredToParty(CallEvent callEvent) {
        StreamParty transferredToParty;
        if (callEvent.wasTransferred() && (transferredToParty = callEvent.getTransferredToParty()) != null) {
            return Util.getUserName(transferredToParty.toRemoteUser());
        }
        return null;
    }

    private final String getForwardedToLabel(Context context, CallEvent callEvent) {
        if (!callEvent.wasForwarded()) {
            return null;
        }
        String forwardedToParty = getForwardedToParty(callEvent);
        return forwardedToParty == null ? context.getString(R.string.forwarded_call) : context.getString(R.string.forwarded_to_1, forwardedToParty);
    }

    private final String getForwardedToParty(CallEvent callEvent) {
        StreamParty forwardedToParty;
        if (callEvent.wasForwarded() && (forwardedToParty = callEvent.getForwardedToParty()) != null) {
            return Util.getUserName(forwardedToParty.toRemoteUser());
        }
        return null;
    }
}
