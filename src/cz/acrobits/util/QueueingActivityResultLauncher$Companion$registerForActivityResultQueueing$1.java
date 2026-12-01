package cz.acrobits.util;

import androidx.activity.result.ActivityResultLauncher;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Lambda;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003\"\u0016\b\u0002\u0010\u0004\u0018\u0001*\u000e\u0012\u0004\u0012\u0002H\u0002\u0012\u0004\u0012\u0002H\u00030\u0005\"\u0004\b\u0003\u0010\u0002\"\u0004\b\u0004\u0010\u00032\u0006\u0010\u0006\u001a\u0002H\u0002H\n¢\u0006\u0004\b\u0007\u0010\b"}, d2 = {"<anonymous>", "", "Data", "Result", "Contract", "Landroidx/activity/result/contract/ActivityResultContract;", "it", "invoke", "(Ljava/lang/Object;)V"}, k = 3, mv = {1, 7, 1}, xi = 176)
public final class QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1<Data> extends Lambda implements Function1<Data, Unit> {
    final ActivityResultLauncher<Data> $launcher;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1(ActivityResultLauncher<Data> activityResultLauncher) {
        super(1);
        this.$launcher = activityResultLauncher;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public Unit invoke(Object obj) {
        invoke2((QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1<Data>) obj);
        return Unit.INSTANCE;
    }

    public final void invoke2(Data data) {
        this.$launcher.launch(data);
    }
}
