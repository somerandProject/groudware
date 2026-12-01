package cz.acrobits.softphone.chime.controller.camera.processors;

import androidx.camera.core.ImageProxy;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.video.VideoFrame;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u0000 \n2\u00020\u0001:\u0002\n\u000bJ\b\u0010\u0002\u001a\u00020\u0003H&J&\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u00062\u0014\u0010\u0007\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\t\u0012\u0004\u0012\u00020\u00030\bH&¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;", "", "destroy", "", "processFrame", "frame", "Landroidx/camera/core/ImageProxy;", "callback", "Lkotlin/Function1;", "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;", "Companion", "UseCase", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface FrameProcessor {

    public static final Companion INSTANCE = Companion.$$INSTANCE;

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;", "", "(Ljava/lang/String;I)V", "SWAP_BACKGROUND", "BLUR_BACKGROUND", "NONE", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum UseCase {
        SWAP_BACKGROUND,
        BLUR_BACKGROUND,
        NONE
    }

    void destroy();

    void processFrame(ImageProxy frame, Function1<? super VideoFrame, Unit> callback);

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$Companion;", "", "()V", "getFrameProcessor", "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor;", "useCase", "Lcz/acrobits/softphone/chime/controller/camera/processors/FrameProcessor$UseCase;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        static final Companion $$INSTANCE = new Companion();

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public class WhenMappings {
            public static final int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[UseCase.values().length];
                try {
                    iArr[UseCase.SWAP_BACKGROUND.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[UseCase.BLUR_BACKGROUND.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        private Companion() {
        }

        public final FrameProcessor getFrameProcessor(UseCase useCase) {
            Intrinsics.checkNotNullParameter(useCase, "useCase");
            int i = WhenMappings.$EnumSwitchMapping$0[useCase.ordinal()];
            if (i == 1) {
                return new BackgroundReplacementProcessor();
            }
            if (i != 2) {
                return null;
            }
            return new BackgroundBlurProcessor();
        }
    }
}
