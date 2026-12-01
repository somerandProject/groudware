package cz.acrobits.softphone.chime.controller;

import androidx.lifecycle.MutableLiveData;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoTileState;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.VideoCollectionTile;
import cz.acrobits.softphone.chime.model.MeetingModel;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$onVideoTileRemoved$1", f = "MeetingController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$onVideoTileRemoved$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final VideoTileState $tileState;
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingController$onVideoTileRemoved$1(VideoTileState videoTileState, MeetingController meetingController, Continuation<? super MeetingController$onVideoTileRemoved$1> continuation) {
        super(2, continuation);
        this.$tileState = videoTileState;
        this.this$0 = meetingController;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingController$onVideoTileRemoved$1(this.$tileState, this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$onVideoTileRemoved$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public final Object invokeSuspend(Object obj) {
        MeetingModel meetingModel;
        MutableLiveData mutableLiveData;
        MutableLiveData mutableLiveData2;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        final int tileId = this.$tileState.getTileId();
        this.this$0.unbindVideo(tileId);
        if (this.$tileState.isLocalTile()) {
            mutableLiveData = this.this$0.isCameraOnData;
            Boolean bool = (Boolean) mutableLiveData.getValue();
            if (bool != null) {
                MeetingController meetingController = this.this$0;
                if (bool.booleanValue()) {
                    mutableLiveData2 = meetingController.isCameraOnData;
                    mutableLiveData2.setValue(Boxing.boxBoolean(false));
                }
            }
        }
        meetingModel = this.this$0.meetingModel;
        if (meetingModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            meetingModel = null;
        }
        CollectionsKt.removeAll(meetingModel.getVideoTileStates(), new Function1<VideoCollectionTile, Boolean>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public final Boolean invoke(VideoCollectionTile videoCollectionTile) {
                Intrinsics.checkNotNullParameter(videoCollectionTile, "videoCollectionTile");
                return Boolean.valueOf(videoCollectionTile.getTileId() == tileId);
            }
        });
        this.this$0.onVideoRemovedUpdate(RosterAttendee.INSTANCE.getAttendeeId(this.$tileState.getAttendeeId()));
        return Unit.INSTANCE;
    }
}
