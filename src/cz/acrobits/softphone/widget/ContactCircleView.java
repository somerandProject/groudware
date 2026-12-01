package cz.acrobits.softphone.widget;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import androidx.appcompat.widget.AppCompatImageView;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.data.BusyLampField;
import cz.acrobits.softphone.graphics.drawable.AvatarDrawable;
import cz.acrobits.softphone.quickdial.QuickDialUtil;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.ViewUtil;

public class ContactCircleView extends AppCompatImageView {
    private static final float CUTOUT_RADIUS_RATIO = 0.3f;
    private static final float CUTOUT_RADIUS_RATIO_IN_CALL = 0.27400002f;
    private static final float ICON_CIRCLE_SIZE_MULTIPLIER = 0.9f;
    private static final float STATUS_DISTANCE_MULTIPLIER = 1.05f;
    private static final float STATUS_DISTANCE_MULTIPLIER_IN_CALL = 1.1f;
    private static final float STATUS_RADIUS_RATIO = 0.2f;
    private static Bitmap sPhoneIcon;
    private static final Rect sRect = new Rect();
    private static Bitmap sSmartIcon;
    private Bitmap mBgBitmap;
    private Bitmap mBitmap;
    private final Paint mBitmapPaint;
    private int mBitmapRadius;
    private BitmapShader mBitmapShader;
    private boolean mBitmapUpdated;
    private Canvas mCanvas;
    private int mCircleCenterX;
    private int mCircleCenterY;
    private int mCutoutRadius;
    private final RectF mDrawableRect;
    private final Paint mHolePaint;
    private boolean mIsSmartContact;
    private boolean mReady;
    private boolean mSetupPending;
    private final Matrix mShaderMatrix;
    private BusyLampField.State mStatus;
    private int mStatusCenterBottomY;
    private int mStatusCenterX;
    private int mStatusCenterY;
    private final Paint mStatusPaint;
    private int mStatusRadius;

    public ContactCircleView(Context context) {
        super(context);
        this.mDrawableRect = new RectF();
        this.mShaderMatrix = new Matrix();
        this.mBitmapPaint = new Paint();
        this.mHolePaint = new Paint();
        this.mStatusPaint = new Paint();
        this.mStatus = BusyLampField.State.Unknown;
    }

    public ContactCircleView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
    }

    public ContactCircleView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mDrawableRect = new RectF();
        this.mShaderMatrix = new Matrix();
        this.mBitmapPaint = new Paint();
        this.mHolePaint = new Paint();
        this.mStatusPaint = new Paint();
        this.mStatus = BusyLampField.State.Unknown;
        this.mReady = true;
        if (this.mSetupPending) {
            setup();
        }
    }

    @Override
    protected void onDraw(Canvas canvas) {
        if (this.mCanvas != null) {
            this.mBgBitmap.eraseColor(0);
            this.mCanvas.drawCircle(this.mCircleCenterX, this.mCircleCenterY, this.mBitmapRadius, this.mBitmapPaint);
            if (this.mIsSmartContact) {
                drawSmartContact();
            }
            if (this.mStatus != BusyLampField.State.Unknown && this.mStatus != BusyLampField.State.WaitingForFirstStatusUpdate && this.mStatus != BusyLampField.State.NotFound) {
                drawStatus();
            }
        }
        super.onDraw(canvas);
    }

    public void setIconDrawable(Drawable drawable) {
        int iconSize = QuickDialUtil.getIconSize();
        setBitmap(AvatarDrawable.drawableToBitmap(drawable, iconSize, iconSize));
    }

    private void drawSmartContact() {
        this.mCanvas.drawCircle(this.mStatusCenterX, this.mStatusCenterBottomY, this.mCutoutRadius * 1.2f, this.mHolePaint);
        this.mStatusPaint.setColor(Theme.getColorInt("@contact_smart"));
        this.mCanvas.drawCircle(this.mStatusCenterX, this.mStatusCenterBottomY, this.mStatusRadius * 1.3f, this.mStatusPaint);
        if (sSmartIcon != null) {
            int sqrt = ((int) (this.mBitmapRadius / Math.sqrt(2.0d))) / 4;
            int i = this.mStatusCenterX;
            int i2 = i - sqrt;
            int i3 = this.mStatusCenterBottomY;
            int i4 = i3 - sqrt;
            int i5 = i + sqrt;
            int i6 = i3 + sqrt;
            Rect rect = sRect;
            rect.set(i2, i4, i5, i6);
            this.mCanvas.drawBitmap(sSmartIcon, (Rect) null, rect, (Paint) null);
        }
    }

    private void drawStatus() {
        this.mCanvas.drawCircle(this.mStatusCenterX, this.mStatusCenterY, this.mCutoutRadius * 1.2f, this.mHolePaint);
        this.mStatusPaint.setColor(getStatusColor());
        this.mCanvas.drawCircle(this.mStatusCenterX, this.mStatusCenterY, this.mStatusRadius * 1.3f, this.mStatusPaint);
        if (this.mStatus == BusyLampField.State.Established || this.mStatus == BusyLampField.State.Ringing) {
            int sqrt = ((int) (this.mBitmapRadius / Math.sqrt(2.0d))) / 4;
            int i = this.mStatusCenterX;
            int i2 = i - sqrt;
            int i3 = this.mStatusCenterY;
            int i4 = i3 - sqrt;
            int i5 = i + sqrt;
            int i6 = i3 + sqrt;
            Rect rect = sRect;
            rect.set(i2, i4, i5, i6);
            this.mCanvas.drawBitmap(sPhoneIcon, (Rect) null, rect, (Paint) null);
        }
    }

    @Override
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        setup();
    }

    public void setBitmap(Bitmap bitmap) {
        if (bitmap != null) {
            this.mBitmap = bitmap;
            this.mBitmapUpdated = true;
            setup();
        }
    }

    private void setup() {
        Drawable drawable;
        if (!this.mReady || getWidth() == 0 || getHeight() == 0) {
            this.mSetupPending = true;
            return;
        }
        if (this.mBitmap == null) {
            this.mSetupPending = false;
            return;
        }
        this.mCircleCenterX = getWidth() / 2;
        this.mCircleCenterY = getWidth() / 2;
        this.mBitmapRadius = (int) ((getWidth() * ICON_CIRCLE_SIZE_MULTIPLIER) / 2.0f);
        if (this.mBitmapUpdated) {
            this.mBitmapShader = new BitmapShader(this.mBitmap, Shader.TileMode.CLAMP, Shader.TileMode.CLAMP);
            this.mBitmapPaint.setAntiAlias(true);
            this.mBitmapPaint.setShader(this.mBitmapShader);
            this.mHolePaint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.CLEAR));
            this.mHolePaint.setAntiAlias(true);
            Bitmap bitmap = this.mBgBitmap;
            if (bitmap == null || this.mCanvas == null || bitmap.getWidth() != getWidth() || this.mBgBitmap.getHeight() != getHeight()) {
                this.mBgBitmap = Bitmap.createBitmap(getWidth(), getHeight(), Bitmap.Config.ARGB_8888);
                this.mCanvas = new Canvas(this.mBgBitmap);
                setImageBitmap(this.mBgBitmap);
            }
        }
        if (sSmartIcon == null && (drawable = Theme.getDrawable("@contact_smart_icon")) != null) {
            sSmartIcon = AvatarDrawable.drawableToBitmap(drawable);
        }
        if (sPhoneIcon == null) {
            sPhoneIcon = AvatarDrawable.drawableToBitmap(AndroidUtil.getDrawable(R.drawable.ic_phone_material_white));
        }
        this.mDrawableRect.set(0.0f, 0.0f, getWidth(), getHeight());
        updateShaderMatrix();
        updateStatusPlacement();
        invalidate();
        this.mSetupPending = false;
        this.mBitmapUpdated = false;
    }

    private float getBubbleDistanceMultiplier() {
        return (this.mStatus == BusyLampField.State.Established || this.mStatus == BusyLampField.State.Ringing) ? STATUS_DISTANCE_MULTIPLIER_IN_CALL : STATUS_DISTANCE_MULTIPLIER;
    }

    private float getCutoutRadiusRatio() {
        if (this.mStatus == BusyLampField.State.Established || this.mStatus == BusyLampField.State.Ringing) {
            return CUTOUT_RADIUS_RATIO_IN_CALL;
        }
        return 0.3f;
    }

    public void setStatus(BusyLampField.State state) {
        this.mStatus = state;
        updateStatusPlacement();
        invalidate();
    }

    private void updateStatusPlacement() {
        float bubbleDistanceMultiplier = getBubbleDistanceMultiplier();
        float cutoutRadiusRatio = getCutoutRadiusRatio();
        this.mStatusCenterX = this.mCircleCenterX + ((ViewUtil.API.isRtl() ? -1 : 1) * ((int) ((this.mBitmapRadius * bubbleDistanceMultiplier) / Math.sqrt(2.0d))));
        this.mStatusCenterY = this.mCircleCenterY - ((int) ((this.mBitmapRadius * bubbleDistanceMultiplier) / Math.sqrt(2.0d)));
        this.mStatusCenterBottomY = this.mCircleCenterY + ((int) ((this.mBitmapRadius * bubbleDistanceMultiplier) / Math.sqrt(2.0d)));
        int i = this.mBitmapRadius;
        this.mStatusRadius = (int) (i * 0.2f);
        this.mCutoutRadius = (int) (i * cutoutRadiusRatio);
    }

    private void updateShaderMatrix() {
        float width;
        float height;
        if (this.mBitmap == null) {
            return;
        }
        this.mShaderMatrix.set(null);
        float f = 0.0f;
        if (this.mBitmap.getWidth() * this.mDrawableRect.height() > this.mDrawableRect.width() * this.mBitmap.getHeight()) {
            width = this.mDrawableRect.height() / this.mBitmap.getHeight();
            height = 0.0f;
            f = (this.mDrawableRect.width() - (this.mBitmap.getWidth() * width)) * 0.5f;
        } else {
            width = this.mDrawableRect.width() / this.mBitmap.getWidth();
            height = (this.mDrawableRect.height() - (this.mBitmap.getHeight() * width)) * 0.5f;
        }
        this.mShaderMatrix.setScale(width, width);
        this.mShaderMatrix.postTranslate((int) (f + 0.5f), (int) (height + 0.5f));
        this.mBitmapShader.setLocalMatrix(this.mShaderMatrix);
    }

    static class AnonymousClass1 {
        static final int[] $SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State;

        static {
            int[] iArr = new int[BusyLampField.State.values().length];
            $SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State = iArr;
            try {
                iArr[BusyLampField.State.Idle.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State[BusyLampField.State.Established.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State[BusyLampField.State.Ringing.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State[BusyLampField.State.Error.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    private int getStatusColor() {
        int i = AnonymousClass1.$SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State[this.mStatus.ordinal()];
        if (i == 1) {
            return Theme.getColorInt("@busy_lamp_available");
        }
        if (i == 2) {
            return Theme.getColorInt("@busy_lamp_busy");
        }
        if (i == 3) {
            return Theme.getColorInt("@busy_lamp_ringing");
        }
        if (i != 4) {
            return 0;
        }
        return Theme.getColorInt("@busy_lamp_error");
    }

    public void setSmartContact(boolean z) {
        this.mIsSmartContact = z;
    }
}
