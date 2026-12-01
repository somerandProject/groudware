package cz.acrobits.libsoftphone.call;

import cz.acrobits.ali.JNI;
import cz.acrobits.commons.Disposable;
import cz.acrobits.libsoftphone.call.CallRedirectionManager;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.internal.ServiceManager;
import cz.acrobits.libsoftphone.support.SDKServices;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

public class CallRedirectionManagerImpl extends ServiceManager.RuntimeService<SDKServices.Service> implements CallRedirectionManager, CallRedirectionManagerCallbacks {
    private final Set<CallRedirectionManager.OnSourceChangedCallback> mOnSourceChangedCallbacks = new HashSet();
    private final Set<CallRedirectionManager.OnTargetChangedCallback> mOnTargetChangedCallbacks = new HashSet();
    private final Set<CallRedirectionManager.OnStateChangedCallback> mOnStateChangedCallbacks = new HashSet();

    @Override
    @JNI
    public native boolean canInitiateRedirect();

    @Override
    @JNI
    public native void cancelRedirect();

    @Override
    @JNI
    public native RedirectType getCurrentRedirectFlow();

    @Override
    @JNI
    public native RedirectCapabilities getRedirectCapabilities(CallEvent callEvent);

    @Override
    @JNI
    public native CallEvent getRedirectSource();

    @Override
    @JNI
    public native CallEvent getRedirectTarget();

    @Override
    @JNI
    public native RedirectState getState();

    @Override
    @JNI
    public native boolean isAttendedTransferSource(CallEvent callEvent);

    @Override
    @JNI
    public native boolean isAttendedTransferTarget(CallEvent callEvent);

    @Override
    @JNI
    public native boolean isBlindTransferSource(CallEvent callEvent);

    @Override
    @JNI
    public native boolean isBlindTransferTarget(CallEvent callEvent);

    @Override
    @JNI
    public native boolean isForwardingSource(CallEvent callEvent);

    @Override
    @JNI
    public native boolean isRedirectParticipant(CallEvent callEvent);

    @Override
    public void onServiceCreated() {
    }

    @Override
    @JNI
    public native void performAttendedTransfer();

    @Override
    @JNI
    public native void performAttendedTransferBetween(CallEvent callEvent, CallEvent callEvent2);

    @Override
    @JNI
    public native void performBlindTransferToTarget(CallEvent callEvent);

    @Override
    @JNI
    public native void performForwardToTarget(CallEvent callEvent);

    @Override
    @JNI
    public native void setAttendedTransferSource(CallEvent callEvent);

    @Override
    @JNI
    public native void setAttendedTransferTarget(CallEvent callEvent);

    @Override
    @JNI
    public native void setBlindTransferSource(CallEvent callEvent);

    @Override
    @JNI
    public native void setForwardingSource(CallEvent callEvent);

    @Override
    public Disposable registerOnSourceChangedCallback(final CallRedirectionManager.OnSourceChangedCallback onSourceChangedCallback) {
        this.mOnSourceChangedCallbacks.add(onSourceChangedCallback);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                CallRedirectionManagerImpl.this.m534x4630574b(onSourceChangedCallback);
            }
        });
    }

    public void m534x4630574b(CallRedirectionManager.OnSourceChangedCallback onSourceChangedCallback) {
        this.mOnSourceChangedCallbacks.remove(onSourceChangedCallback);
    }

    @Override
    public Disposable registerOnTargetChangedCallback(final CallRedirectionManager.OnTargetChangedCallback onTargetChangedCallback) {
        this.mOnTargetChangedCallbacks.add(onTargetChangedCallback);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                CallRedirectionManagerImpl.this.m536x8453ec60(onTargetChangedCallback);
            }
        });
    }

    public void m536x8453ec60(CallRedirectionManager.OnTargetChangedCallback onTargetChangedCallback) {
        this.mOnTargetChangedCallbacks.remove(onTargetChangedCallback);
    }

    @Override
    public Disposable registerOnStateChangedCallback(final CallRedirectionManager.OnStateChangedCallback onStateChangedCallback) {
        this.mOnStateChangedCallbacks.add(onStateChangedCallback);
        return Disposable.CC.fromRunnable(new Runnable() {
            @Override
            public final void run() {
                CallRedirectionManagerImpl.this.m535xd7d1aca1(onStateChangedCallback);
            }
        });
    }

    public void m535xd7d1aca1(CallRedirectionManager.OnStateChangedCallback onStateChangedCallback) {
        this.mOnStateChangedCallbacks.remove(onStateChangedCallback);
    }

    @JNI
    private static void onSourceChanged(RedirectType redirectType, CallEvent callEvent) {
        ((CallRedirectionManagerCallbacks) SDKServices.get(CallRedirectionManagerCallbacks.class)).fireOnSourceChanged(redirectType, callEvent);
    }

    @JNI
    private static void onTargetChanged(RedirectType redirectType, CallEvent callEvent) {
        ((CallRedirectionManagerCallbacks) SDKServices.get(CallRedirectionManagerCallbacks.class)).fireOnTargetChanged(redirectType, callEvent);
    }

    @JNI
    private static void onStateChanged(RedirectType redirectType, RedirectState redirectState) {
        ((CallRedirectionManagerCallbacks) SDKServices.get(CallRedirectionManagerCallbacks.class)).fireOnStateChanged(redirectType, redirectState);
    }

    @Override
    public void fireOnSourceChanged(RedirectType redirectType, CallEvent callEvent) {
        Iterator<CallRedirectionManager.OnSourceChangedCallback> it = this.mOnSourceChangedCallbacks.iterator();
        while (it.hasNext()) {
            it.next().onSourceChanged(redirectType, callEvent);
        }
    }

    @Override
    public void fireOnTargetChanged(RedirectType redirectType, CallEvent callEvent) {
        Iterator<CallRedirectionManager.OnTargetChangedCallback> it = this.mOnTargetChangedCallbacks.iterator();
        while (it.hasNext()) {
            it.next().onTargetChanged(redirectType, callEvent);
        }
    }

    @Override
    public void fireOnStateChanged(RedirectType redirectType, RedirectState redirectState) {
        Iterator<CallRedirectionManager.OnStateChangedCallback> it = this.mOnStateChangedCallbacks.iterator();
        while (it.hasNext()) {
            it.next().onStateChanged(redirectType, redirectState);
        }
    }
}
