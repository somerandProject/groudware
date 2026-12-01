package com.amazonaws.services.chime.sdk.meetings.utils;

import com.google.firebase.analytics.FirebaseAnalytics;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0006\b\u0086\u0001\u0018\u0000 \b2\b\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\bB\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007¨\u0006\t"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;", "", "value", "", "(Ljava/lang/String;ILjava/lang/String;)V", "getValue", "()Ljava/lang/String;", "Content", "Companion", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum ModalityType {
    Content(FirebaseAnalytics.Param.CONTENT);


    public static final Companion INSTANCE = new Companion(null);
    private final String value;

    ModalityType(String str) {
        this.value = str;
    }

    public final String getValue() {
        return this.value;
    }

    @Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType$Companion;", "", "()V", "fromValue", "Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;", "value", "", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
    public static final class Companion {
        private Companion() {
        }

        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        public final ModalityType fromValue(String value) {
            Intrinsics.checkParameterIsNotNull(value, "value");
            for (ModalityType modalityType : ModalityType.values()) {
                if (Intrinsics.areEqual(modalityType.getValue(), value)) {
                    return modalityType;
                }
            }
            return null;
        }
    }
}
