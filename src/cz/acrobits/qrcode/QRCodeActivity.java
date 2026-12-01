package cz.acrobits.qrcode;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.contract.ActivityResultContract;
import androidx.activity.result.contract.ActivityResultContracts;
import androidx.core.view.WindowInsetsCompat;
import androidx.transition.Fade;
import androidx.transition.Transition;
import androidx.transition.TransitionManager;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.camera.CameraFragment;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.internal.MediaType;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.qrcode.QRScanningProcessor;
import cz.acrobits.util.systemUIcontroller.SystemUIControlDelegate;
import cz.acrobits.util.systemUIcontroller.SystemUIController;
import cz.acrobits.widget.AcrobitsWebView;
import j$.util.Optional;
import java.io.File;
import java.util.ArrayList;
import java.util.List;

public class QRCodeActivity extends Activity implements CameraFragment.CameraFragmentInterface, SystemUIControlDelegate {
    private static final Log LOG = new Log(QRCodeActivity.class);
    private ImageView mBackButton;
    private CameraFragment mCameraFragment;
    private ActivityResultLauncher<String[]> mDocumentPicker;
    private Fade mFadeAnimation;
    private ImageView mGalleryButton;
    private boolean mIsAnimationRunning;
    private boolean mIsInGallery;
    private QRScanningProcessor mQRScanningProcessor;
    private FrameLayout mRootLayout;
    private ViewGroup mScanIndicator;
    private SystemUIController mSystemUIController;
    private String mLastLoadedQrString = null;
    private long mTimeOfLastReportedCode = 0;

    @Override
    public int getCameraUseCase() {
        return 9;
    }

    @Override
    public int getFlashUiModeSetting() {
        return 2;
    }

    @Override
    public void onCameraResult(File file, MediaType mediaType) {
        CameraFragment.CameraFragmentInterface.CC.$default$onCameraResult(this, file, mediaType);
    }

    @Override
    public boolean shouldShowCapturingUi() {
        return false;
    }

    public static class Contract extends ActivityResultContract<Void, List<String>> {
        @Override
        public Intent createIntent(Context context, Void r3) {
            return new Intent(context, (Class<?>) QRCodeActivity.class);
        }

        @Override
        public List<String> parseResult(int i, Intent intent) {
            if (i != -1 || intent == null) {
                return null;
            }
            return (List) Optional.ofNullable(intent.getStringArrayListExtra(QRCodeUtils.QRCODE_RESULT)).orElse(new ArrayList());
        }
    }

    @Override
    public void onCreate(Bundle bundle) {
        getMetaData().putBoolean(Activity.META_START_APP, false);
        super.onCreate(bundle);
        setContentView(R.layout.qrscanner);
        setUpAnimation();
        this.mRootLayout = (FrameLayout) findViewById(R.id.qr_scanner_root);
        this.mScanIndicator = (ViewGroup) findViewById(R.id.qr_scanner_indicator);
        ImageView imageView = (ImageView) findViewById(R.id.btn_gallery);
        this.mGalleryButton = imageView;
        imageView.setOnClickListener(new View.OnClickListener() {
            @Override
            public final void onClick(View view) {
                QRCodeActivity.this.onGalleryButtonClicked(view);
            }
        });
        this.mCameraFragment = new CameraFragment();
        this.mQRScanningProcessor = new QRScanningProcessor(new QRScanningProcessor.OnQrCodeResultListener() {
            @Override
            public void onQrCodeFailure(ArrayList<String> arrayList) {
            }

            @Override
            public void onQrCodeSuccess(ArrayList<String> arrayList) {
                String qrString = arrayList != null ? QRCodeActivity.this.getQrString(arrayList) : null;
                if (QRCodeActivity.this.mLastLoadedQrString == null || !QRCodeActivity.this.mLastLoadedQrString.equals(qrString)) {
                    long currentTimeMillis = System.currentTimeMillis();
                    if (currentTimeMillis - QRCodeActivity.this.mTimeOfLastReportedCode > QRCodeUtils.MIN_DELAY_BETWEEN_CODES_IN_MS) {
                        QRCodeActivity.this.mTimeOfLastReportedCode = currentTimeMillis;
                        QRCodeActivity.this.mLastLoadedQrString = qrString;
                        QRCodeActivity.this.finisActivity(arrayList);
                    }
                }
            }

            @Override
            public void onDetection(boolean z) {
                if (QRCodeActivity.this.mIsAnimationRunning) {
                    return;
                }
                QRCodeActivity.this.showScanIndicator(!z);
            }
        });
        this.mSystemUIController = new SystemUIController() {
            @Override
            public void hideSystemBars() {
                setSystemBarsOverlay(QRCodeActivity.this.getWindow(), true);
                setSystemBarsTransparent(QRCodeActivity.this.getWindow(), WindowInsetsCompat.Type.navigationBars());
                hideSystemBars(QRCodeActivity.this.getWindow(), WindowInsetsCompat.Type.statusBars());
            }

            @Override
            public void restoreSystemBars() {
                showSystemBars(QRCodeActivity.this.getWindow(), WindowInsetsCompat.Type.statusBars());
                setSystemBarsOverlay(QRCodeActivity.this.getWindow(), false);
            }

            @Override
            public View getContentView() {
                return QRCodeActivity.this.getContentView();
            }
        };
        getSupportFragmentManager().beginTransaction().replace(((FrameLayout) findViewById(R.id.qrcode_preview_container)).getId(), this.mCameraFragment).commit();
        this.mDocumentPicker = registerForActivityResult(new ActivityResultContracts.OpenDocument(), new ActivityResultCallback() {
            @Override
            public final void onActivityResult(Object obj) {
                QRCodeActivity.this.onDocumentSelected((Uri) obj);
            }
        });
    }

    public void setUpAnimation() {
        Fade fade = new Fade();
        this.mFadeAnimation = fade;
        fade.setDuration(300L);
        this.mFadeAnimation.addListener(new Transition.TransitionListener() {
            @Override
            public void onTransitionPause(Transition transition) {
            }

            @Override
            public void onTransitionResume(Transition transition) {
            }

            @Override
            public void onTransitionStart(Transition transition) {
                QRCodeActivity.this.mIsAnimationRunning = true;
            }

            @Override
            public void onTransitionEnd(Transition transition) {
                QRCodeActivity.this.mIsAnimationRunning = false;
            }

            @Override
            public void onTransitionCancel(Transition transition) {
                QRCodeActivity.this.mIsAnimationRunning = false;
            }
        });
    }

    public void showScanIndicator(boolean z) {
        TransitionManager.beginDelayedTransition(this.mRootLayout, this.mFadeAnimation);
        this.mScanIndicator.setVisibility(z ? 0 : 4);
    }

    @Override
    public void onStop() {
        super.onStop();
        if (this.mIsInGallery) {
            return;
        }
        finish();
    }

    public String getQrString(List<String> list) {
        StringBuilder sb = new StringBuilder();
        for (String str : list) {
            if (!TextUtils.isEmpty(str)) {
                sb.append(str);
            }
        }
        return sb.toString();
    }

    public void finisActivity(ArrayList<String> arrayList) {
        Intent intent = new Intent();
        intent.putExtra(QRCodeUtils.QRCODE_RESULT, arrayList);
        setResult(-1, intent);
        finish();
    }

    @Override
    public SystemUIController getSystemUIController() {
        return this.mSystemUIController;
    }

    @Override
    public void onCameraStarted() {
        this.mCameraFragment.setOnImageAnalyzeCallback(this.mQRScanningProcessor);
    }

    public void onGalleryButtonClicked(View view) {
        Permission.CC.fromStrings("android.permission.READ_EXTERNAL_STORAGE").request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                QRCodeActivity.this.m709x6ca6b771(aggregatePermissionResult);
            }
        });
    }

    public void m709x6ca6b771(AggregatePermissionResult aggregatePermissionResult) {
        this.mIsInGallery = true;
        this.mDocumentPicker.launch(new String[]{"image/*", AcrobitsWebView.MIME_PDF});
    }

    public void onDocumentSelected(Uri uri) {
        this.mIsInGallery = false;
        if (uri != null) {
            this.mQRScanningProcessor.detectBarCodeFromBitmap(new QRBitmapExtractor(this, uri).getQRBitmap());
        }
    }
}
