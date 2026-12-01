package cz.acrobits.softphone.message.data;

import android.graphics.Bitmap;

public class PreviewItem {
    private final Bitmap mBitmap;
    private final int mCount;
    private final boolean mIsCorrupted;

    public PreviewItem(Bitmap bitmap, int i, boolean z) {
        this.mBitmap = bitmap;
        this.mCount = i;
        this.mIsCorrupted = z;
    }

    public Bitmap getBitmap() {
        return this.mBitmap;
    }

    public int getCount() {
        return this.mCount;
    }

    public boolean isCorrupted() {
        return this.mIsCorrupted;
    }
}
