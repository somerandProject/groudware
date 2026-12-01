package cz.acrobits.theme.variant;

import android.content.res.AssetFileDescriptor;
import java.io.InputStream;

public abstract class Variant {
    protected String mFormat;

    public abstract InputStream open();

    public abstract AssetFileDescriptor openFd();

    public abstract String toString();

    public String getFormat() {
        return this.mFormat;
    }
}
