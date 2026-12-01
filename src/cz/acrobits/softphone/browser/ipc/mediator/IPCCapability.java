package cz.acrobits.softphone.browser.ipc.mediator;

import android.net.Uri;
import cz.acrobits.softphone.browser.ipc.data.DevicePerformanceProfile;
import cz.acrobits.softphone.contact.NativeContactsCallback;
import cz.acrobits.softphone.contact.NativeContactsContract;

public interface IPCCapability {

    public interface Conferencing extends IPCCapability {
        void onJoiningConference();

        void onLeavingConference();
    }

    public interface ContactSelect extends IPCCapability {
        void onContactSelect(NativeContactsContract nativeContactsContract, NativeContactsCallback nativeContactsCallback);
    }

    public interface DeviceInfo extends IPCCapability {
        DevicePerformanceProfile getPerformanceProfile();
    }

    public interface UrlHandling extends IPCCapability {
        void onOpenURL(Uri uri);
    }
}
