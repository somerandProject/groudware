package cz.acrobits.softphone.message.handler;

import androidx.exifinterface.media.ExifInterface;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import com.google.firebase.analytics.FirebaseAnalytics;
import cz.acrobits.libsoftphone.event.MessageEvent;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\b&\u0018\u0000*\u0004\b\u0000\u0010\u00012\b\u0012\u0004\u0012\u0002H\u00010\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0015\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00028\u0000H\u0016¢\u0006\u0002\u0010\fJ\u0010\u0010\r\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\u000fH&J\u0016\u0010\u0010\u001a\u00020\n2\f\u0010\u0011\u001a\b\u0012\u0004\u0012\u00028\u00000\u0012H\u0004R\u001a\u0010\u0003\u001a\u00020\u0004X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0006\u0010\u0007\"\u0004\b\b\u0010\u0005¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/message/handler/ResultMessageObserver;", ExifInterface.GPS_DIRECTION_TRUE, "Landroidx/lifecycle/Observer;", "resultMessage", "Lcz/acrobits/libsoftphone/event/MessageEvent;", "(Lcz/acrobits/libsoftphone/event/MessageEvent;)V", "getResultMessage", "()Lcz/acrobits/libsoftphone/event/MessageEvent;", "setResultMessage", "onChanged", "", "update", "(Ljava/lang/Object;)V", "onComplete", FirebaseAnalytics.Param.SUCCESS, "", "unregister", "observable", "Landroidx/lifecycle/LiveData;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public abstract class ResultMessageObserver<T> implements Observer<T> {
    private MessageEvent resultMessage;

    public abstract void onComplete(boolean success);

    public ResultMessageObserver(MessageEvent resultMessage) {
        Intrinsics.checkNotNullParameter(resultMessage, "resultMessage");
        this.resultMessage = resultMessage;
    }

    public final MessageEvent getResultMessage() {
        return this.resultMessage;
    }

    public final void setResultMessage(MessageEvent messageEvent) {
        Intrinsics.checkNotNullParameter(messageEvent, "<set-?>");
        this.resultMessage = messageEvent;
    }

    @Override
    public void onChanged(T update) {
        int result = this.resultMessage.getResult();
        if (result == 4) {
            onComplete(false);
        } else {
            if (result != 8) {
                return;
            }
            onComplete(true);
        }
    }

    protected final void unregister(LiveData<T> observable) {
        Intrinsics.checkNotNullParameter(observable, "observable");
        observable.removeObserver(this);
    }
}
