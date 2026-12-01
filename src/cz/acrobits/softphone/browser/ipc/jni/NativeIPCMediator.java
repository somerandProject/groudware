package cz.acrobits.softphone.browser.ipc.jni;

import android.net.Uri;
import cz.acrobits.ali.JNI;
import cz.acrobits.ali.Json;
import cz.acrobits.ali.Pointer;
import cz.acrobits.libsoftphone.badge.NativeBadgeManager;
import cz.acrobits.libsoftphone.event.StreamParty;
import cz.acrobits.softphone.browser.ipc.data.DevicePerformanceProfile;
import cz.acrobits.softphone.browser.ipc.data.ManagerUsecase;
import cz.acrobits.softphone.browser.ipc.mediator.IPCCapability;
import cz.acrobits.softphone.browser.ipc.mediator.IPCMediatorScope;
import cz.acrobits.softphone.contact.NativeContactsCallback;
import cz.acrobits.softphone.contact.NativeContactsContract;
import j$.util.Collection;
import j$.util.function.Consumer;
import java.util.List;

public class NativeIPCMediator extends Pointer {
    private final List<IPCCapability> mIPCCapabilities;
    private final Consumer<Json> mSender;

    @JNI
    private native void construct(ManagerUsecase managerUsecase, NativeBadgeManager.NativeBadgeAddress nativeBadgeAddress);

    @JNI
    public native void leaveConferencingRoom();

    @JNI
    public native void receive(Json json);

    public NativeIPCMediator(IPCMediatorScope iPCMediatorScope, Consumer<Json> consumer) {
        this.mIPCCapabilities = iPCMediatorScope.getIPCCapabilities();
        this.mSender = consumer;
        construct(iPCMediatorScope.getManagerUsecase(), NativeBadgeManager.NativeBadgeAddress.fromBadgeAddress(iPCMediatorScope.getBadgeAddress().orElse(null)));
    }

    @JNI
    private DevicePerformanceProfile getPerformanceProfile() {
        return ((IPCCapability.DeviceInfo) Collection.EL.stream(this.mIPCCapabilities).filter(new NativeIPCMediator$$ExternalSyntheticLambda6(IPCCapability.DeviceInfo.class)).findFirst().get()).getPerformanceProfile();
    }

    @JNI
    private void onJoiningConference() {
        Collection.EL.stream(this.mIPCCapabilities).filter(new NativeIPCMediator$$ExternalSyntheticLambda6(IPCCapability.Conferencing.class)).findFirst().ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((IPCCapability.Conferencing) ((IPCCapability) obj)).onJoiningConference();
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @JNI
    private void onLeavingConference() {
        Collection.EL.stream(this.mIPCCapabilities).filter(new NativeIPCMediator$$ExternalSyntheticLambda6(IPCCapability.Conferencing.class)).findFirst().ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((IPCCapability.Conferencing) ((IPCCapability) obj)).onLeavingConference();
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @JNI
    private void onOpenURL(final String str) {
        Collection.EL.stream(this.mIPCCapabilities).filter(new NativeIPCMediator$$ExternalSyntheticLambda6(IPCCapability.UrlHandling.class)).findFirst().ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((IPCCapability.UrlHandling) ((IPCCapability) obj)).onOpenURL(Uri.parse(str));
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    @JNI
    private void onOpenContactPicker(final NativeContactsContract nativeContactsContract, final NativeContactsCallback nativeContactsCallback) {
        NativeIPCMediator$$ExternalSyntheticBackport0.m(Collection.EL.stream(this.mIPCCapabilities).filter(new NativeIPCMediator$$ExternalSyntheticLambda6(IPCCapability.ContactSelect.class)).findFirst(), new Consumer() {
            @Override
            public final void accept(Object obj) {
                ((IPCCapability.ContactSelect) ((IPCCapability) obj)).onContactSelect(NativeContactsContract.this, nativeContactsCallback);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        }, new Runnable() {
            @Override
            public final void run() {
                NativeIPCMediator.lambda$onOpenContactPicker$4(NativeContactsCallback.this);
            }
        });
    }

    static void lambda$onOpenContactPicker$4(NativeContactsCallback nativeContactsCallback) {
        try {
            nativeContactsCallback.onContactsSelected(new StreamParty[0]);
            if (nativeContactsCallback != null) {
                nativeContactsCallback.close();
            }
        } catch (Throwable th) {
            if (nativeContactsCallback != null) {
                try {
                    nativeContactsCallback.close();
                } catch (Throwable th2) {
                    th.addSuppressed(th2);
                }
            }
            throw th;
        }
    }

    @JNI
    private void send(Json json) {
        this.mSender.accept(json);
    }
}
