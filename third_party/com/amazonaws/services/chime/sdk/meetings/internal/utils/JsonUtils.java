package com.amazonaws.services.chime.sdk.meetings.internal.utils;

import com.google.firebase.messaging.Constants;
import com.google.gson.Gson;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/JsonUtils;", "", "()V", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class JsonUtils {

    public static final Companion INSTANCE = new Companion(null);
    private static final Gson gson = new Gson();

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0001R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/JsonUtils$Companion;", "", "()V", "gson", "Lcom/google/gson/Gson;", "marshal", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final String marshal(Object data) {
            Intrinsics.checkParameterIsNotNull(data, "data");
            String json = JsonUtils.gson.toJson(data);
            Intrinsics.checkExpressionValueIsNotNull(json, "gson.toJson(data)");
            return json;
        }
    }
}
