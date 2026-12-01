package cz.acrobits.libsoftphone.data;

import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.JNI;
import cz.acrobits.forms.widget.InputWidget;

public class DialAction implements Parcelable {

    @JNI
    public final String id;
    public static final DialAction AUTO_CALL = new DialAction("autoCall");
    public static final DialAction AUTO_MEDIA_CALL = new DialAction("autoMediaCall");
    public static final DialAction VOICE_CALL = new DialAction("voiceCall");
    public static final DialAction VIDEO_CALL = new DialAction("videoCall");
    public static final DialAction GSM_CALL = new DialAction("gsmCall");
    public static final DialAction FORCE_OFFNET_CALL = new DialAction("forceOffnet");
    public static final DialAction WEB_CALLBACK = new DialAction("webCallback");
    public static final DialAction CALL_THROUGH = new DialAction("callThrough");
    public static final DialAction TEXT = new DialAction(InputWidget.Type.TEXT);
    public static final DialAction FORCE_OFFNET_TEXT = new DialAction("forceOffnetText");
    public static final DialAction SHOW_OPTIONS = new DialAction("options");
    public static final DialAction SHOW_GSM_OPTIONS = new DialAction("gsmOptions");
    public static final DialAction SHOW_CUSTOM_OPTIONS = new DialAction("customOptions");
    public static final DialAction SHARE_IMAGE = new DialAction("shareImage");
    public static final DialAction SHARE_AUDIO = new DialAction("shareAudio");
    public static final DialAction SHARE_VIDEO = new DialAction("shareVideo");
    public static final DialAction SHARE_LOCATION = new DialAction("shareLocation");
    public static final DialAction COPY_NUMBER = new DialAction("copyNumber");
    public static final DialAction OPEN_URL = new DialAction("openUrl");
    public static final DialAction OFF = new DialAction("off");
    public static final Parcelable.Creator<DialAction> CREATOR = new Parcelable.Creator<DialAction>() {
        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public DialAction createFromParcel(Parcel parcel) {
            return new DialAction(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override
        public DialAction[] newArray(int i) {
            return new DialAction[i];
        }
    };

    @Override
    public int describeContents() {
        return 0;
    }

    public static DialAction from(String str) {
        if (str == null) {
            return null;
        }
        return new DialAction(str);
    }

    @JNI
    private DialAction(String str) {
        this.id = str;
    }

    @JNI
    public boolean equals(Object obj) {
        return (obj instanceof DialAction) && equals((DialAction) obj);
    }

    public boolean equals(DialAction dialAction) {
        return dialAction != null && is(dialAction.id);
    }

    public boolean is(String str) {
        return this.id.equals(str);
    }

    @JNI
    public String toString() {
        return this.id;
    }

    public String getLabel() {
        if (this.id.equals(AUTO_CALL.id)) {
            return AndroidUtil.getText("acrobits_dial_action_auto_call");
        }
        if (this.id.equals(AUTO_MEDIA_CALL.id)) {
            return AndroidUtil.getText("acrobits_dial_action_auto_media_call");
        }
        if (this.id.equals(VOICE_CALL.id)) {
            return AndroidUtil.getText("acrobits_dial_action_voice_call");
        }
        if (this.id.equals(VIDEO_CALL.id)) {
            return AndroidUtil.getText("acrobits_dial_action_video_call");
        }
        if (this.id.equals(GSM_CALL.id)) {
            return AndroidUtil.getText("acrobits_dial_action_gsm_call");
        }
        if (this.id.equals(WEB_CALLBACK.id)) {
            return AndroidUtil.getText("acrobits_dial_action_web_callback");
        }
        if (this.id.equals(CALL_THROUGH.id)) {
            return AndroidUtil.getText("acrobits_dial_action_call_through");
        }
        if (this.id.equals(TEXT.id)) {
            return AndroidUtil.getText("acrobits_dial_action_text");
        }
        if (this.id.equals(SHOW_OPTIONS.id)) {
            return AndroidUtil.getText("acrobits_dial_action_options");
        }
        if (this.id.equals(SHOW_GSM_OPTIONS.id)) {
            return AndroidUtil.getText("acrobits_dial_action_gsm_options");
        }
        if (this.id.equals(OFF.id)) {
            return AndroidUtil.getText("acrobits_dial_action_off");
        }
        if (this.id.equals(SHARE_IMAGE.id)) {
            return AndroidUtil.getText("acrobits_dial_action_share_image");
        }
        if (this.id.equals(SHARE_AUDIO.id)) {
            return AndroidUtil.getText("acrobits_dial_action_share_audio");
        }
        if (this.id.equals(SHARE_VIDEO.id)) {
            return AndroidUtil.getText("acrobits_dial_action_share_video");
        }
        if (this.id.equals(SHARE_LOCATION.id)) {
            return AndroidUtil.getText("acrobits_dial_action_share_location");
        }
        if (this.id.equals(COPY_NUMBER.id)) {
            return AndroidUtil.getText("acrobits_dial_action_copy_number");
        }
        if (this.id.equals(FORCE_OFFNET_CALL.id)) {
            return AndroidUtil.getText("acrobits_dial_action_force_offnet_call");
        }
        return this.id.equals(FORCE_OFFNET_TEXT.id) ? AndroidUtil.getText("acrobits_dial_action_force_offnet_text") : "";
    }

    public boolean isEmpty() {
        return TextUtils.isEmpty(this.id);
    }

    public static boolean isEmpty(DialAction dialAction) {
        return dialAction == null || dialAction.isEmpty();
    }

    @Override
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.id);
    }

    public DialAction(Parcel parcel) {
        this.id = parcel.readString();
    }
}
