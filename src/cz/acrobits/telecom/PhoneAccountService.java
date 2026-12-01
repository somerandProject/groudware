package cz.acrobits.telecom;

import cz.acrobits.app.Application;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\bf\u0018\u00002\u00020\u0001:\u0002\t\nJ\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\b\u0010\u0006\u001a\u00020\u0007H&J\b\u0010\b\u001a\u00020\u0003H&¨\u0006\u000b"}, d2 = {"Lcz/acrobits/telecom/PhoneAccountService;", "Lcz/acrobits/app/Application$Service;", "changePhoneAccountMode", "", "targetAccountMode", "Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;", "shouldUseSystemCallUI", "", "trySync", "PhoneAccountException", "PhoneAccountMode", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface PhoneAccountService extends Application.Service {

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0005\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004j\u0002\b\u0005¨\u0006\u0006"}, d2 = {"Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountMode;", "", "(Ljava/lang/String;I)V", "None", "SelfManaged", "SystemManaged", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum PhoneAccountMode {
        None,
        SelfManaged,
        SystemManaged
    }

    void changePhoneAccountMode(PhoneAccountMode targetAccountMode) throws PhoneAccountException;

    boolean shouldUseSystemCallUI();

    void trySync();

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u00002\u00060\u0001j\u0002`\u0002B\u0007\b\u0016¢\u0006\u0002\u0010\u0003B\u0011\b\u0016\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006B\u001b\b\u0016\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tB\u0011\b\u0016\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\nB+\b\u0017\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\f¢\u0006\u0002\u0010\u000e¨\u0006\u000f"}, d2 = {"Lcz/acrobits/telecom/PhoneAccountService$PhoneAccountException;", "Ljava/lang/Exception;", "Lkotlin/Exception;", "()V", "message", "", "(Ljava/lang/String;)V", "cause", "", "(Ljava/lang/String;Ljava/lang/Throwable;)V", "(Ljava/lang/Throwable;)V", "enableSuppression", "", "writableStackTrace", "(Ljava/lang/String;Ljava/lang/Throwable;ZZ)V", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class PhoneAccountException extends Exception {
        public PhoneAccountException() {
        }

        public PhoneAccountException(String str) {
            super(str);
        }

        public PhoneAccountException(String str, Throwable th) {
            super(str, th);
        }

        public PhoneAccountException(Throwable th) {
            super(th);
        }

        public PhoneAccountException(String str, Throwable th, boolean z, boolean z2) {
            super(str, th, z, z2);
        }
    }
}
