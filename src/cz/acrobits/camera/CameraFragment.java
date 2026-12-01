package cz.acrobits.camera;

import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import android.os.Bundle;
import android.os.SystemClock;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import android.view.animation.AnimationUtils;
import android.widget.Chronometer;
import android.widget.FrameLayout;
import android.widget.ImageSwitcher;
import android.widget.ImageView;
import android.widget.TextView;
import android.widget.Toast;
import android.widget.ViewSwitcher;
import androidx.camera.view.PreviewView;
import androidx.core.graphics.drawable.DrawableCompat;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Fragment;
import cz.acrobits.camera.CameraXController;
import cz.acrobits.camera.DeviceOrientationCatcher;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.util.ToastUtil;
import cz.acrobits.util.systemUIcontroller.SystemUIControlDelegate;
import cz.acrobits.util.systemUIcontroller.SystemUIControlFragment;
import cz.acrobits.util.systemUIcontroller.SystemUIController;
import java.io.File;
import java.util.HashMap;

public class CameraFragment extends Fragment implements CameraXController.OnCameraResultCallback, SystemUIControlFragment {
    private static final long ANIMATION_FLASH_FAST_MILLIS = 50;
    private static final long ANIMATION_FLASH_SLOW_MILLIS = 100;
    public static final String EXTRA_CAPTURE_IMAGE = "_capture_image";
    public static final String EXTRA_CAPTURE_VIDEO = "_capture_video";
    private static final Log LOG = new Log(CameraFragment.class);
    private CameraXController mCameraController;
    private boolean mCameraStartAttempted;
    private HashMap<Integer, Drawable> mCameraSwitchDrawables;
    private ImageView mCaptureButton;
    private ImageView mCloseButton;
    private DeviceOrientationCatcher mDeviceOrientationCatcher;
    private ImageSwitcher mFlashModeButton;
    private TextView mHintView;
    private Drawable mNormalDrawable;
    private Drawable mPressedDrawable;
    private PreviewView mPreviewView;
    private View mRecordingContainer;
    private Chronometer mRecordingTime;
    private ImageView mSwitchFacingButton;
    private boolean mVideoEnabledCurrent;
    private boolean mFlashAvailable = true;
    private final int SENSORS_FREQUENCY = 3;

    public interface CameraFragmentInterface {

        public final class CC {
            public static void $default$onCameraResult(CameraFragmentInterface _this, File file, MediaType mediaType) {
            }

            public static void $default$onCameraStarted(CameraFragmentInterface _this) {
            }
        }

        int getCameraUseCase();

        int getFlashUiModeSetting();

        void onCameraResult(File file, MediaType mediaType);

        void onCameraStarted();

        boolean shouldShowCapturingUi();
    }

    @Override
    public SystemUIController getSystemUIController() {
        SystemUIController systemUIController;
        systemUIController = ((SystemUIControlDelegate) requireActivity()).getSystemUIController();
        return systemUIController;
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        View inflate = layoutInflater.inflate(R.layout.fragment_camera, viewGroup, false);
        this.mPreviewView = (PreviewView) inflate.findViewById(R.id.camera_preview);
        this.mHintView = (TextView) inflate.findViewById(R.id.hint);
        initButtons(inflate);
        hideButtons();
        initDrawables(inflate);
        initRecordingVariables(inflate);
        return inflate;
    }

    @Override
    public void onViewCreated(final View view, Bundle bundle) {
        super.onViewCreated(view, bundle);
        getSystemUIController().hideSystemBars(getViewLifecycleOwner()).observe(getViewLifecycleOwner(), new Observer() {
            @Override
            public final void onChanged(Object obj) {
                view.findViewById(R.id.camera_ui_container).setPadding(0, 0, 0, ((SystemUIController.SystemBarsInsets) obj).insetBottom);
            }
        });
        attemptCameraStart();
    }

    public void setOnImageAnalyzeCallback(CameraXController.ImageAnalyzeCallback imageAnalyzeCallback) {
        CameraXController cameraXController = this.mCameraController;
        if (cameraXController != null) {
            cameraXController.setImageAnalysisCallback(imageAnalyzeCallback);
            this.mCameraController.startImageAnalysis();
        }
    }

    public void clearOnImageAnalyzeCallback() {
        CameraXController cameraXController = this.mCameraController;
        if (cameraXController != null) {
            cameraXController.clearOnImageAnalysisCallback();
            this.mCameraController.stopImageAnalysis();
        }
    }

    protected void startCamera(CameraXController.OnCameraStartedCallback onCameraStartedCallback) {
        if (isCameraStarted()) {
            return;
        }
        this.mCameraStartAttempted = true;
        CameraXController cameraXController = new CameraXController(this, onCameraStartedCallback, this.mPreviewView, getFragmentInterface().getCameraUseCase(), getFragmentInterface().getFlashUiModeSetting());
        this.mCameraController = cameraXController;
        cameraXController.registerOnResultSavedCallback(this);
    }

    protected boolean isCameraStarted() {
        return this.mCameraController != null || this.mCameraStartAttempted;
    }

    public void showCameraMissingAndFinish() {
        ToastUtil.longToast(R.string.login_scan_camera_missing);
        requireActivity().finish();
    }

    private void initDrawables(View view) {
        this.mNormalDrawable = AndroidUtil.getDrawable(R.drawable.ic_cam_click).mutate();
        Drawable mutate = AndroidUtil.getDrawable(R.drawable.ic_cam_click).mutate();
        this.mPressedDrawable = mutate;
        DrawableCompat.setTint(mutate, AndroidUtil.getColor(R.color.capture_pressed_color));
        StateListDrawable stateListDrawable = new StateListDrawable();
        stateListDrawable.addState(new int[]{android.R.attr.state_pressed}, this.mPressedDrawable);
        stateListDrawable.addState(new int[0], this.mNormalDrawable);
        this.mCaptureButton.setImageDrawable(stateListDrawable);
        this.mCaptureButton.setBackground(AndroidUtil.getDrawable(R.drawable.ic_cam_click_bg));
        HashMap<Integer, Drawable> hashMap = new HashMap<>();
        this.mCameraSwitchDrawables = hashMap;
        hashMap.put(0, AndroidUtil.getDrawable(R.drawable.ic_camera_front_48dp));
        this.mCameraSwitchDrawables.put(1, AndroidUtil.getDrawable(R.drawable.ic_camera_rear_48dp));
    }

    private void initRecordingVariables(View view) {
        View findViewById = view.findViewById(R.id.recording_container);
        this.mRecordingContainer = findViewById;
        findViewById.setVisibility(8);
        ImageView imageView = (ImageView) view.findViewById(R.id.recording_icon);
        Drawable mutate = AndroidUtil.getDrawable(R.drawable.ic_cam_click).mutate();
        DrawableCompat.setTint(mutate, AndroidUtil.getColor(R.color.capture_pressed_color));
        imageView.setImageDrawable(mutate);
        this.mRecordingTime = (Chronometer) view.findViewById(R.id.recording_time);
    }

    private boolean isVideoEnabledDefault() {
        return getArguments() != null && getArguments().getBoolean(EXTRA_CAPTURE_VIDEO) && (getFragmentInterface().getCameraUseCase() & 4) == 4;
    }

    private boolean isImageEnabledDefault() {
        return getArguments() != null && getArguments().getBoolean(EXTRA_CAPTURE_IMAGE) && (getFragmentInterface().getCameraUseCase() & 2) == 2;
    }

    private void initButtons(View view) {
        this.mCaptureButton = (ImageView) view.findViewById(R.id.btn_capture);
        if (isImageEnabledDefault()) {
            this.mCaptureButton.setOnClickListener(new View.OnClickListener() {
                @Override
                public final void onClick(View view2) {
                    CameraFragment.this.onCaptureClick(view2);
                }
            });
        }
        ImageView imageView = (ImageView) view.findViewById(R.id.btn_close);
        this.mCloseButton = imageView;
        imageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view2) {
                CameraFragment.this.m289lambda$initButtons$1$czacrobitscameraCameraFragment(view2);
            }
        });
        this.mCaptureButton.setOnTouchListener(new View.OnTouchListener() {
            @Override
            public final boolean onTouch(View view2, MotionEvent motionEvent) {
                boolean onCaptureButtonTouch;
                onCaptureButtonTouch = CameraFragment.this.onCaptureButtonTouch(view2, motionEvent);
                return onCaptureButtonTouch;
            }
        });
        if (isVideoEnabledDefault()) {
            this.mCaptureButton.setOnLongClickListener(new CameraFragment$$ExternalSyntheticLambda9(this));
        }
        initFlashButton(view);
        ImageView imageView2 = (ImageView) view.findViewById(R.id.camera_switch);
        this.mSwitchFacingButton = imageView2;
        imageView2.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view2) {
                CameraFragment.this.onFacingSwitchButtonClicked(view2);
            }
        });
    }

    public void m289lambda$initButtons$1$czacrobitscameraCameraFragment(View view) {
        requireActivity().finish();
    }

    private void initFlashButton(View view) {
        this.mFlashModeButton = (ImageSwitcher) view.findViewById(R.id.btn_flash);
        int flashUiModeSetting = getFragmentInterface().getFlashUiModeSetting();
        if (flashUiModeSetting == 0) {
            return;
        }
        this.mFlashModeButton.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view2) {
                CameraFragment.this.onFlashModeButtonClicked(view2);
            }
        });
        this.mFlashModeButton.setFactory(new ViewSwitcher.ViewFactory() {
            @Override
            public final View makeView() {
                ImageView flashImageView;
                flashImageView = CameraFragment.this.getFlashImageView();
                return flashImageView;
            }
        });
        this.mFlashModeButton.setInAnimation(AnimationUtils.loadAnimation(getContext(), R.anim.in));
        this.mFlashModeButton.setOutAnimation(AnimationUtils.loadAnimation(getContext(), R.anim.out));
        if (flashUiModeSetting == 2) {
            flashModeChanged(2);
        }
    }

    private void hideButtons() {
        this.mCaptureButton.setVisibility(8);
        this.mFlashModeButton.setVisibility(8);
        this.mSwitchFacingButton.setVisibility(8);
    }

    public void restoreButtonState() {
        if (getFragmentInterface().shouldShowCapturingUi()) {
            this.mCaptureButton.setVisibility(0);
            if (CameraXController.isCameraAvailable(0) && CameraXController.isCameraAvailable(1)) {
                this.mSwitchFacingButton.setVisibility(0);
                this.mSwitchFacingButton.setImageDrawable(this.mCameraSwitchDrawables.get(Integer.valueOf(this.mCameraController.getCameraFacing())));
            } else {
                this.mSwitchFacingButton.setVisibility(8);
            }
        } else {
            this.mCaptureButton.setVisibility(8);
            this.mSwitchFacingButton.setVisibility(8);
        }
        if (getFragmentInterface().getFlashUiModeSetting() == 0 || !this.mCameraController.isFlashAvailable()) {
            setFlashAvailable(false);
        } else {
            this.mFlashModeButton.setVisibility(0);
            flashModeChanged(this.mCameraController.getFlashMode());
        }
    }

    private void updateVideoCaptureUI() {
        updateVideoEnabledState();
        if (this.mCameraController.isCapturingVideo()) {
            this.mRecordingContainer.setVisibility(0);
        } else {
            this.mRecordingContainer.setVisibility(4);
        }
    }

    private void updateVideoEnabledState() {
        boolean z = isVideoEnabledDefault() && this.mCameraController.hasVideoCaptureCapabilities();
        this.mVideoEnabledCurrent = z;
        if (z) {
            this.mHintView.setVisibility(0);
            this.mHintView.setText(isImageEnabledDefault() ? R.string.lbl_hold_for_video : R.string.lbl_hold_to_capture_video);
            this.mCaptureButton.setOnLongClickListener(new CameraFragment$$ExternalSyntheticLambda9(this));
            LOG.info("Video enabled");
            return;
        }
        this.mHintView.setVisibility(8);
        this.mCaptureButton.setOnLongClickListener(null);
        LOG.info("Video disabled");
    }

    private void createOrientationCatcher() {
        DeviceOrientationCatcher deviceOrientationCatcher = new DeviceOrientationCatcher(requireContext(), 10);
        this.mDeviceOrientationCatcher = deviceOrientationCatcher;
        deviceOrientationCatcher.setChangedCallback(new DeviceOrientationCatcher.OnRotationChangedListener() {
            @Override
            public final void orientationChanged(int i) {
                CameraFragment.this.m288x34b8d606(i);
            }
        });
        this.mDeviceOrientationCatcher.startCatching(3);
    }

    public void m288x34b8d606(int i) {
        this.mCameraController.setOrientation(i);
    }

    public void attemptCameraStart() {
        if (!isCameraStarted() && getLifecycle().getCurrentState() == Lifecycle.State.RESUMED) {
            startCamera(new CameraXController.OnCameraStartedCallback() {
                @Override
                public void onCameraStarted() {
                    CameraFragment.this.onCameraReady();
                }

                @Override
                public void onCameraFailure() {
                    CameraFragment.this.showCameraMissingAndFinish();
                }
            });
        }
    }

    @Override
    public void onResume() {
        super.onResume();
        DeviceOrientationCatcher deviceOrientationCatcher = this.mDeviceOrientationCatcher;
        if (deviceOrientationCatcher != null) {
            deviceOrientationCatcher.startCatching(3);
        }
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                CameraFragment.this.attemptCameraStart();
            }
        });
    }

    @Override
    public void onPause() {
        DeviceOrientationCatcher deviceOrientationCatcher = this.mDeviceOrientationCatcher;
        if (deviceOrientationCatcher != null) {
            deviceOrientationCatcher.stopCatching();
        }
        super.onPause();
    }

    @Override
    public void onDestroyView() {
        DeviceOrientationCatcher deviceOrientationCatcher = this.mDeviceOrientationCatcher;
        if (deviceOrientationCatcher != null) {
            deviceOrientationCatcher.stopCatching();
        }
        if (isCameraStarted()) {
            this.mCameraController = null;
            this.mCameraStartAttempted = false;
        }
        super.onDestroyView();
    }

    private void setFlashAvailable(boolean z) {
        if (!z) {
            this.mFlashAvailable = false;
            this.mFlashModeButton.setVisibility(8);
        } else {
            this.mFlashAvailable = true;
            this.mFlashModeButton.setVisibility(0);
        }
    }

    public void onCameraReady() {
        this.mCameraController.registerCameraFacingChangedCallback(new CameraXController.CameraFacingChangedCallback() {
            @Override
            public final void cameraFacingSet(int i) {
                CameraFragment.this.cameraFacingSet(i);
            }
        });
        this.mCameraController.registerFlashModeChangedCallback(new CameraXController.FlashModeChangedCallback() {
            @Override
            public final void flashModeChanged(int i) {
                CameraFragment.this.flashModeChanged(i);
            }
        });
        updateVideoEnabledState();
        createOrientationCatcher();
        this.mPreviewView.post(new Runnable() {
            @Override
            public final void run() {
                CameraFragment.this.restoreButtonState();
            }
        });
        getFragmentInterface().onCameraStarted();
    }

    public void onCaptureClick(View view) {
        hideButtons();
        this.mCameraController.captureImage();
        final View requireView = requireView();
        requireView.postDelayed(new Runnable() {
            @Override
            public final void run() {
                CameraFragment.lambda$onCaptureClick$4(requireView);
            }
        }, 100L);
    }

    static void lambda$onCaptureClick$4(final View view) {
        view.setForeground(new ColorDrawable(-1));
        view.postDelayed(new Runnable() {
            @Override
            public final void run() {
                view.setForeground(null);
            }
        }, ANIMATION_FLASH_FAST_MILLIS);
    }

    public boolean onCaptureLongClick(View view) {
        startVideoCapture();
        return true;
    }

    public boolean onCaptureButtonTouch(View view, MotionEvent motionEvent) {
        DeviceOrientationCatcher deviceOrientationCatcher = this.mDeviceOrientationCatcher;
        if (deviceOrientationCatcher != null) {
            deviceOrientationCatcher.setChangedCallback(null);
        }
        int action = motionEvent.getAction();
        if (action == 0) {
            switchToCapturingUI(view);
            return false;
        }
        if (action != 1) {
            return false;
        }
        endVideoCapture();
        switchToIdleUI(view);
        if (!this.mCameraController.isJobInProgress()) {
            return false;
        }
        hideButtons();
        return false;
    }

    private void startVideoCapture() {
        if (this.mVideoEnabledCurrent) {
            if (this.mCameraController.startVideoCapture()) {
                this.mRecordingTime.setBase(SystemClock.elapsedRealtime());
                this.mRecordingTime.start();
            } else {
                Toast.makeText(getContext(), R.string.lbl_video_capture_failed, 0).show();
            }
            updateVideoCaptureUI();
        }
    }

    private void endVideoCapture() {
        if (this.mVideoEnabledCurrent) {
            this.mRecordingTime.stop();
            this.mCameraController.endVideoCapture();
        }
    }

    public void onFacingSwitchButtonClicked(View view) {
        this.mCameraController.switchCameraFacing();
    }

    public void onFlashModeButtonClicked(View view) {
        if (this.mFlashAvailable) {
            if (getFragmentInterface().getFlashUiModeSetting() == 2) {
                this.mCameraController.toggleCameraTorch();
            } else {
                this.mCameraController.cycleFlashMode();
            }
        }
    }

    public void cameraFacingSet(int i) {
        this.mSwitchFacingButton.setImageDrawable(this.mCameraSwitchDrawables.get(Integer.valueOf(i)));
        setFlashAvailable(this.mCameraController.isFlashAvailable());
        updateVideoEnabledState();
    }

    public void flashModeChanged(int i) {
        int i2;
        if (i == 0) {
            this.mFlashModeButton.setImageDrawable(AndroidUtil.getDrawable(R.drawable.ic_flash_auto));
            return;
        }
        if (i == 1) {
            this.mFlashModeButton.setImageDrawable(AndroidUtil.getDrawable(R.drawable.ic_flash_on));
            return;
        }
        ImageSwitcher imageSwitcher = this.mFlashModeButton;
        if (getFragmentInterface().getFlashUiModeSetting() == 2) {
            i2 = R.drawable.ic_flash_torch;
        } else {
            i2 = R.drawable.ic_flash_off;
        }
        imageSwitcher.setImageDrawable(AndroidUtil.getDrawable(i2));
    }

    @Override
    public void onFileSaved(File file, MediaType mediaType) {
        updateVideoCaptureUI();
        getFragmentInterface().onCameraResult(file, mediaType);
    }

    @Override
    public void onError(String str) {
        this.mRecordingTime.stop();
        updateVideoCaptureUI();
        LOG.error("Error saving capture result. Message: " + str);
        Toast.makeText(getContext(), getString(R.string.camerax_error_saving_capture), 0).show();
        restoreButtonState();
    }

    private void switchToIdleUI(View view) {
        animateView(view, R.anim.zoom_in);
        this.mCaptureButton.setImageDrawable(this.mNormalDrawable);
        restoreButtonState();
    }

    private void switchToCapturingUI(View view) {
        animateView(view, R.anim.zoom_out);
        this.mCaptureButton.setImageDrawable(this.mPressedDrawable);
        this.mFlashModeButton.setVisibility(8);
        this.mSwitchFacingButton.setVisibility(8);
    }

    private void animateView(View view, int i) {
        Animation loadAnimation = AnimationUtils.loadAnimation(getContext(), i);
        view.bringToFront();
        loadAnimation.setFillAfter(true);
        view.startAnimation(loadAnimation);
    }

    public ImageView getFlashImageView() {
        ImageView imageView = new ImageView(getContext());
        imageView.setScaleType(ImageView.ScaleType.FIT_CENTER);
        imageView.setLayoutParams(new FrameLayout.LayoutParams(-1, -1));
        return imageView;
    }

    private CameraFragmentInterface getFragmentInterface() {
        return (CameraFragmentInterface) requireActivity();
    }
}
