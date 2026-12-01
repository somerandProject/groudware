package com.amazonaws.services.chime.sdk.meetings.internal.video;

import com.amazonaws.services.chime.sdk.meetings.utils.logger.Logger;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(bv = {1, 0, 3}, d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\u0007\u001a\u00020\bH\u0016J\u0010\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\nH\u0016J\b\u0010\u0010\u001a\u00020\fH\u0016J\b\u0010\u0011\u001a\u00020\fH\u0016J\u0010\u0010\u0012\u001a\u00020\f2\u0006\u0010\u0013\u001a\u00020\nH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082D¢\u0006\u0002\n\u0000R\u0010\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0014"}, d2 = {"Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;", "logger", "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;", "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V", "TAG", "", "lifecycleHandler", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientLifecycleHandler;", "videoClientState", "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientState;", "bindLifecycleHandler", "", "canAct", "", "minimalRequiredState", "start", "stop", "updateState", "newState", "amazon-chime-sdk_release"}, k = 1, mv = {1, 1, 16})
public final class DefaultVideoClientStateController implements VideoClientStateController {
    private final String TAG;
    private VideoClientLifecycleHandler lifecycleHandler;
    private final Logger logger;
    private VideoClientState videoClientState;

    @Metadata(bv = {1, 0, 3}, k = 3, mv = {1, 1, 16})
    public final class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;
        public static final int[] $EnumSwitchMapping$1;

        static {
            int[] iArr = new int[VideoClientState.values().length];
            $EnumSwitchMapping$0 = iArr;
            iArr[VideoClientState.UNINITIALIZED.ordinal()] = 1;
            iArr[VideoClientState.INITIALIZED.ordinal()] = 2;
            iArr[VideoClientState.STOPPED.ordinal()] = 3;
            int[] iArr2 = new int[VideoClientState.values().length];
            $EnumSwitchMapping$1 = iArr2;
            iArr2[VideoClientState.STARTED.ordinal()] = 1;
            iArr2[VideoClientState.INITIALIZED.ordinal()] = 2;
            iArr2[VideoClientState.STOPPED.ordinal()] = 3;
        }
    }

    public DefaultVideoClientStateController(Logger logger) {
        Intrinsics.checkParameterIsNotNull(logger, "logger");
        this.logger = logger;
        this.TAG = "DefaultVideoClientStateController";
        this.videoClientState = VideoClientState.UNINITIALIZED;
    }

    @Override
    public void bindLifecycleHandler(VideoClientLifecycleHandler lifecycleHandler) {
        Intrinsics.checkParameterIsNotNull(lifecycleHandler, "lifecycleHandler");
        this.lifecycleHandler = lifecycleHandler;
    }

    @Override
    public void updateState(VideoClientState newState) {
        Intrinsics.checkParameterIsNotNull(newState, "newState");
        this.videoClientState = newState;
    }

    @Override
    public void start() {
        int i = WhenMappings.$EnumSwitchMapping$0[this.videoClientState.ordinal()];
        if (i == 1) {
            VideoClientLifecycleHandler videoClientLifecycleHandler = this.lifecycleHandler;
            if (videoClientLifecycleHandler != null) {
                videoClientLifecycleHandler.initializeVideoClient();
            }
            VideoClientLifecycleHandler videoClientLifecycleHandler2 = this.lifecycleHandler;
            if (videoClientLifecycleHandler2 != null) {
                videoClientLifecycleHandler2.startVideoClient();
            }
            this.videoClientState = VideoClientState.STARTED;
            return;
        }
        if (i == 2 || i == 3) {
            VideoClientLifecycleHandler videoClientLifecycleHandler3 = this.lifecycleHandler;
            if (videoClientLifecycleHandler3 != null) {
                videoClientLifecycleHandler3.startVideoClient();
            }
            this.videoClientState = VideoClientState.STARTED;
            return;
        }
        this.logger.warn(this.TAG, "VideoClient is already in a start state, ignoring");
    }

    @Override
    public void stop() {
        int i = WhenMappings.$EnumSwitchMapping$1[this.videoClientState.ordinal()];
        if (i == 1) {
            VideoClientLifecycleHandler videoClientLifecycleHandler = this.lifecycleHandler;
            if (videoClientLifecycleHandler != null) {
                videoClientLifecycleHandler.stopVideoClient();
            }
            VideoClientLifecycleHandler videoClientLifecycleHandler2 = this.lifecycleHandler;
            if (videoClientLifecycleHandler2 != null) {
                videoClientLifecycleHandler2.destroyVideoClient();
            }
            this.videoClientState = VideoClientState.UNINITIALIZED;
            return;
        }
        if (i == 2 || i == 3) {
            VideoClientLifecycleHandler videoClientLifecycleHandler3 = this.lifecycleHandler;
            if (videoClientLifecycleHandler3 != null) {
                videoClientLifecycleHandler3.destroyVideoClient();
            }
            this.videoClientState = VideoClientState.UNINITIALIZED;
            return;
        }
        this.logger.warn(this.TAG, "VideoClient is already in an uninitialized state, ignoring");
    }

    @Override
    public boolean canAct(VideoClientState minimalRequiredState) {
        Intrinsics.checkParameterIsNotNull(minimalRequiredState, "minimalRequiredState");
        if (this.videoClientState.compareTo(minimalRequiredState) >= 0) {
            return true;
        }
        this.logger.warn(this.TAG, "Video client is not at " + minimalRequiredState + " state or higher, ignoring action");
        return false;
    }
}
