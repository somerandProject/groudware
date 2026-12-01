package com.amazonaws.services.chime.sdk.meetings.internal;

import kotlin.Metadata;

@Metadata(bv = {1, 0, 3}, d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0000\n\u0002\u0010\b\n\u0002\b\u000e\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u000f\b\u0002\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006j\u0002\b\u0007j\u0002\b\bj\u0002\b\tj\u0002\b\nj\u0002\b\u000bj\u0002\b\fj\u0002\b\rj\u0002\b\u000ej\u0002\b\u000fj\u0002\b\u0010¨\u0006\u0011"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/SessionStateControllerAction;", "", "value", "", "(Ljava/lang/String;II)V", "getValue", "()I", "Unknown", "Init", "Connecting", "FinishConnecting", "Updating", "FinishUpdating", "Reconnecting", "Disconnecting", "FinishDisconnecting", "Fail", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public enum SessionStateControllerAction {
    Unknown(-1),
    Init(0),
    Connecting(1),
    FinishConnecting(2),
    Updating(3),
    FinishUpdating(4),
    Reconnecting(5),
    Disconnecting(6),
    FinishDisconnecting(7),
    Fail(8);

    private final int value;

    SessionStateControllerAction(int i) {
        this.value = i;
    }

    public final int getValue() {
        return this.value;
    }
}
