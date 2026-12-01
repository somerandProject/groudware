package cz.acrobits.softphone.call;

public class CallInfo {
    private int mBackgroundColor;
    private String mCallHoldState;
    private String mCallNumber;
    private String mCallUsername;
    private String mCurrentCallState;
    private String mIncomingAccountTitle;
    private boolean mIsCallHd;
    private boolean mIsConferenceMode;
    private boolean mShowSwapCall;

    public String getCurrentCallState() {
        return this.mCurrentCallState;
    }

    public String getCallHoldState() {
        return this.mCallHoldState;
    }

    public String getIncomingAccountTitle() {
        return this.mIncomingAccountTitle;
    }

    public String getCallUsername() {
        return this.mCallUsername;
    }

    public String getCallNumber() {
        return this.mCallNumber;
    }

    public boolean isConferenceMode() {
        return this.mIsConferenceMode;
    }

    public boolean isCallHd() {
        return this.mIsCallHd;
    }

    public boolean isShowSwapCall() {
        return this.mShowSwapCall;
    }

    public int getBackgroundColor() {
        return this.mBackgroundColor;
    }

    public void setCurrentCallState(String str) {
        this.mCurrentCallState = str;
    }

    public void setCallHoldState(String str) {
        this.mCallHoldState = str;
    }

    public void setIncomingAccountTitle(String str) {
        this.mIncomingAccountTitle = str;
    }

    public void setCallUsername(String str) {
        this.mCallUsername = str;
    }

    public void setCallNumber(String str) {
        this.mCallNumber = str;
    }

    public void setConferenceMode(boolean z) {
        this.mIsConferenceMode = z;
    }

    public void setCallHd(boolean z) {
        this.mIsCallHd = z;
    }

    public void setShowSwapCall(boolean z) {
        this.mShowSwapCall = z;
    }

    public void setBackgroundColor(int i) {
        this.mBackgroundColor = i;
    }
}
