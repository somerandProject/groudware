package cz.acrobits.util;

import androidx.activity.result.ActivityResultCaller;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContract;
import com.google.firebase.messaging.Constants;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \r*\u0004\b\u0000\u0010\u0001*\u0004\b\u0001\u0010\u00022\u00020\u0003:\u0001\rB\u0019\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0005¢\u0006\u0002\u0010\u0006J'\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00028\u00002\u0012\u0010\n\u001a\u000e\u0012\u0004\u0012\u00028\u0001\u0012\u0004\u0012\u00020\b0\u000b¢\u0006\u0002\u0010\fR\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcz/acrobits/util/QueueingActivityResultLauncher;", "Data", "Result", "", "queueingCallbackDispatcher", "Lcz/acrobits/util/QueueingCallbackDispatcher;", "(Lcz/acrobits/util/QueueingCallbackDispatcher;)V", "launch", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "onResult", "Lkotlin/Function1;", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "Companion", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class QueueingActivityResultLauncher<Data, Result> {

    public static final Companion INSTANCE = new Companion(null);
    private final QueueingCallbackDispatcher<Data, Result> queueingCallbackDispatcher;

    public QueueingActivityResultLauncher(QueueingCallbackDispatcher<Data, Result> queueingCallbackDispatcher) {
        Intrinsics.checkNotNullParameter(queueingCallbackDispatcher, "queueingCallbackDispatcher");
        this.queueingCallbackDispatcher = queueingCallbackDispatcher;
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002JJ\u0010\u0003\u001a\u000e\u0012\u0004\u0012\u0002H\u0005\u0012\u0004\u0012\u0002H\u00060\u0004\"\u0004\b\u0002\u0010\u0005\"\u0004\b\u0003\u0010\u0006\"\u0016\b\u0004\u0010\u0007\u0018\u0001*\u000e\u0012\u0004\u0012\u0002H\u0005\u0012\u0004\u0012\u0002H\u00060\b*\u00020\t2\u0006\u0010\n\u001a\u0002H\u0007H\u0086\b¢\u0006\u0002\u0010\u000b¨\u0006\f"}, d2 = {"Lcz/acrobits/util/QueueingActivityResultLauncher$Companion;", "", "()V", "registerForActivityResultQueueing", "Lcz/acrobits/util/QueueingActivityResultLauncher;", "Data", "Result", "Contract", "Landroidx/activity/result/contract/ActivityResultContract;", "Landroidx/activity/result/ActivityResultCaller;", "contract", "(Landroidx/activity/result/ActivityResultCaller;Landroidx/activity/result/contract/ActivityResultContract;)Lcz/acrobits/util/QueueingActivityResultLauncher;", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r4v2, types: [T, cz.acrobits.util.QueueingCallbackDispatcher] */
        public final <Data, Result, Contract extends ActivityResultContract<Data, Result>> QueueingActivityResultLauncher<Data, Result> registerForActivityResultQueueing(ActivityResultCaller activityResultCaller, Contract contract) {
            QueueingCallbackDispatcher queueingCallbackDispatcher;
            Intrinsics.checkNotNullParameter(activityResultCaller, "<this>");
            Intrinsics.checkNotNullParameter(contract, "contract");
            Ref.ObjectRef objectRef = new Ref.ObjectRef();
            ActivityResultLauncher registerForActivityResult = activityResultCaller.registerForActivityResult(contract, new QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$launcher$1(objectRef));
            Intrinsics.checkNotNullExpressionValue(registerForActivityResult, "queueingCallbackDispatch…nResult(it)\n            }");
            objectRef.element = new QueueingCallbackDispatcher(new QueueingActivityResultLauncher$Companion$registerForActivityResultQueueing$1(registerForActivityResult));
            if (objectRef.element == 0) {
                Intrinsics.throwUninitializedPropertyAccessException("queueingCallbackDispatcher");
                queueingCallbackDispatcher = null;
            } else {
                queueingCallbackDispatcher = (QueueingCallbackDispatcher) objectRef.element;
            }
            return new QueueingActivityResultLauncher<>(queueingCallbackDispatcher);
        }
    }

    public final void launch(Data data, Function1<? super Result, Unit> onResult) {
        Intrinsics.checkNotNullParameter(onResult, "onResult");
        this.queueingCallbackDispatcher.dispatch(data, onResult);
    }
}
