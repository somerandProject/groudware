package cz.acrobits.softphone.call.dialog;

import android.content.DialogInterface;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Json;
import cz.acrobits.app.Application;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.InstanceExt;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.CodecInfo;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.libsoftphone.support.Listeners;
import cz.acrobits.softphone.call.GuiCallHandler;
import cz.acrobits.softphone.call.widget.CallInfoItem;
import cz.acrobits.util.AccountUtil;
import cz.acrobits.util.LocaleUtil;
import cz.acrobits.util.Types;
import j$.util.function.Supplier;

public class CallInfoDialog extends BaseDialogFragment implements Listeners.OnCallStateChanged {
    private CallInfoItem mAccountView;
    private CallInfoItem mCallStateView;
    private CallInfoItem mCalledLabelView;
    private CallInfoItem mCodecView;
    private CallInfoItem mJitterView;
    private CallInfoItem mNetworkView;
    private CallInfoItem mPacketLossView;
    final Runnable mRefereshRunnable = new Runnable() {
        @Override
        public final void run() {
            CallInfoDialog.this.refresh();
        }
    };
    private CallInfoItem mRoundTripTimeView;
    private CallInfoItem mSignalStrengthView;

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = LayoutInflater.from(getContext()).inflate(R.layout.call_info_screen, (ViewGroup) null);
        this.mSignalStrengthView = (CallInfoItem) inflate.findViewById(R.id.signal_strength);
        this.mCallStateView = (CallInfoItem) inflate.findViewById(R.id.call_state);
        this.mNetworkView = (CallInfoItem) inflate.findViewById(R.id.network);
        this.mCodecView = (CallInfoItem) inflate.findViewById(R.id.codecs);
        this.mAccountView = (CallInfoItem) inflate.findViewById(R.id.account);
        this.mCalledLabelView = (CallInfoItem) inflate.findViewById(R.id.called_label);
        this.mJitterView = (CallInfoItem) inflate.findViewById(R.id.jitter);
        this.mPacketLossView = (CallInfoItem) inflate.findViewById(R.id.packet_loss);
        this.mRoundTripTimeView = (CallInfoItem) inflate.findViewById(R.id.round_trip_time);
        refresh();
        return inflate;
    }

    @Override
    public void onDismiss(DialogInterface dialogInterface) {
        AndroidUtil.handler.removeCallbacks(this.mRefereshRunnable);
        super.onDismiss(dialogInterface);
    }

    @Override
    public void onDestroy() {
        AndroidUtil.handler.removeCallbacks(this.mRefereshRunnable);
        super.onDestroy();
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$Call$State;

        static {
            int[] iArr = new int[Call.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$Call$State = iArr;
            try {
                iArr[Call.State.Busy.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Terminated.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingMissed.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingRejected.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Error.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.Unauthorized.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingForwarded.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$Call$State[Call.State.IncomingAnsweredElsewhere.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    @Override
    public void onCallStateChanged(CallEvent callEvent, Call.State state) {
        switch (AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$Call$State[state.ordinal()]) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                dismiss();
                break;
        }
    }

    public void refresh() {
        String string;
        String string2;
        CallEvent controlledCall = ((GuiCallHandler) Application.getService(GuiCallHandler.class)).getControlledCall();
        if (controlledCall != null) {
            setCallState(controlledCall);
            this.mAccountView.setInfoText(controlledCall.getAccountName());
            String attribute = controlledCall.getAttribute(GuiCallHandler.DIVERSION_URI);
            if (!TextUtils.isEmpty(attribute) && AccountUtil.isAccountLevelDiversionHeaderEnabled(controlledCall.getAccountId())) {
                this.mCalledLabelView.setVisibility(0);
                this.mCalledLabelView.setInfoText(attribute);
            } else {
                this.mCalledLabelView.setVisibility(8);
            }
            Call.Statistics statistics = Instance.Calls.getStatistics(controlledCall);
            setCodec(controlledCall);
            setBars(signalBarsFromPacketLoss(statistics.jitterBufferPacketLossPercentage, statistics.meteredNetworkJitter));
            String string3 = Types.getString(controlledCall.transients.get((Object) "netInterfaceName"));
            this.mNetworkView.setInfoText(!TextUtils.isEmpty(string3) ? string3 : getString(R.string.lbl_na));
            CallInfoItem callInfoItem = this.mNetworkView;
            if (TextUtils.isEmpty(string3)) {
                string3 = getString(R.string.lbl_na_cd);
            }
            callInfoItem.setInfoContentDescription(string3);
            this.mJitterView.setInfoText(String.format(LocaleUtil.getDefaultFormatLocale(), "%d ms", Long.valueOf(statistics.meteredNetworkJitter / 1000)));
            this.mPacketLossView.setInfoText(getString(R.string.pkt_loss_info, Integer.valueOf(statistics.jitterBufferPacketLossPercentage)));
            CallInfoItem callInfoItem2 = this.mRoundTripTimeView;
            if (statistics.avgRoundTripTimeInMilliseconds >= 0) {
                string = String.format(LocaleUtil.getDefaultFormatLocale(), "%1d ms", Integer.valueOf(statistics.avgRoundTripTimeInMilliseconds));
            } else {
                string = getString(R.string.lbl_na);
            }
            callInfoItem2.setInfoText(string);
            CallInfoItem callInfoItem3 = this.mRoundTripTimeView;
            if (statistics.avgRoundTripTimeInMilliseconds >= 0) {
                string2 = String.format(LocaleUtil.getDefaultFormatLocale(), "%1d ms", Integer.valueOf(statistics.avgRoundTripTimeInMilliseconds));
            } else {
                string2 = getString(R.string.lbl_na_cd);
            }
            callInfoItem3.setInfoContentDescription(string2);
            AndroidUtil.handler.postDelayed(this.mRefereshRunnable, 1000L);
        }
    }

    private void setCallState(final CallEvent callEvent) {
        this.mCallStateView.setInfoText((String) InstanceExt.Calls.formatHoldStates(callEvent, (Supplier<String>) new Supplier() {
            @Override
            public final Object get() {
                return CallInfoDialog.this.m830xd28dc22f();
            }
        }, (Supplier<String>) new Supplier() {
            @Override
            public final Object get() {
                return CallInfoDialog.this.m831xc437684e();
            }
        }, (Supplier<String>) new Supplier() {
            @Override
            public final Object get() {
                return CallInfoDialog.this.m832xb5e10e6d();
            }
        }, (Supplier<String>) new Supplier() {
            @Override
            public final Object get() {
                String state;
                state = Instance.Calls.getState(CallEvent.this).toString();
                return state;
            }
        }, ""));
    }

    public String m830xd28dc22f() {
        return getString(R.string.on_hold);
    }

    public String m831xc437684e() {
        return getString(R.string.placed_on_hold);
    }

    public String m832xb5e10e6d() {
        return getString(R.string.on_hold);
    }

    private void setCodec(CallEvent callEvent) {
        Json json = callEvent.transients.get((Object) "codecs");
        if (json != null) {
            Json json2 = json.asDict().get((Object) "audio");
            r0 = json2 != null ? getCodec(json2, Instance.System.getAudioCodecs()) : null;
            Json json3 = json.asDict().get((Object) "video");
            if (json3 != null) {
                String codec = getCodec(json3, Instance.System.getVideoCodecs());
                if (r0 == null) {
                    r0 = codec;
                } else if (codec != null) {
                    r0 = String.format("%s/%s", r0, codec);
                }
            }
        }
        if (r0 == null) {
            this.mCodecView.setInfoText(getString(R.string.lbl_na));
            this.mCodecView.setInfoContentDescription(getString(R.string.lbl_na_cd));
        } else {
            this.mCodecView.setInfoText(r0);
            this.mCodecView.setInfoContentDescription(r0);
        }
    }

    private String getCodec(Json json, CodecInfo[] codecInfoArr) {
        String string = Types.getString(json.asDict().get("out"));
        for (CodecInfo codecInfo : codecInfoArr) {
            if (codecInfo.payloadNumber.equals(string)) {
                return codecInfo.displayNameShort;
            }
        }
        return null;
    }

    private int signalBarsFromPacketLoss(int i, long j) {
        int i2 = (int) (j / 1000.0d);
        if (i2 >= 1000) {
            i2 = 0;
        }
        int i3 = (i2 / 66) + (i / 5);
        if (i3 < 2) {
            return 5;
        }
        if (i3 < 4) {
            return 4;
        }
        if (i3 < 5) {
            return 3;
        }
        return i3 < 6 ? 2 : 1;
    }

    public void setBars(int i) {
        int i2 = R.drawable.signal_0;
        if (i == 0) {
            i2 = R.drawable.signal_0;
        } else if (i == 1) {
            i2 = R.drawable.signal_1;
        } else if (i == 2) {
            i2 = R.drawable.signal_2;
        } else if (i == 3) {
            i2 = R.drawable.signal_3;
        } else if (i == 4) {
            i2 = R.drawable.signal_4;
        } else if (i == 5) {
            i2 = R.drawable.signal_5;
        }
        this.mSignalStrengthView.setInfoDrawable(i2, String.valueOf(i));
    }
}
