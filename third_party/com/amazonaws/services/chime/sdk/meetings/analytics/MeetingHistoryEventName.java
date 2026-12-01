package com.amazonaws.services.chime.sdk.meetings.analytics;

import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\f\b\u0086\u0001\u0018\u0000 \f2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\fB\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005j\u0002\b\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000b¨\u0006\r"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "", "(Ljava/lang/String;I)V", "audioInputSelected", "videoInputFailed", "videoInputSelected", "meetingStartFailed", "meetingStartRequested", "meetingStartSucceeded", "meetingEnded", "meetingFailed", "meetingReconnected", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum MeetingHistoryEventName {
    audioInputSelected,
    videoInputFailed,
    videoInputSelected,
    meetingStartFailed,
    meetingStartRequested,
    meetingStartSucceeded,
    meetingEnded,
    meetingFailed,
    meetingReconnected;


    public static final Companion INSTANCE = new Companion(null);

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;", "", "()V", "fromMeetingEvent", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;", "name", "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {

        @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
        public final class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[EventName.values().length];
                $EnumSwitchMapping$0 = iArr;
                iArr[EventName.meetingStartSucceeded.ordinal()] = 1;
                iArr[EventName.videoInputFailed.ordinal()] = 2;
                iArr[EventName.meetingStartRequested.ordinal()] = 3;
                iArr[EventName.meetingStartFailed.ordinal()] = 4;
                iArr[EventName.meetingEnded.ordinal()] = 5;
                iArr[EventName.meetingFailed.ordinal()] = 6;
            }
        }

        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final MeetingHistoryEventName fromMeetingEvent(EventName name) {
            Intrinsics.checkParameterIsNotNull(name, "name");
            switch (WhenMappings.$EnumSwitchMapping$0[name.ordinal()]) {
                case 1:
                    return MeetingHistoryEventName.meetingStartSucceeded;
                case 2:
                    return MeetingHistoryEventName.videoInputFailed;
                case 3:
                    return MeetingHistoryEventName.meetingStartRequested;
                case 4:
                    return MeetingHistoryEventName.meetingStartFailed;
                case 5:
                    return MeetingHistoryEventName.meetingEnded;
                case 6:
                    return MeetingHistoryEventName.meetingFailed;
                default:
                    throw new NoWhenBranchMatchedException();
            }
        }
    }
}
