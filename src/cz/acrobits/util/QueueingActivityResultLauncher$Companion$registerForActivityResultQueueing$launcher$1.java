package cz.acrobits.util;

import androidx.activity.result.ActivityResultCallback;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\u0010\u0000\u001a\u00020\u0001\"\u0004\b\u0000\u0010\u0002\"\u0004\b\u0001\u0010\u0003\"\u0016\b\u0002\u0010\u0004\u0018\u0001*\u000e\u0012\u0004\u0012\u0002H\u0002\u0012\u0004\u0012\u0002H\u00030\u0005\"\u0004\b\u0003\u0010\u0002\"\u0004\b\u0004\u0010\u00032\u000e\u0010\u0006\u001a\n \u0007*\u0004\u0018\u0001H\u0003H\u0003H\n¢\u0006\u0004\b\b\u0010\t"}, d2 = {"<anonymous>", "", "Data", "Result", "Contract", "Landroidx/activity/result/contract/ActivityResultContract;", "it", "kotlin.jvm.PlatformType", "onActivityResult", "(Ljava/lang/Object;)V"}, k = 3, mv = {1, 7, 1}, xi = 176)
public final class QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1<O> implements ActivityResultCallback {
    final Ref.ObjectRef<QueueingCallbackDispatcher<Data, Result>> $queueingCallbackDispatcher;

    public QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1(Ref.ObjectRef<QueueingCallbackDispatcher<Data, Result>> objectRef) {
        this.$queueingCallbackDispatcher = objectRef;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override
    public final void onActivityResult(Result result) {
        QueueingCallbackDispatcher queueingCallbackDispatcher;
        if (this.$queueingCallbackDispatcher.element == 0) {
            Intrinsics.throwUninitializedPropertyAccessException("queueingCallbackDispatcher");
            queueingCallbackDispatcher = null;
        } else {
            queueingCallbackDispatcher = (QueueingCallbackDispatcher) this.$queueingCallbackDispatcher.element;
        }
        queueingCallbackDispatcher.onResult(result);
    }
}
