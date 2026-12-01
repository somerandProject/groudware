package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.graphics.Rect;
import android.graphics.Typeface;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.core.internal.view.SupportMenu;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.account.AccountXml;
import cz.acrobits.libsoftphone.data.Account;
import cz.acrobits.libsoftphone.data.SecurityStatus;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.softphone.call.CallFunctions;
import cz.acrobits.softphone.call.util.CallUtil;
import cz.acrobits.softphone.call.widget.FullScreenBottomControls;
import cz.acrobits.softphone.widget.ActionButton;

public class BottomSheetControlsView extends LinearLayout {
    private final ActionButton mAnswerButton;
    View.OnClickListener mAnswerCallClickListener;
    private final ActionButton mAnswerVideoButton;
    View.OnClickListener mAnswerVideoCallClickListener;
    private final LinearLayout mBottomSheetControls;
    private final ActionButton mCancelTransferButton;
    View.OnClickListener mCancelTransferClickListener;
    private final ActionButton mCloseButton;
    View.OnClickListener mCloseCallClickListener;
    private final ActionButton mDismissButton;
    View.OnClickListener mDismissClickListener;
    private final ActionButton mDistrustButton;
    private final ActionButton mForwardButton;
    View.OnClickListener mForwardCallClickListener;
    private final ActionButton mHangupButton;
    View.OnClickListener mHangupClickListener;
    private final ActionButton mIgnoreButton;
    View.OnClickListener mIgnoreCallClickListener;
    private final TextView mMessageCallerId;
    private final TextView mMessageText;
    private final TextView mMessageTitle;
    private OnClickListener mOnClickListener;
    private boolean mPartyVerified;
    private final ActionButton mRejectButton;
    View.OnClickListener mRejectCallClickListener;
    private final ActionButton mRetryButton;
    View.OnClickListener mRetryCallClickListener;
    private final int mSecurityBgColor;
    private final ActionButton mSwitchButton;
    View.OnClickListener mSwitchCallClickListener;
    View.OnClickListener mToggleClickListener;
    private final ActionButton mTransferButton;
    View.OnClickListener mTransferClickListener;
    private final ActionButton mTrustButton;
    private final ActionButton mVerifiedButton;
    View.OnClickListener mVerifiedClickListener;
    View.OnClickListener mZrtpClickListener;

    public interface OnClickListener extends FullScreenBottomControls.OnClickListener {
        @Override
        void onAnswerClicked();

        @Override
        void onAnswerVideoClicked();

        void onAttendedTransferClicked();

        void onCancelTransferClicked();

        void onCloseClicked();

        void onDismissClicked();

        void onForwardClicked();

        void onIgnoreClicked();

        @Override
        void onRejectClicked(String str);

        void onRetryClicked();

        void onSwitchClicked();

        void onToggleEnrollmentClicked();

        void onVerifiedClicked();

        void onZrtpClicked();
    }

    public BottomSheetControlsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mHangupClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m853x41dbe9c5(view);
            }
        };
        this.mAnswerCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m854x5291b686(view);
            }
        };
        this.mAnswerVideoCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m860x63478347(view);
            }
        };
        this.mIgnoreCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m861x73fd5008(view);
            }
        };
        this.mRejectCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m862x84b31cc9(view);
            }
        };
        this.mSwitchCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m863x9568e98a(view);
            }
        };
        this.mRetryCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m864xa61eb64b(view);
            }
        };
        this.mCloseCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m865xb6d4830c(view);
            }
        };
        this.mForwardCallClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m866xc78a4fcd(view);
            }
        };
        this.mVerifiedClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m867xd8401c8e(view);
            }
        };
        this.mToggleClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m855x6e86a696(view);
            }
        };
        this.mDismissClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m856x7f3c7357(view);
            }
        };
        this.mTransferClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m857x8ff24018(view);
            }
        };
        this.mZrtpClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m858xa0a80cd9(view);
            }
        };
        this.mCancelTransferClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                BottomSheetControlsView.this.m859xb15dd99a(view);
            }
        };
        LayoutInflater.from(context).inflate(R.layout.bottom_sheet_controls, this);
        this.mBottomSheetControls = (LinearLayout) findViewById(R.id.bottom_sheet_controls);
        ActionButton actionButton = (ActionButton) findViewById(R.id.answer_video_btn);
        this.mAnswerVideoButton = actionButton;
        ActionButton actionButton2 = (ActionButton) findViewById(R.id.answer_btn);
        this.mAnswerButton = actionButton2;
        ActionButton actionButton3 = (ActionButton) findViewById(R.id.ignore_btn);
        this.mIgnoreButton = actionButton3;
        ActionButton actionButton4 = (ActionButton) findViewById(R.id.reject_btn);
        this.mRejectButton = actionButton4;
        ActionButton actionButton5 = (ActionButton) findViewById(R.id.hangup_btn);
        this.mHangupButton = actionButton5;
        ActionButton actionButton6 = (ActionButton) findViewById(R.id.switch_btn);
        this.mSwitchButton = actionButton6;
        ActionButton actionButton7 = (ActionButton) findViewById(R.id.retry_btn);
        this.mRetryButton = actionButton7;
        ActionButton actionButton8 = (ActionButton) findViewById(R.id.close_btn);
        this.mCloseButton = actionButton8;
        ActionButton actionButton9 = (ActionButton) findViewById(R.id.forward_btn);
        this.mForwardButton = actionButton9;
        ActionButton actionButton10 = (ActionButton) findViewById(R.id.verified_btn);
        this.mVerifiedButton = actionButton10;
        ActionButton actionButton11 = (ActionButton) findViewById(R.id.trust_btn);
        this.mTrustButton = actionButton11;
        ActionButton actionButton12 = (ActionButton) findViewById(R.id.distrust_btn);
        this.mDistrustButton = actionButton12;
        ActionButton actionButton13 = (ActionButton) findViewById(R.id.dismiss_btn);
        this.mDismissButton = actionButton13;
        ActionButton actionButton14 = (ActionButton) findViewById(R.id.att_transfer_btn);
        this.mTransferButton = actionButton14;
        ActionButton actionButton15 = (ActionButton) findViewById(R.id.cancel_transfer_btn);
        this.mCancelTransferButton = actionButton15;
        this.mMessageText = (TextView) findViewById(R.id.message_text);
        this.mMessageTitle = (TextView) findViewById(R.id.message_title);
        this.mMessageCallerId = (TextView) findViewById(R.id.message_caller_id);
        actionButton5.setOnClickListener(this.mHangupClickListener);
        actionButton.setOnClickListener(this.mAnswerVideoCallClickListener);
        actionButton2.setOnClickListener(this.mAnswerCallClickListener);
        actionButton3.setOnClickListener(this.mIgnoreCallClickListener);
        actionButton4.setOnClickListener(this.mRejectCallClickListener);
        actionButton6.setOnClickListener(this.mSwitchCallClickListener);
        actionButton7.setOnClickListener(this.mRetryCallClickListener);
        actionButton8.setOnClickListener(this.mCloseCallClickListener);
        actionButton9.setOnClickListener(this.mForwardCallClickListener);
        actionButton10.setOnClickListener(this.mVerifiedClickListener);
        actionButton11.setOnClickListener(this.mToggleClickListener);
        actionButton12.setOnClickListener(this.mToggleClickListener);
        actionButton13.setOnClickListener(this.mDismissClickListener);
        actionButton14.setOnClickListener(this.mTransferClickListener);
        actionButton15.setOnClickListener(this.mCancelTransferClickListener);
        this.mSecurityBgColor = AndroidUtil.getColor(R.color.security_bg_color);
    }

    public void m853x41dbe9c5(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onHangupClicked("Call activity hangup clicked");
        }
    }

    public void m854x5291b686(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onAnswerClicked();
        }
    }

    public void m860x63478347(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onAnswerVideoClicked();
        }
    }

    public void m861x73fd5008(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onIgnoreClicked();
        }
    }

    public void m862x84b31cc9(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onRejectClicked("Incoming call screen reject clicked");
        }
    }

    public void m863x9568e98a(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onSwitchClicked();
        }
    }

    public void m864xa61eb64b(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onRetryClicked();
        }
    }

    public void m865xb6d4830c(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onCloseClicked();
        }
    }

    public void m866xc78a4fcd(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onForwardClicked();
        }
    }

    public void m867xd8401c8e(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onVerifiedClicked();
        }
    }

    public void m855x6e86a696(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onToggleEnrollmentClicked();
        }
    }

    public void m856x7f3c7357(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onDismissClicked();
        }
    }

    public void m857x8ff24018(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onAttendedTransferClicked();
        }
    }

    public void m858xa0a80cd9(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onZrtpClicked();
        }
    }

    public void m859xb15dd99a(View view) {
        OnClickListener onClickListener = this.mOnClickListener;
        if (onClickListener != null) {
            onClickListener.onCancelTransferClicked();
        }
    }

    public void setOnClickListener(OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [boolean, int] */
    private int checkButtonCount(CallFunctions callFunctions) {
        ?? r0 = callFunctions.answer;
        int i = r0;
        if (callFunctions.answer_video) {
            i = r0 + 1;
        }
        int i2 = i;
        if (callFunctions.hangup) {
            i2 = i + 1;
        }
        int i3 = i2;
        if (callFunctions.ignore) {
            i3 = i2 + 1;
        }
        int i4 = i3;
        if (callFunctions.reject) {
            i4 = i3 + 1;
        }
        int i5 = i4;
        if (callFunctions.forward) {
            i5 = i4 + 1;
        }
        int i6 = i5;
        if (callFunctions.retry) {
            i6 = i5 + 1;
        }
        int i7 = i6;
        if (callFunctions.close) {
            i7 = i6 + 1;
        }
        return callFunctions.switchButton ? i7 + 1 : i7;
    }

    public void updateControls(CallFunctions callFunctions) {
        int checkButtonCount = checkButtonCount(callFunctions);
        this.mAnswerVideoButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.answer_video) ? 8 : 0);
        this.mAnswerButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.answer) ? 8 : 0);
        this.mHangupButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.hangup) ? 8 : 0);
        this.mIgnoreButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.ignore) ? 8 : 0);
        this.mRejectButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.reject) ? 8 : 0);
        this.mForwardButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.forward) ? 8 : 0);
        this.mRetryButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.retry) ? 8 : 0);
        this.mCloseButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.close) ? 8 : 0);
        this.mSwitchButton.setVisibility((callFunctions.performAttTransfer || !callFunctions.switchButton) ? 8 : 0);
        this.mTransferButton.setVisibility(callFunctions.performAttTransfer ? 0 : 8);
        this.mCancelTransferButton.setVisibility(callFunctions.performAttTransfer ? 0 : 8);
        if (callFunctions.performAttTransfer) {
            this.mCancelTransferButton.adjustView(ActionButton.Align.START);
            this.mTransferButton.adjustView(ActionButton.Align.END);
        }
        if (callFunctions.switchButton) {
            this.mSwitchButton.adjustView(ActionButton.Align.START);
            this.mHangupButton.adjustView(ActionButton.Align.END);
        } else {
            this.mHangupButton.adjustView(ActionButton.Align.CENTER);
        }
        if (callFunctions.retry && callFunctions.close) {
            this.mCloseButton.adjustView(ActionButton.Align.START);
            this.mRetryButton.adjustView(ActionButton.Align.END);
        }
        if (!callFunctions.answer_video) {
            this.mAnswerButton.decoreButton(getResources().getString(R.string.answer_call), AndroidUtil.getColor(R.color.answer_call_bg_color), R.drawable.answer_call);
            this.mAnswerButton.adjustView(ActionButton.Align.CENTER);
        }
        if (this.mForwardButton.getVisibility() == 0 && checkButtonCount == 3) {
            this.mForwardButton.adjustView(ActionButton.Align.CENTER);
        }
        if (checkButtonCount >= 4) {
            if (callFunctions.answer_video) {
                this.mAnswerVideoButton.adjustView(ActionButton.Align.END);
                this.mAnswerButton.adjustView(ActionButton.Align.START);
            }
            if (callFunctions.forward) {
                this.mForwardButton.adjustView(ActionButton.Align.START);
                this.mIgnoreButton.adjustView(ActionButton.Align.END);
            }
        }
    }

    public void setZrtpInfoText(String str) {
        this.mMessageText.setText(str);
    }

    public void setZrtpTextsVisible() {
        setBackgroundColor(this.mSecurityBgColor);
        this.mMessageText.setVisibility(0);
        this.mMessageTitle.setVisibility(0);
    }

    public void showZrtpGui(CallEvent callEvent, SecurityStatus securityStatus) {
        String str;
        String accountId;
        AccountXml account;
        this.mMessageTitle.setTypeface(Typeface.DEFAULT);
        if (securityStatus == null) {
            return;
        }
        SecurityStatus.Stream stream = securityStatus.audio;
        if (stream.keyExchange == SecurityStatus.KeyExchange.ZRTP) {
            if (stream.state == SecurityStatus.State.KeyExchange && !Instance.Security.ZRTP.isSasDismissed(callEvent)) {
                this.mMessageTitle.setText((CharSequence) null);
                this.mMessageText.setText((CharSequence) null);
                this.mDismissButton.setVisibility(0);
                setZrtpTextsVisible();
                return;
            }
            if (stream.zrtp == null) {
                return;
            }
            if (!stream.zrtp.confirmInfoValid) {
                str = "(" + stream.zrtp.confirmInfoFromMitmSas + ")";
            } else {
                str = stream.zrtp.confirmInfoSas;
            }
            int length = str.length();
            this.mMessageTitle.setText(str);
            if (length == 4 || length == 6) {
                this.mMessageTitle.setTypeface(Typeface.MONOSPACE);
            }
            if (stream.zrtp.pbxEnrollment && length > 0 && !Instance.Security.ZRTP.isEnrollmentDismissed(callEvent)) {
                String callerId = Instance.Security.ZRTP.getCallerId(callEvent);
                if (!callerId.isEmpty()) {
                    this.mMessageCallerId.setText(callerId);
                    this.mMessageCallerId.setVisibility(0);
                }
                if (stream.zrtp.cache != null && (stream.zrtp.cache.flags & 8) != 0 && (stream.zrtp.cache.flags & 16) != 0) {
                    this.mMessageText.setText(R.string.enrolled_offering_enrollment);
                    this.mDistrustButton.setVisibility(0);
                } else {
                    this.mMessageText.setText(R.string.offering_enrollment);
                    this.mTrustButton.setVisibility(0);
                }
                setZrtpTextsVisible();
                return;
            }
            this.mMessageText.setCompoundDrawablesWithIntrinsicBounds(0, 0, 0, 0);
            this.mMessageText.setOnClickListener(null);
            if (length <= 0 || Instance.Security.ZRTP.isSasDismissed(callEvent)) {
                return;
            }
            this.mDismissButton.setVisibility(0);
            if ((stream.zrtp.cache.flags & 32) != 0 && !stream.zrtp.cache.mismatch) {
                String callerId2 = Instance.Security.ZRTP.getCallerId(callEvent);
                if (CallUtil.isZrtpCallerIdFeatureOn(callEvent)) {
                    if (TextUtils.isEmpty(callerId2)) {
                        this.mMessageText.setText(R.string.unknown_party);
                    } else {
                        this.mMessageText.setText(callerId2);
                    }
                }
                this.mPartyVerified = true;
                this.mMessageText.setVisibility(0);
                this.mMessageText.setCompoundDrawablesWithIntrinsicBounds(0, 0, R.drawable.ic_info_24dp, 0);
                this.mMessageText.setOnClickListener(this.mZrtpClickListener);
            } else {
                boolean z = stream.zrtp.cache.mismatch;
                if (z && stream.zrtp.mitm && (accountId = callEvent.getAccountId()) != null && (account = Instance.Registration.getAccount(accountId)) != null) {
                    z = Account.TRUE.equals(account.getString(Account.DISPLAY_CACHE_MISMATCH_IN_MITM));
                }
                if (z) {
                    this.mMessageText.setTextColor(SupportMenu.CATEGORY_MASK);
                    this.mMessageText.setText(R.string.cache_mismatch);
                } else {
                    this.mMessageText.setText(R.string.please_compare);
                }
                this.mVerifiedButton.setVisibility(0);
            }
            setZrtpTextsVisible();
        }
    }

    public void hideZrtpViews() {
        setBackgroundColor(0);
        this.mDismissButton.setVisibility(8);
        this.mTrustButton.setVisibility(8);
        this.mDistrustButton.setVisibility(8);
        this.mVerifiedButton.setVisibility(8);
        this.mMessageTitle.setVisibility(8);
        this.mMessageText.setVisibility(8);
        this.mMessageCallerId.setVisibility(8);
    }

    public void calculateEndCallButtonLocation(Rect rect) {
        this.mHangupButton.getGlobalVisibleRect(rect);
    }

    public boolean isPartyVerified() {
        return this.mPartyVerified;
    }

    public void setPartyVerified(boolean z) {
        this.mPartyVerified = z;
    }
}
