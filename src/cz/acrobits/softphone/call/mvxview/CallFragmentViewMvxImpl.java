package cz.acrobits.softphone.call.mvxview;

import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import androidx.coordinatorlayout.widget.CoordinatorLayout;
import androidx.transition.Fade;
import androidx.transition.TransitionManager;
import com.google.android.material.snackbar.Snackbar;
import cz.acrobits.actionbutton.Action;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.data.AudioRoute;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.libsoftphone.data.SecurityStatus;
import cz.acrobits.libsoftphone.event.CallEvent;
import cz.acrobits.softphone.call.CallFunctions;
import cz.acrobits.softphone.call.CallInfo;
import cz.acrobits.softphone.call.mvxview.CallFragmentViewMvx;
import cz.acrobits.softphone.call.widget.BottomSheetControlsView;
import cz.acrobits.softphone.call.widget.CallActionsView;
import cz.acrobits.softphone.call.widget.CallControlsView;
import cz.acrobits.softphone.call.widget.CallInfoView;
import cz.acrobits.softphone.call.widget.DtmfView;
import cz.acrobits.softphone.call.widget.KeypadView;
import cz.acrobits.softphone.call.widget.TopView;
import java.util.Iterator;

public class CallFragmentViewMvxImpl extends BaseCallViewMvxImpl<CallFragmentViewMvx.Listener> implements CallFragmentViewMvx, CallControlsView.CallControlListener, BottomSheetControlsView.OnClickListener, CallActionsView.CallActionsListener, CallInfoView.OnSecureInfoClickListener {
    private final BottomSheetControlsView mBottomSheetControlsView;
    private CallControlsView mCallControlsView;
    private final DtmfView mDtmfView;
    private final KeypadView mKeypadView;
    private final TopView mTopView;

    public CallFragmentViewMvxImpl(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        super(layoutInflater, viewGroup, R.layout.call_screen_layout);
        this.mCallControlsView = (CallControlsView) findViewById(R.id.call_controls);
        KeypadView keypadView = (KeypadView) findViewById(R.id.call_keypad_view);
        this.mKeypadView = keypadView;
        DtmfView dtmfView = (DtmfView) findViewById(R.id.dtmf_view);
        this.mDtmfView = dtmfView;
        BottomSheetControlsView bottomSheetControlsView = (BottomSheetControlsView) findViewById(R.id.bottom_sheet_layout);
        this.mBottomSheetControlsView = bottomSheetControlsView;
        TopView topView = (TopView) findViewById(R.id.top_view);
        this.mTopView = topView;
        topView.setOnCallInfoClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallFragmentViewMvxImpl.this.m846xb59938c4(view);
            }
        });
        bottomSheetControlsView.setOnClickListener(this);
        topView.setCallActionsListener(this);
        topView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallFragmentViewMvxImpl.this.m847xbb9d0423(view);
            }
        });
        topView.getCallInfoView().setOnSecureInfoClickListener(this);
        this.mCallControlsView.setCallControlListener(this);
        keypadView.setOnDismissClickedListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallFragmentViewMvxImpl.this.m848xc1a0cf82(view);
            }
        });
        keypadView.setOnDigitsClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallFragmentViewMvxImpl.this.m849xc7a49ae1(view);
            }
        });
        registerKeypadTouchListener(z);
        dtmfView.setOnCrossClickedListener(new DtmfView.OnCrossClickedListener() {
            @Override
            public final void onCrossClicked() {
                CallFragmentViewMvxImpl.this.m850xcda86640();
            }
        });
    }

    public void m846xb59938c4(View view) {
        onCallInfoClicked();
    }

    public void m847xbb9d0423(View view) {
        onViewClickListener();
    }

    public void m848xc1a0cf82(View view) {
        this.mKeypadView.setVisibility(8);
    }

    public void m849xc7a49ae1(View view) {
        onKeypadKeyClicked(((String) view.getTag()).charAt(0));
    }

    public void m850xcda86640() {
        this.mDtmfView.setText("");
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onClearDtmfDigits();
        }
    }

    @Override
    public void adjustViewHeight(boolean z, boolean z2) {
        TopView.TransitionType transitionType;
        TopView topView = this.mTopView;
        if (z2) {
            transitionType = TopView.TransitionType.PerformTransition;
        } else if (z) {
            transitionType = TopView.TransitionType.OutgoingNoTransition;
        } else {
            transitionType = TopView.TransitionType.IncomingNoTransition;
        }
        topView.adjustViewHeight(transitionType);
    }

    @Override
    public void updateFullScreenVideoButtonVisibility(boolean z) {
        this.mTopView.updateFullScreenVideoButtonVisibility(z);
    }

    @Override
    public void updateCallInfo(CallInfo callInfo) {
        changeHoldState(callInfo.getCallHoldState());
        this.mTopView.updateCallInfo(callInfo);
    }

    @Override
    public void setUserImageDrawable(Drawable drawable) {
        this.mTopView.setUserImageDrawable(drawable);
    }

    @Override
    public boolean isPartyVerified() {
        return this.mBottomSheetControlsView.isPartyVerified();
    }

    @Override
    public void setPartyVerified(boolean z) {
        this.mBottomSheetControlsView.setPartyVerified(z);
    }

    @Override
    public void changeMuteState(boolean z) {
        this.mTopView.changeMuteState(z);
    }

    @Override
    public void updateControls(CallFunctions callFunctions) {
        this.mBottomSheetControlsView.updateControls(callFunctions);
        this.mTopView.updateCallActions(callFunctions);
        this.mCallControlsView.updateControls(callFunctions);
    }

    @Override
    public void hideKeypad() {
        this.mKeypadView.setVisibility(8);
    }

    @Override
    public void hideZrtpViews() {
        this.mBottomSheetControlsView.hideZrtpViews();
    }

    @Override
    public void hideSecurityLockViews() {
        this.mTopView.getCallInfoView().hideSecurityLockViews();
    }

    @Override
    public void showZrtpGui(CallEvent callEvent, SecurityStatus securityStatus) {
        this.mBottomSheetControlsView.showZrtpGui(callEvent, securityStatus);
    }

    private void calculateEndCallButtonLocation(Rect rect) {
        this.mBottomSheetControlsView.calculateEndCallButtonLocation(rect);
    }

    @Override
    public void setVideoActionDrawable(Drawable drawable) {
        this.mTopView.setVideoActionDrawable(drawable);
    }

    @Override
    public void onRateReceived(String str) {
        this.mTopView.getCallInfoView().setRateText(str);
    }

    @Override
    public void setCallAudioRouteIcon(AudioRoute audioRoute) {
        this.mTopView.setCallAudioRouteIcon(audioRoute);
    }

    @Override
    public void startCallElapsedTime(long j) {
        this.mTopView.startCallElapsedTime(j);
    }

    @Override
    public void stopCallElapsedTime() {
        this.mTopView.stopCallElapsedTime();
    }

    @Override
    public void updateAudioEnergyBars(float f, float f2) {
        this.mTopView.getCallInfoView().updateAudioEnergyBars(f, f2);
    }

    @Override
    public void hideAudioEnergyBars() {
        this.mTopView.getCallInfoView().hideAudioEnergyBars();
    }

    @Override
    public void animateCallActionsView(boolean z) {
        this.mTopView.animateCallActionsView(z);
    }

    @Override
    public void registerKeypadTouchListener(boolean z) {
        if (z) {
            this.mKeypadView.setOnDigitsTouchListener(null);
        } else {
            this.mKeypadView.setOnDigitsTouchListener(new View.OnTouchListener() {
                @Override
                public final boolean onTouch(View view, MotionEvent motionEvent) {
                    return CallFragmentViewMvxImpl.this.m851xf85819c3(view, motionEvent);
                }
            });
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000b, code lost:
    
        if (r5 != 3) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public boolean m851xf85819c3(View view, MotionEvent motionEvent) {
        int action = motionEvent.getAction();
        if (action == 0) {
            Iterator it = getListeners().iterator();
            while (it.hasNext()) {
                ((CallFragmentViewMvx.Listener) it.next()).onKeypadKeyTouchDown(((String) view.getTag()).charAt(0));
            }
        } else {
            if (action == 1) {
                view.performClick();
            }
            Iterator it2 = getListeners().iterator();
            while (it2.hasNext()) {
                ((CallFragmentViewMvx.Listener) it2.next()).onKeypadKeyTouchUp();
            }
        }
        return false;
    }

    private void onKeypadKeyClicked(char c) {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onKeypadKeyClicked(c);
        }
    }

    @Override
    public boolean onBackClicked() {
        if (this.mKeypadView.getVisibility() != 0) {
            return false;
        }
        this.mKeypadView.setVisibility(8);
        return true;
    }

    @Override
    public void changeHoldState(String str) {
        this.mCallControlsView.changeHoldState(!TextUtils.isEmpty(str));
        this.mTopView.changeHoldState(str);
    }

    @Override
    public void startRecordButtonAnimation() {
        this.mCallControlsView.startRecordButtonAnimation();
    }

    @Override
    public void stopRecordButtonAnimation() {
        this.mCallControlsView.stopRecordButtonAnimation();
    }

    @Override
    public void updateStats(Call.Statistics statistics) {
        this.mCallControlsView.updateStats(statistics);
    }

    @Override
    public void showDtmfButtons() {
        this.mCallControlsView.setCurrentItem(2, false);
    }

    @Override
    public void setDtmfViewText(String str) {
        this.mDtmfView.setText(str);
    }

    @Override
    public boolean isInKeypad() {
        return this.mKeypadView.getVisibility() == 0;
    }

    @Override
    public void setCallControlsViewVisibility(int i, boolean z) {
        if (z) {
            try {
                TransitionManager.beginDelayedTransition((ViewGroup) getRootView(), new Fade().addTarget(this.mCallControlsView).setDuration(1000L));
            } catch (Exception unused) {
            }
        }
        this.mCallControlsView.setVisibility(i);
    }

    @Override
    public void prepareLayoutForSnackBar() {
        ((CoordinatorLayout.LayoutParams) ((RelativeLayout) findViewById(R.id.bottomLayout)).getLayoutParams()).setBehavior(new CoordinatorLayout.Behavior<RelativeLayout>() {
            @Override
            public boolean layoutDependsOn(CoordinatorLayout coordinatorLayout, RelativeLayout relativeLayout, View view) {
                return view instanceof Snackbar.SnackbarLayout;
            }

            @Override
            public boolean onDependentViewChanged(CoordinatorLayout coordinatorLayout, RelativeLayout relativeLayout, View view) {
                CallFragmentViewMvxImpl.this.mBottomSheetControlsView.setTranslationY(Math.min(0.0f, view.getTranslationY() - view.getHeight()));
                return true;
            }

            @Override
            public void onDependentViewRemoved(CoordinatorLayout coordinatorLayout, RelativeLayout relativeLayout, View view) {
                CallFragmentViewMvxImpl.this.mBottomSheetControlsView.setTranslationY(0.0f);
            }
        });
    }

    @Override
    public void onJoinClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onJoinClicked();
        }
    }

    @Override
    public void onAddCallClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onAddCallClicked();
        }
    }

    @Override
    public void onAttTransferClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onAttendedTransferClicked();
        }
    }

    @Override
    public void onRecordClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onRecordClicked();
        }
    }

    @Override
    public void onHoldClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onHoldClicked();
        }
    }

    @Override
    public void onSplitClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onSplitClicked();
        }
    }

    @Override
    public void onTransferClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onTransferClicked();
        }
    }

    @Override
    public void onCommandsButtonClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onCommandsButtonClicked();
        }
    }

    @Override
    public void onActionClicked(Action action) {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onActionClicked(action);
        }
    }

    private void executeDtmfAndClear(boolean z) {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).executeDtmfAndClear(z);
        }
    }

    @Override
    public void onKeypadButtonClicked() {
        this.mKeypadView.setVisibility(0);
    }

    private void onViewClickListener() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onViewClickListener();
        }
    }

    protected void onCallInfoClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onCallInfoClicked();
        }
    }

    @Override
    public void onAnswerClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onAnswerClicked();
        }
    }

    @Override
    public void onAnswerVideoClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onAnswerVideoClicked();
        }
    }

    @Override
    public void onIgnoreClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onIgnoreClicked();
        }
    }

    @Override
    public void onRejectClicked(String str) {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onRejectClicked(str);
        }
    }

    @Override
    public void onRetryClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onRetryClicked();
        }
    }

    @Override
    public void onCloseClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onCloseClicked();
        }
    }

    @Override
    public void onSwitchClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onSwitchClicked();
        }
    }

    @Override
    public void onForwardClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onForwardClicked();
        }
    }

    @Override
    public void onVerifiedClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onVerifiedClicked();
        }
    }

    @Override
    public void onToggleEnrollmentClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onToggleEnrollmentClicked();
        }
    }

    @Override
    public void onDismissClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onDismissClicked();
        }
    }

    @Override
    public void onAttendedTransferClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onCompleteAttendedTransferClicked();
        }
    }

    @Override
    public void onCancelTransferClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onCancelTransferClicked();
        }
    }

    @Override
    public void onZrtpClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onZrtpClicked();
        }
    }

    @Override
    public void onFullScreenClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onFullScreenClicked();
        }
    }

    @Override
    public void onSpeakerClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onSpeakerClicked();
        }
    }

    @Override
    public void onCrmInfoClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onCrmInfoClicked();
        }
    }

    @Override
    public void onSecureInfoClicked() {
        Iterator it = getListeners().iterator();
        while (it.hasNext()) {
            ((CallFragmentViewMvx.Listener) it.next()).onSecureInfoClicked();
        }
    }

    @Override
    public void onSasVerified(String str, boolean z) {
        this.mBottomSheetControlsView.setPartyVerified(z);
        this.mBottomSheetControlsView.setZrtpInfoText(str);
    }

    @Override
    public void handleSecurity(SecurityStatus securityStatus, boolean z) {
        this.mTopView.getCallInfoView().handleSecurity(securityStatus, z);
    }

    @Override
    public void showSecureInfo(String str, boolean z, boolean z2) {
        this.mTopView.getCallInfoView().showSecureInfo(str, z, z2);
    }
}
