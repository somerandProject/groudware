package cz.acrobits.softphone.call;

import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.app.Application;
import cz.acrobits.commons.Disposable;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001:\u0001\u000bJ\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0005H&J\b\u0010\u0006\u001a\u00020\u0005H&J\u001c\u0010\u0007\u001a\u00020\b2\u0012\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u0003\u0012\u0004\u0012\u00020\u00050\nH&¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/call/TogetherStateService;", "Lcz/acrobits/app/Application$Service;", "isInConference", "Lcz/acrobits/softphone/call/TogetherStateService$InConference;", "notifyConferenceEnded", "", "notifyConferenceStarted", "registerOnConferenceStateChangedListener", "Lcz/acrobits/commons/Disposable;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "Lkotlin/Function1;", "InConference", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface TogetherStateService extends Application.Service {

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0004\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/call/TogetherStateService$InConference;", "", "(Ljava/lang/String;I)V", "Yes", "No", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum InConference {
        Yes,
        No
    }

    InConference isInConference();

    void notifyConferenceEnded();

    void notifyConferenceStarted();

    Disposable registerOnConferenceStateChangedListener(Function1<? super InConference, Unit> listener);
}
