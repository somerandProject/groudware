package cz.acrobits.qrcode;

import android.graphics.Bitmap;
import android.text.TextUtils;
import androidx.camera.core.ImageProxy;
import com.google.android.gms.tasks.OnCompleteListener;
import com.google.android.gms.tasks.OnFailureListener;
import com.google.android.gms.tasks.OnSuccessListener;
import com.google.android.gms.tasks.Task;
import com.google.mlkit.vision.barcode.BarcodeScanner;
import com.google.mlkit.vision.barcode.BarcodeScannerOptions;
import com.google.mlkit.vision.barcode.BarcodeScanning;
import com.google.mlkit.vision.barcode.common.Barcode;
import com.google.mlkit.vision.common.InputImage;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.camera.CameraXController;
import cz.acrobits.gui.R;
import cz.acrobits.util.ToastUtil;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

public class QRScanningProcessor implements CameraXController.ImageAnalyzeCallback {
    private static final Log LOG = new Log(QRScanningProcessor.class);
    private BarcodeScanner mDetector;
    private volatile boolean mIsDetectionInProgress;
    private OnQrCodeResultListener mOnQrCodeResultListener;

    public interface OnQrCodeResultListener {
        void onDetection(boolean z);

        void onQrCodeFailure(ArrayList<String> arrayList);

        void onQrCodeSuccess(ArrayList<String> arrayList);
    }

    public QRScanningProcessor(OnQrCodeResultListener onQrCodeResultListener) throws IllegalStateException {
        this.mOnQrCodeResultListener = onQrCodeResultListener;
        initDetector();
    }

    private void initDetector() {
        this.mDetector = BarcodeScanning.getClient(new BarcodeScannerOptions.Builder().setBarcodeFormats(256, new int[0]).build());
    }

    @Override
    public synchronized void analyze(final ImageProxy imageProxy) {
        onQrDetection(this.mIsDetectionInProgress);
        if (!this.mIsDetectionInProgress && imageProxy.getImage() != null) {
            this.mIsDetectionInProgress = true;
            try {
                detectImage(InputImage.fromMediaImage(imageProxy.getImage(), imageProxy.getImageInfo().getRotationDegrees())).addOnCompleteListener(new OnCompleteListener() {
                    @Override
                    public final void onComplete(Task task) {
                        ImageProxy.this.close();
                    }
                });
            } catch (IllegalStateException e) {
                if (e.getMessage() == null) {
                    LOG.warning(e.toString());
                } else {
                    LOG.warning(e.getMessage());
                }
            }
        } else {
            imageProxy.close();
        }
    }

    public void detectBarCodeFromBitmap(Bitmap bitmap) {
        if (bitmap != null) {
            detectImage(InputImage.fromBitmap(bitmap, rotationDegreesToFirebaseRotation(Activity.getLast().getWindowManager().getDefaultDisplay().getRotation())));
        } else {
            onQrResult(null);
        }
    }

    private Task<List<Barcode>> detectImage(InputImage inputImage) {
        return this.mDetector.process(inputImage).addOnSuccessListener(new OnSuccessListener() {
            @Override
            public final void onSuccess(Object obj) {
                QRScanningProcessor.this.m710lambda$detectImage$1$czacrobitsqrcodeQRScanningProcessor((List) obj);
            }
        }).addOnFailureListener(new OnFailureListener() {
            @Override
            public final void onFailure(Exception exc) {
                QRScanningProcessor.this.m711lambda$detectImage$2$czacrobitsqrcodeQRScanningProcessor(exc);
            }
        });
    }

    public void m710lambda$detectImage$1$czacrobitsqrcodeQRScanningProcessor(List list) {
        ArrayList<String> arrayList = new ArrayList<>();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            arrayList.add(((Barcode) it.next()).getDisplayValue());
        }
        if (!list.isEmpty()) {
            onQrResult(arrayList);
        } else {
            this.mIsDetectionInProgress = false;
        }
    }

    public void m711lambda$detectImage$2$czacrobitsqrcodeQRScanningProcessor(Exception exc) {
        onQrResult(null);
        this.mIsDetectionInProgress = false;
        LOG.error(exc.getMessage());
    }

    private void onQrResult(final ArrayList<String> arrayList) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                QRScanningProcessor.this.m713lambda$onQrResult$3$czacrobitsqrcodeQRScanningProcessor(arrayList);
            }
        });
    }

    public void m713lambda$onQrResult$3$czacrobitsqrcodeQRScanningProcessor(ArrayList arrayList) {
        if (this.mOnQrCodeResultListener != null) {
            if (arrayList != null && !arrayList.isEmpty() && !TextUtils.isEmpty((CharSequence) arrayList.get(0))) {
                QRCodeUtils.playSound(true);
                this.mOnQrCodeResultListener.onQrCodeSuccess(arrayList);
            } else {
                ToastUtil.longToast(R.string.invalid_qr_code);
                QRCodeUtils.playSound(false);
                this.mOnQrCodeResultListener.onQrCodeFailure(arrayList);
            }
        }
    }

    private void onQrDetection(final boolean z) {
        AndroidUtil.handler.post(new Runnable() {
            @Override
            public final void run() {
                QRScanningProcessor.this.m712lambda$onQrDetection$4$czacrobitsqrcodeQRScanningProcessor(z);
            }
        });
    }

    public void m712lambda$onQrDetection$4$czacrobitsqrcodeQRScanningProcessor(boolean z) {
        OnQrCodeResultListener onQrCodeResultListener = this.mOnQrCodeResultListener;
        if (onQrCodeResultListener != null) {
            onQrCodeResultListener.onDetection(z);
        }
    }

    private int rotationDegreesToFirebaseRotation(int i) {
        if (i == 0) {
            return 0;
        }
        if (i == 1) {
            return 90;
        }
        if (i == 2) {
            return 180;
        }
        if (i == 3) {
            return 270;
        }
        throw new IllegalArgumentException("Not supported");
    }
}
