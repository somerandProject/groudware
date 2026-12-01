package cz.acrobits.softphone.content.receiver;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.telecom.TelecomUtil;
import cz.acrobits.softphone.app.SoftphoneApplication;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.content.key.GSMCallInterruptionBehavior;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.InputStream;

public class IncomingGsmCallReceiver extends BroadcastReceiver {
    private static final Log LOG = new Log(IncomingGsmCallReceiver.class);
    protected static boolean sAllCallsStopped = false;

    private static void makeSipCallPossible() {
        sAllCallsStopped = false;
        if (Instance.Calls.isSimulatedMicrophone()) {
            Instance.Calls.setSimulatedMicrophone(null);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0039, code lost:
    
        if (r1.equals(cz.acrobits.softphone.content.key.GSMCallInterruptionBehavior.MUSIC) == false) goto L4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    private static void setAllSipCallsToOnHold() {
        char c = 1;
        sAllCallsStopped = true;
        String str = SoftphoneGuiContext.instance().gsmCallInterruptionBehavior.get();
        str.hashCode();
        switch (str.hashCode()) {
            case 3208383:
                if (str.equals(GSMCallInterruptionBehavior.HOLD)) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case 104263205:
                break;
            case 625535744:
                if (str.equals(GSMCallInterruptionBehavior.HOLD_WITH_MUSIC)) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 954925063:
                if (str.equals("message")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        switch (c) {
            case 0:
                if (Instance.Calls.Conferences.count() > 0) {
                    Instance.Calls.Conferences.setActive((String) null);
                    break;
                }
                break;
            case 1:
            case 3:
                if (getGsmInterruptionMessageStream() != null) {
                    Instance.Calls.setSimulatedMicrophone(getGsmInterruptionMessageStream(), false);
                    break;
                } else {
                    Instance.Calls.Conferences.setActive((String) null);
                    break;
                }
            case 2:
                InputStream gsmInterruptionMessageStream = getGsmInterruptionMessageStream();
                if (gsmInterruptionMessageStream != null) {
                    CallUtil.putOnHoldWithGsmInterruptionMessage(gsmInterruptionMessageStream);
                    Instance.Calls.Conferences.setActive((String) null);
                    break;
                }
                break;
        }
    }

    private static InputStream getGsmInterruptionMessageStream() {
        FileInputStream fileInputStream = null;
        try {
            File file = SoftphoneGuiContext.instance().gsmInterruptionMessage.get();
            if (file != null) {
                fileInputStream = new FileInputStream(file);
            }
        } catch (FileNotFoundException e) {
            e.printStackTrace();
        }
        return fileInputStream == null ? AndroidUtil.getResources().openRawResource(R.raw.gsminterruption) : fileInputStream;
    }

    public static boolean isGsmCall() {
        return TelecomUtil.hasActiveCall();
    }

    @Override
    public void onReceive(Context context, Intent intent) {
        String action;
        if (!SoftphoneApplication.isRunning() || AndroidUtil.isCallIntegrationEnabled() || TelecomUtil.isCallApp() || (action = intent.getAction()) == null || !action.equals("android.intent.action.PHONE_STATE")) {
            return;
        }
        int activeCallState = TelecomUtil.getActiveCallState();
        if (activeCallState == 1 && SoftphoneGuiContext.instance().gsmInterruptionEvent.get().equals("ringing")) {
            activeCallState = 2;
        }
        if (activeCallState == 0) {
            makeSipCallPossible();
            LOG.debug("GSM call ended");
        } else {
            if (activeCallState != 2 || sAllCallsStopped) {
                return;
            }
            setAllSipCallsToOnHold();
            LOG.debug("GSM call detected");
        }
    }
}
