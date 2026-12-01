package cz.acrobits.util;

import com.google.firebase.messaging.Constants;
import java.util.LinkedList;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u0000*\u0004\b\u0000\u0010\u0001*\u0004\b\u0001\u0010\u00022\u00020\u0003:\u0001\u0011B\u0019\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J'\u0010\u000b\u001a\u00020\u00062\u0006\u0010\f\u001a\u00028\u00002\u0012\u0010\r\u001a\u000e\u0012\u0004\u0012\u00028\u0001\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u000eJ\u0013\u0010\r\u001a\u00020\u00062\u0006\u0010\u000f\u001a\u00028\u0001¢\u0006\u0002\u0010\u0010R\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R \u0010\b\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00028\u0000\u0012\u0004\u0012\u00028\u00010\n0\tX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0012"}, d2 = {"Lcz/acrobits/util/QueueingCallbackDispatcher;", "Data", "Result", "", "launcher", "Lkotlin/Function1;", "", "(Lkotlin/jvm/functions/Function1;)V", "queue", "Ljava/util/LinkedList;", "Lcz/acrobits/util/QueueingCallbackDispatcher$Callback;", "dispatch", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "onResult", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "result", "(Ljava/lang/Object;)V", "Callback", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class QueueingCallbackDispatcher<Data, Result> {
    private final Function1<Data, Unit> launcher;
    private final LinkedList<Callback<Data, Result>> queue;

    /* JADX WARN: Multi-variable type inference failed */
    public QueueingCallbackDispatcher(Function1<? super Data, Unit> launcher) {
        Intrinsics.checkNotNullParameter(launcher, "launcher");
        this.launcher = launcher;
        this.queue = new LinkedList<>();
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0086\b\u0018\u0000*\u0004\b\u0002\u0010\u0001*\u0004\b\u0003\u0010\u00022\u00020\u0003B!\u0012\u0006\u0010\u0004\u001a\u00028\u0002\u0012\u0012\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00028\u0003\u0012\u0004\u0012\u00020\u00070\u0006¢\u0006\u0002\u0010\bJ\u000e\u0010\u000e\u001a\u00028\u0002HÆ\u0003¢\u0006\u0002\u0010\fJ\u0015\u0010\u000f\u001a\u000e\u0012\u0004\u0012\u00028\u0003\u0012\u0004\u0012\u00020\u00070\u0006HÆ\u0003J:\u0010\u0010\u001a\u000e\u0012\u0004\u0012\u00028\u0002\u0012\u0004\u0012\u00028\u00030\u00002\b\b\u0002\u0010\u0004\u001a\u00028\u00022\u0014\b\u0002\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00028\u0003\u0012\u0004\u0012\u00020\u00070\u0006HÆ\u0001¢\u0006\u0002\u0010\u0011J\u0013\u0010\u0012\u001a\u00020\u00132\b\u0010\u0014\u001a\u0004\u0018\u00010\u0003HÖ\u0003J\t\u0010\u0015\u001a\u00020\u0016HÖ\u0001J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001R\u001d\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00028\u0003\u0012\u0004\u0012\u00020\u00070\u0006¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0013\u0010\u0004\u001a\u00028\u0002¢\u0006\n\n\u0002\u0010\r\u001a\u0004\b\u000b\u0010\f¨\u0006\u0019"}, d2 = {"Lcz/acrobits/util/QueueingCallbackDispatcher$Callback;", "Data", "Result", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "callback", "Lkotlin/Function1;", "", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)V", "getCallback", "()Lkotlin/jvm/functions/Function1;", "getData", "()Ljava/lang/Object;", "Ljava/lang/Object;", "component1", "component2", "copy", "(Ljava/lang/Object;Lkotlin/jvm/functions/Function1;)Lcz/acrobits/util/QueueingCallbackDispatcher$Callback;", "equals", "", "other", "hashCode", "", "toString", "", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Callback<Data, Result> {
        private final Function1<Result, Unit> callback;
        private final Data data;

        /* JADX WARN: Multi-variable type inference failed */
        public static Callback copy$default(Callback callback, Object obj, Function1 function1, int i, Object obj2) {
            if ((i & 1) != 0) {
                obj = callback.data;
            }
            if ((i & 2) != 0) {
                function1 = callback.callback;
            }
            return callback.copy(obj, function1);
        }

        public final Data component1() {
            return this.data;
        }

        public final Function1<Result, Unit> component2() {
            return this.callback;
        }

        public final Callback<Data, Result> copy(Data data, Function1<? super Result, Unit> callback) {
            Intrinsics.checkNotNullParameter(callback, "callback");
            return new Callback<>(data, callback);
        }

        public boolean equals(Object other) {
            if (this == other) {
                return true;
            }
            if (!(other instanceof Callback)) {
                return false;
            }
            Callback callback = (Callback) other;
            return Intrinsics.areEqual(this.data, callback.data) && Intrinsics.areEqual(this.callback, callback.callback);
        }

        public int hashCode() {
            Data data = this.data;
            return ((data == null ? 0 : data.hashCode()) * 31) + this.callback.hashCode();
        }

        public String toString() {
            return "Callback(data=" + this.data + ", callback=" + this.callback + ")";
        }

        /* JADX WARN: Multi-variable type inference failed */
        public Callback(Data data, Function1<? super Result, Unit> callback) {
            Intrinsics.checkNotNullParameter(callback, "callback");
            this.data = data;
            this.callback = callback;
        }

        public final Data getData() {
            return this.data;
        }

        public final Function1<Result, Unit> getCallback() {
            return this.callback;
        }
    }

    public final void dispatch(Data data, Function1<? super Result, Unit> onResult) {
        Intrinsics.checkNotNullParameter(onResult, "onResult");
        this.queue.add(new Callback<>(data, onResult));
        if (this.queue.size() == 1) {
            this.launcher.invoke(data);
        }
    }

    public final void onResult(Result result) {
        this.queue.removeFirst().getCallback().invoke(result);
        if (!this.queue.isEmpty()) {
            this.launcher.invoke(((Callback) CollectionsKt.first((List) this.queue)).getData());
        }
    }
}
