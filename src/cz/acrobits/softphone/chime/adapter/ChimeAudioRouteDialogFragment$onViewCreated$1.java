package cz.acrobits.softphone.chime.adapter;

import android.os.Handler;
import com.amazonaws.services.chime.sdk.meetings.device.MediaDeviceType;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.softphone.chime.adapter.ChimeAudioRouteDialogFragment;
import cz.acrobits.softphone.chime.controller.AudioRouteController;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Lambda;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDeviceType;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = 48)
final class ChimeAudioRouteDialogFragment$onViewCreated$1 extends Lambda implements Function1<MediaDeviceType, Unit> {
    final ChimeAudioRouteDialogFragment this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeAudioRouteDialogFragment$onViewCreated$1(ChimeAudioRouteDialogFragment chimeAudioRouteDialogFragment) {
        super(1);
        this.this$0 = chimeAudioRouteDialogFragment;
    }

    @Override
    public Unit invoke(MediaDeviceType mediaDeviceType) {
        invoke2(mediaDeviceType);
        return Unit.INSTANCE;
    }

    public final void invoke2(MediaDeviceType mediaDeviceType) {
        Handler handler = AndroidUtil.handler;
        final ChimeAudioRouteDialogFragment chimeAudioRouteDialogFragment = this.this$0;
        handler.postDelayed(new Runnable() {
            @Override
            public final void run() {
                ChimeAudioRouteDialogFragment$onViewCreated$1.invoke$lambda$0(ChimeAudioRouteDialogFragment.this);
            }
        }, 900L);
    }

    public static final void invoke$lambda$0(ChimeAudioRouteDialogFragment this$0) {
        ChimeAudioRouteDialogFragment.ChimeAudioRouteAdapter chimeAudioRouteAdapter;
        AudioRouteController audioRouteController;
        ChimeAudioRouteDialogFragment.ChimeAudioRouteAdapter chimeAudioRouteAdapter2;
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        chimeAudioRouteAdapter = this$0.audioRouteAdapter;
        ChimeAudioRouteDialogFragment.ChimeAudioRouteAdapter chimeAudioRouteAdapter3 = null;
        if (chimeAudioRouteAdapter == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteAdapter");
            chimeAudioRouteAdapter = null;
        }
        audioRouteController = this$0.audioRouteController;
        if (audioRouteController == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteController");
            audioRouteController = null;
        }
        chimeAudioRouteAdapter.setActivePosition(audioRouteController.getActiveAudioRouteIndex());
        chimeAudioRouteAdapter2 = this$0.audioRouteAdapter;
        if (chimeAudioRouteAdapter2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("audioRouteAdapter");
        } else {
            chimeAudioRouteAdapter3 = chimeAudioRouteAdapter2;
        }
        chimeAudioRouteAdapter3.notifyDataSetChanged();
    }
}
