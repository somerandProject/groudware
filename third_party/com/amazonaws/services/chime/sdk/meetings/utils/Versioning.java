package com.amazonaws.services.chime.sdk.meetings.utils;

import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/Versioning;", "", "()V", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class Versioning {

    public static final Companion INSTANCE = new Companion(null);

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0006\u0010\u0003\u001a\u00020\u0004¨\u0006\u0005"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/Versioning$Companion;", "", "()V", "sdkVersion", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        public final String sdkVersion() {
            return "0.15.0";
        }

        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }
    }
}
