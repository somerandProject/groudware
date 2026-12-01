package cz.acrobits.softphone.call.widget;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.widget.TextView;
import androidx.viewpager.widget.PagerAdapter;
import androidx.viewpager.widget.ViewPager;
import cz.acrobits.actionbutton.Action;
import cz.acrobits.actionbutton.ActionButtonStorage;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.imageloader.ImageLoader;
import cz.acrobits.libsoftphone.data.Call;
import cz.acrobits.softphone.call.CallFunctions;
import cz.acrobits.softphone.call.adapter.InCallDtmfGridAdapter;
import cz.acrobits.softphone.call.util.ActionButtonStyler;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.softphone.graphics.drawable.DrawableUtil;
import cz.acrobits.util.Util;
import cz.acrobits.widget.BaseSlider;
import cz.acrobits.widget.ContinuousSlider;
import j$.util.Collection;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Predicate;
import j$.util.stream.Collectors;
import j$.util.stream.IntStream;
import j$.util.stream.Stream;
import java.util.ArrayList;
import java.util.List;
import java.util.Objects;

public class CallControlsView extends ViewPager {
    public static final int CALL_CONTROLS_PAGE = 0;
    public static final int DTMF_COMMANDS_PAGE = 2;
    public static final int VOLUME_CONTROLS_PAGE = 1;
    private final WorkspaceAdapter mAdapter;
    private final CallControlButton mAddCallButton;
    private final CallControlButton mAddCallButtonMultiCall;
    private final CallControlButton mAttTransferButton;
    private View.OnClickListener mButtonClickListener;
    private final ViewGroup mCallControlLayout;
    private CallControlListener mCallControlListener;
    private final int mCommandsCount;
    private final CallControlButton mDtmfCommandsButton;
    private final CallControlButton mHoldButton;
    private final TextView mJitterView;
    private final CallControlButton mJoinButton;
    private final CallControlButton mKeypadButton;
    private final TextView mPacketLossView;
    private final CallControlButton mRecordButton;
    private final int mRecordButtonColor;
    private final CallControlButton mSplitButton;
    private final CallControlButton mTransferButton;
    private final ViewGroup mVolumeControlLayout;

    public interface CallControlListener {
        void onActionClicked(Action action);

        void onAddCallClicked();

        void onAttTransferClicked();

        void onCommandsButtonClicked();

        void onHoldClicked();

        void onJoinClicked();

        void onKeypadButtonClicked();

        void onRecordClicked();

        void onSplitClicked();

        void onTransferClicked();
    }

    public CallControlsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        LayoutInflater from = LayoutInflater.from(context);
        ViewGroup viewGroup = (ViewGroup) from.inflate(R.layout.call_control_functions, (ViewGroup) null);
        this.mCallControlLayout = viewGroup;
        ViewGroup viewGroup2 = (ViewGroup) from.inflate(R.layout.volume_booster, (ViewGroup) null);
        this.mVolumeControlLayout = viewGroup2;
        this.mJitterView = (TextView) viewGroup2.findViewById(R.id.jitter);
        this.mPacketLossView = (TextView) viewGroup2.findViewById(R.id.packet_loss);
        this.mKeypadButton = (CallControlButton) viewGroup.findViewById(R.id.keypad_btn);
        this.mHoldButton = (CallControlButton) viewGroup.findViewById(R.id.hold_btn);
        this.mRecordButton = (CallControlButton) viewGroup.findViewById(R.id.recording_btn);
        this.mTransferButton = (CallControlButton) viewGroup.findViewById(R.id.transfer_btn);
        CallControlButton callControlButton = (CallControlButton) viewGroup.findViewById(R.id.join_btn);
        this.mJoinButton = callControlButton;
        this.mAddCallButton = (CallControlButton) viewGroup.findViewById(R.id.add_call_btn);
        this.mSplitButton = (CallControlButton) viewGroup.findViewById(R.id.split_btn);
        this.mAttTransferButton = (CallControlButton) viewGroup.findViewById(R.id.att_transfer_btn);
        CallControlButton callControlButton2 = (CallControlButton) viewGroup.findViewById(R.id.dtmf_commands_btn);
        this.mDtmfCommandsButton = callControlButton2;
        this.mAddCallButtonMultiCall = (CallControlButton) viewGroup.findViewById(R.id.add_call_btn_multi_call);
        this.mRecordButtonColor = AndroidUtil.getColor(R.color.record_color);
        DrawableUtil.setButtonAlpha(callControlButton, 153);
        setUpSeekBars();
        ArrayList arrayList = new ArrayList();
        arrayList.add(viewGroup);
        arrayList.add(viewGroup2);
        ActionButtonStorage actionButtonStorage = SoftphoneGuiContext.instance().getActionButtonStorage();
        int itemCount = actionButtonStorage.getItemCount();
        this.mCommandsCount = itemCount;
        if (itemCount > 0) {
            ImageLoader create = ImageLoader.CC.create(context);
            if (itemCount == 1) {
                new ActionButtonStyler(create).apply(callControlButton2, actionButtonStorage.getItem(0));
            } else {
                InCallDtmfView inCallDtmfView = (InCallDtmfView) from.inflate(R.layout.in_call_dtmf, (ViewGroup) null);
                inCallDtmfView.setAdapter(new InCallDtmfGridAdapter(from, create, new InCallDtmfGridAdapter.Listener() {
                    @Override
                    public final void onActionClick(Action action) {
                        CallControlsView.this.m876lambda$new$0$czacrobitssoftphonecallwidgetCallControlsView(action);
                    }
                }));
                arrayList.add(inCallDtmfView);
            }
        }
        WorkspaceAdapter workspaceAdapter = new WorkspaceAdapter(arrayList);
        this.mAdapter = workspaceAdapter;
        setAdapter(workspaceAdapter);
    }

    public void m876lambda$new$0$czacrobitssoftphonecallwidgetCallControlsView(Action action) {
        this.mCallControlListener.onActionClicked(action);
    }

    public void setCallControlListener(CallControlListener callControlListener) {
        this.mCallControlListener = callControlListener;
        registerButtonListeners();
    }

    private void registerButtonListeners() {
        View.OnClickListener onClickListener = new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                CallControlsView.this.onButtonClick(view);
            }
        };
        this.mButtonClickListener = onClickListener;
        this.mKeypadButton.setOnClickListener(onClickListener);
        this.mHoldButton.setOnClickListener(this.mButtonClickListener);
        this.mRecordButton.setOnClickListener(this.mButtonClickListener);
        this.mTransferButton.setOnClickListener(this.mButtonClickListener);
        this.mAttTransferButton.setOnClickListener(this.mButtonClickListener);
        this.mJoinButton.setOnClickListener(this.mButtonClickListener);
        this.mAddCallButton.setOnClickListener(this.mButtonClickListener);
        this.mSplitButton.setOnClickListener(this.mButtonClickListener);
        this.mDtmfCommandsButton.setOnClickListener(this.mButtonClickListener);
        this.mAddCallButtonMultiCall.setOnClickListener(this.mButtonClickListener);
    }

    public void onButtonClick(View view) {
        CallControlButton findParentButton;
        if (this.mCallControlListener == null || (findParentButton = findParentButton(view)) == null) {
            return;
        }
        if (findParentButton == this.mKeypadButton) {
            clearKeypadButtonAccessibilityFocus();
            this.mCallControlListener.onKeypadButtonClicked();
            return;
        }
        if (findParentButton == this.mHoldButton) {
            this.mCallControlListener.onHoldClicked();
            return;
        }
        if (findParentButton == this.mRecordButton) {
            this.mCallControlListener.onRecordClicked();
            return;
        }
        if (findParentButton == this.mTransferButton) {
            this.mCallControlListener.onTransferClicked();
            return;
        }
        if (findParentButton == this.mAttTransferButton) {
            this.mCallControlListener.onAttTransferClicked();
            return;
        }
        if (findParentButton == this.mJoinButton) {
            this.mCallControlListener.onJoinClicked();
            return;
        }
        if (findParentButton == this.mAddCallButton) {
            this.mCallControlListener.onAddCallClicked();
            return;
        }
        if (findParentButton == this.mSplitButton) {
            this.mCallControlListener.onSplitClicked();
        } else if (findParentButton == this.mDtmfCommandsButton) {
            this.mCallControlListener.onCommandsButtonClicked();
        } else if (findParentButton == this.mAddCallButtonMultiCall) {
            this.mCallControlListener.onAddCallClicked();
        }
    }

    private CallControlButton findParentButton(View view) {
        for (ViewParent parent = view.getParent(); parent != null; parent = parent.getParent()) {
            if (parent instanceof CallControlButton) {
                return (CallControlButton) parent;
            }
        }
        return null;
    }

    public void setUpSeekBars() {
        ContinuousSlider continuousSlider = (ContinuousSlider) this.mVolumeControlLayout.findViewById(R.id.input_boost_seek_bar);
        ContinuousSlider continuousSlider2 = (ContinuousSlider) this.mVolumeControlLayout.findViewById(R.id.output_boost_seek_bar);
        if (continuousSlider != null) {
            continuousSlider.setMax(15.0f);
            continuousSlider.setProgress(GuiContext.instance().volumeBoostMicrophone.get().intValue() + 7);
            continuousSlider.setOnProgressChangeListener(new BaseSlider.OnProgressChangeListener() {
                @Override
                public void onStartTracking(BaseSlider baseSlider) {
                }

                @Override
                public void onStopTracking(BaseSlider baseSlider) {
                }

                @Override
                public void onProgressChanged(BaseSlider baseSlider, float f, boolean z) {
                    GuiContext.instance().volumeBoostMicrophone.set(Integer.valueOf(((int) f) - 7));
                }
            });
        }
        if (continuousSlider2 != null) {
            continuousSlider2.setMax(15.0f);
            continuousSlider2.setProgress(GuiContext.instance().volumeBoostPlayback.get().intValue() + 7);
            continuousSlider2.setOnProgressChangeListener(new BaseSlider.OnProgressChangeListener() {
                @Override
                public void onStartTracking(BaseSlider baseSlider) {
                }

                @Override
                public void onStopTracking(BaseSlider baseSlider) {
                }

                @Override
                public void onProgressChanged(BaseSlider baseSlider, float f, boolean z) {
                    GuiContext.instance().volumeBoostPlayback.set(Integer.valueOf(((int) f) - 7));
                }
            });
        }
    }

    public static final class WorkspaceAdapter extends PagerAdapter {
        private final ArrayList<View> mViews;

        @Override
        public boolean isViewFromObject(View view, Object obj) {
            return view == obj;
        }

        public WorkspaceAdapter(ArrayList<View> arrayList) {
            this.mViews = arrayList;
        }

        @Override
        public Object instantiateItem(ViewGroup viewGroup, int i) {
            View view = this.mViews.get(i);
            view.setVisibility(0);
            viewGroup.addView(view);
            return view;
        }

        @Override
        public int getCount() {
            return this.mViews.size();
        }

        @Override
        public void destroyItem(ViewGroup viewGroup, int i, Object obj) {
            viewGroup.removeView((View) obj);
        }

        public ArrayList<View> getViews() {
            return this.mViews;
        }
    }

    public void updateControls(CallFunctions callFunctions) {
        if (callFunctions == null) {
            return;
        }
        changeHoldState(callFunctions.keypad == CallFunctions.ControlState.DISABLED);
        int i = AnonymousClass3.$SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode[callFunctions.conferenceMode.ordinal()];
        if (i == 1) {
            this.mSplitButton.setVisibility(0);
            this.mJoinButton.setVisibility(8);
            this.mAddCallButton.setVisibility(0);
            this.mAddCallButtonMultiCall.setVisibility(8);
        } else if (i == 2) {
            this.mSplitButton.setVisibility(8);
            this.mJoinButton.setVisibility(0);
            this.mAddCallButton.setVisibility(8);
            this.mAddCallButtonMultiCall.setVisibility(0);
        } else if (i == 3) {
            this.mSplitButton.setVisibility(8);
            this.mJoinButton.setVisibility(8);
            this.mAddCallButton.setVisibility(0);
            this.mAddCallButtonMultiCall.setVisibility(8);
        } else {
            this.mSplitButton.setVisibility(8);
            this.mJoinButton.setVisibility(8);
            this.mAddCallButton.setVisibility(8);
            this.mAddCallButtonMultiCall.setVisibility(8);
        }
        updateKeypadButton(callFunctions.keypad);
        this.mHoldButton.setVisibility(callFunctions.hold ? 0 : 8);
        this.mRecordButton.setVisibility(callFunctions.record ? 0 : 8);
        this.mTransferButton.setVisibility(callFunctions.transfer ? 0 : 8);
        this.mAttTransferButton.setVisibility(callFunctions.attTransfer ? 0 : 8);
        this.mDtmfCommandsButton.setVisibility(this.mCommandsCount <= 0 ? 8 : 0);
        updateControlContainersVisibility();
    }

    static class AnonymousClass3 {
        static final int[] $SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode;

        static {
            int[] iArr = new int[CallFunctions.ConferenceMode.values().length];
            $SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode = iArr;
            try {
                iArr[CallFunctions.ConferenceMode.CONFERENCE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode[CallFunctions.ConferenceMode.JOIN.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode[CallFunctions.ConferenceMode.ADD.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$softphone$call$CallFunctions$ConferenceMode[CallFunctions.ConferenceMode.NONE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private void updateControlContainersVisibility() {
        Stream.CC.of((Object[]) new ViewGroup[]{(ViewGroup) this.mCallControlLayout.findViewById(R.id.basicControlsContainer), (ViewGroup) this.mCallControlLayout.findViewById(R.id.fullControlsContainer), (ViewGroup) this.mCallControlLayout.findViewById(R.id.auxControlsContainer)}).forEach(new Consumer() {
            @Override
            public final void accept(Object obj) {
                CallControlsView.this.m877x40ef36e9((ViewGroup) obj);
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
    }

    static boolean lambda$updateControlContainersVisibility$1(CallControlButton callControlButton) {
        return callControlButton.getVisibility() == 0;
    }

    public void m877x40ef36e9(ViewGroup viewGroup) {
        viewGroup.setVisibility(Collection.EL.stream(getControlButtons(viewGroup)).anyMatch(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return CallControlsView.lambda$updateControlContainersVisibility$1((CallControlButton) obj);
            }
        }) ? 0 : 8);
    }

    private List<CallControlButton> getControlButtons(final ViewGroup viewGroup) {
        IntStream range = IntStream.CC.range(0, viewGroup.getChildCount());
        Objects.requireNonNull(viewGroup);
        return (List) range.mapToObj(new IntFunction() {
            @Override
            public final Object apply(int i) {
                return viewGroup.getChildAt(i);
            }
        }).filter(new Predicate() {
            @Override
            public Predicate and(Predicate predicate) {
                return Predicate.CC.$default$and(this, predicate);
            }

            @Override
            public Predicate negate() {
                return Predicate.CC.$default$negate(this);
            }

            @Override
            public Predicate or(Predicate predicate) {
                return Predicate.CC.$default$or(this, predicate);
            }

            @Override
            public final boolean test(Object obj) {
                return CallControlsView.lambda$getControlButtons$3((View) obj);
            }
        }).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                return CallControlsView.lambda$getControlButtons$4((View) obj);
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).collect(Collectors.toList());
    }

    static boolean lambda$getControlButtons$3(View view) {
        return view instanceof CallControlButton;
    }

    static CallControlButton lambda$getControlButtons$4(View view) {
        return (CallControlButton) view;
    }

    public void updateStats(Call.Statistics statistics) {
        String string;
        int i = (int) (statistics.meteredNetworkJitter / 1000.0d);
        if (i > 0 && i < 1000) {
            string = AndroidUtil.getResources().getString(R.string.lbl_jitter_value, Integer.valueOf(i));
        } else {
            string = AndroidUtil.getResources().getString(R.string.lbl_na);
        }
        this.mJitterView.setText(AndroidUtil.getResources().getString(R.string.lbl_jitter_template, AndroidUtil.getResources().getString(R.string.jitter), string));
        this.mPacketLossView.setText(AndroidUtil.getResources().getString(R.string.lbl_packet_loss_template, AndroidUtil.getResources().getString(R.string.lbl_packet_loss), Integer.valueOf(statistics.jitterBufferPacketLossPercentage)));
    }

    public void changeHoldState(boolean z) {
        this.mHoldButton.setButtonBackground(z ? this.mHoldButton.getPressedColor() : this.mHoldButton.getColor());
    }

    private void updateKeypadButton(CallFunctions.ControlState controlState) {
        boolean z = controlState == CallFunctions.ControlState.ENABLED;
        this.mKeypadButton.setVisibility(controlState == CallFunctions.ControlState.GONE ? 8 : 0);
        this.mKeypadButton.setAlpha(z ? 1.0f : 0.5f);
        this.mKeypadButton.setOnClickListener(z ? this.mButtonClickListener : null);
    }

    private void clearKeypadButtonAccessibilityFocus() {
        if (Util.isTalkBackEnabled()) {
            this.mKeypadButton.performAccessibilityAction(128, null);
        }
    }

    public void stopRecordButtonAnimation() {
        this.mRecordButton.stopBackgroundAnimation();
    }

    public void startRecordButtonAnimation() {
        this.mRecordButton.playBackgroundAnimation(this.mRecordButtonColor);
    }
}
